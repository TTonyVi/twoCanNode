"""MainWindow (Tkinter). Only reads events from the SerialWorker queue and the SpeedModel
snapshot; all widget updates happen on the Tk thread (root.after polling)."""
import math
import queue
import time
import tkinter as tk
from tkinter import ttk

import config
from communication.serial_worker import SerialWorker, available_ports
from model.speed_model import (CONNECTED, CONNECTING, DATA_CAN_TIMEOUT, DATA_INVALID, DATA_NO_DATA,
                               DATA_VALID, DISCONNECTED, SpeedModel)

# Colours
BG = "#1e1f24"
PANEL = "#2a2c33"
FG = "#e8e8ea"
MUTED = "#8a8d96"
OK_GREEN = "#3ecf6e"
WARN_RED = "#ff4444"
AMBER = "#f0b429"
ARC_NORMAL = "#3a8dde"

# Gauge geometry: 0 km/h at 210 deg, max at -30 deg (240 deg sweep, counter-clockwise math angles)
G_START_DEG = 210.0
G_SWEEP_DEG = 240.0


def _angle_for(speed_kmh: float) -> float:
    frac = min(max(speed_kmh / config.SPEED_MAX_KMH, 0.0), 1.0)
    return G_START_DEG - G_SWEEP_DEG * frac


class Gauge(tk.Canvas):
    SIZE = 380

    def __init__(self, master):
        super().__init__(master, width=self.SIZE, height=self.SIZE - 40, bg=BG, highlightthickness=0)
        self.cx = self.SIZE / 2
        self.cy = self.SIZE / 2
        self.r = self.SIZE / 2 - 30
        self._draw_scale()
        self._needle = self.create_line(self.cx, self.cy, self.cx, self.cy, width=4, fill=FG,
                                        capstyle=tk.ROUND)
        self.create_oval(self.cx - 9, self.cy - 9, self.cx + 9, self.cy + 9, fill=FG, outline="")
        self._value = self.create_text(self.cx, self.cy + 62, text="---", fill=FG,
                                       font=("Segoe UI", 38, "bold"))
        self.create_text(self.cx, self.cy + 100, text="km/h", fill=MUTED, font=("Segoe UI", 13))

    def _point(self, angle_deg, radius):
        a = math.radians(angle_deg)
        return self.cx + radius * math.cos(a), self.cy - radius * math.sin(a)

    def _arc(self, from_kmh, to_kmh, colour, width):
        a0, a1 = _angle_for(from_kmh), _angle_for(to_kmh)
        box = (self.cx - self.r, self.cy - self.r, self.cx + self.r, self.cy + self.r)
        self.create_arc(*box, start=a1, extent=a0 - a1, style=tk.ARC, outline=colour, width=width)

    def _draw_scale(self):
        limit = config.OVERSPEED_LIMIT_KMH
        self._arc(0, limit, ARC_NORMAL, 10)
        self._arc(limit, config.SPEED_MAX_KMH, WARN_RED, 10)
        for v in range(0, config.SPEED_MAX_KMH + 1, 10):
            major = v % 50 == 0
            a = _angle_for(v)
            x0, y0 = self._point(a, self.r - (22 if major else 14))
            x1, y1 = self._point(a, self.r - 6)
            self.create_line(x0, y0, x1, y1, fill=FG if major else MUTED, width=3 if major else 1)
            if major:
                tx, ty = self._point(a, self.r - 40)
                self.create_text(tx, ty, text=str(v), fill=FG, font=("Segoe UI", 11))
        # threshold marker
        a = _angle_for(limit)
        x0, y0 = self._point(a, self.r + 4)
        x1, y1 = self._point(a, self.r + 18)
        self.create_line(x0, y0, x1, y1, fill=WARN_RED, width=3)
        tx, ty = self._point(a, self.r + 24)
        self.create_text(tx + 14, ty - 6, text=f"{limit}", fill=WARN_RED, font=("Segoe UI", 9, "bold"))

    def show(self, speed_x10, overspeed):
        if speed_x10 is None:
            self.coords(self._needle, self.cx, self.cy, self.cx, self.cy)   # needle hidden
            self.itemconfigure(self._value, text="---", fill=MUTED)
            return
        kmh = speed_x10 / config.SPEED_SCALE
        x, y = self._point(_angle_for(kmh), self.r - 28)
        colour = WARN_RED if overspeed else FG
        self.coords(self._needle, self.cx, self.cy, x, y)
        self.itemconfigure(self._needle, fill=colour)
        self.itemconfigure(self._value, text=f"{speed_x10 // 10}.{speed_x10 % 10}", fill=colour)


class MainWindow:
    def __init__(self, root: tk.Tk, auto_port: str = None):
        self.root = root
        self.events = queue.Queue()
        self.model = SpeedModel()
        self.worker = None
        self._was_overspeed = False

        root.title("Dual ECU Speed Monitor")
        root.configure(bg=BG)
        root.minsize(560, 640)
        root.protocol("WM_DELETE_WINDOW", self.close)

        style = ttk.Style(root)
        style.theme_use("clam")
        style.configure("TLabel", background=BG, foreground=FG)
        style.configure("TCheckbutton", background=BG, foreground=FG)

        tk.Label(root, text="DUAL ECU SPEED MONITOR", bg=BG, fg=FG,
                 font=("Segoe UI", 16, "bold")).pack(pady=(12, 6))

        # --- serial bar ------------------------------------------------------------------
        bar = tk.Frame(root, bg=BG)
        bar.pack(fill=tk.X, padx=16)
        tk.Label(bar, text="Serial:", bg=BG, fg=FG).pack(side=tk.LEFT)
        self.port_var = tk.StringVar()
        self.port_box = ttk.Combobox(bar, textvariable=self.port_var, width=30, state="readonly")
        self.port_box.pack(side=tk.LEFT, padx=4)
        ttk.Button(bar, text="↻", width=3, command=self.refresh_ports).pack(side=tk.LEFT)
        self.baud_var = tk.StringVar(value=str(config.DEFAULT_BAUDRATE))
        ttk.Combobox(bar, textvariable=self.baud_var, width=8, state="readonly",
                     values=[str(b) for b in config.BAUDRATES]).pack(side=tk.LEFT, padx=4)
        self.connect_btn = ttk.Button(bar, text="Connect", command=self.toggle_connection)
        self.connect_btn.pack(side=tk.LEFT, padx=4)
        self.conn_label = tk.Label(bar, text=DISCONNECTED, bg=BG, fg=MUTED,
                                   font=("Segoe UI", 10, "bold"))
        self.conn_label.pack(side=tk.RIGHT)

        # --- overspeed banner ------------------------------------------------------------
        self.banner = tk.Label(root, text="", bg=BG, fg=BG, font=("Segoe UI", 22, "bold"), pady=4)
        self.banner.pack(fill=tk.X, padx=16, pady=(10, 0))

        # --- gauge -----------------------------------------------------------------------
        self.gauge = Gauge(root)
        self.gauge.pack(pady=4)

        # --- status panel ----------------------------------------------------------------
        panel = tk.Frame(root, bg=PANEL)
        panel.pack(fill=tk.X, padx=16, pady=(0, 8))
        self.state_lbl = self._cell(panel, 0, 0, "State")
        self.data_lbl = self._cell(panel, 0, 1, "Data")
        self.counter_lbl = self._cell(panel, 1, 0, "CAN counter")
        self.update_lbl = self._cell(panel, 1, 1, "Last valid update")
        self.lines_lbl = self._cell(panel, 2, 0, "Lines ok / bad")
        panel.columnconfigure(0, weight=1)
        panel.columnconfigure(1, weight=1)

        opts = tk.Frame(root, bg=BG)
        opts.pack(fill=tk.X, padx=16)
        self.beep_var = tk.BooleanVar(value=False)
        ttk.Checkbutton(opts, text="Beep on overspeed", variable=self.beep_var).pack(side=tk.LEFT)
        self.detail_lbl = tk.Label(opts, text="", bg=BG, fg=MUTED, font=("Segoe UI", 9))
        self.detail_lbl.pack(side=tk.RIGHT)

        self.refresh_ports(prefer=auto_port)
        if auto_port:
            self.connect()
        self.root.after(config.GUI_POLL_MS, self._poll)

    def _cell(self, parent, row, col, title):
        f = tk.Frame(parent, bg=PANEL)
        f.grid(row=row, column=col, sticky="w", padx=12, pady=6)
        tk.Label(f, text=title + ":", bg=PANEL, fg=MUTED, font=("Segoe UI", 10)).pack(side=tk.LEFT)
        value = tk.Label(f, text="-", bg=PANEL, fg=FG, font=("Segoe UI", 11, "bold"))
        value.pack(side=tk.LEFT, padx=6)
        return value

    # ---- serial control -----------------------------------------------------------------
    def refresh_ports(self, prefer: str = None):
        ports = available_ports()
        items = [f"{dev}  -  {desc}" for dev, desc in ports]
        if prefer and prefer not in [d for d, _ in ports]:
            items.insert(0, prefer)            # allow a port given on the command line
        self.port_box["values"] = items
        if items:
            pick = next((i for i in items if prefer and i.split()[0] == prefer), items[0])
            self.port_var.set(pick)

    def _selected_port(self):
        text = self.port_var.get().strip()
        return text.split()[0] if text else ""

    def toggle_connection(self):
        if self.worker is None:
            self.connect()
        else:
            self.disconnect()

    def connect(self):
        port = self._selected_port()
        if not port:
            self.model.set_connection(DISCONNECTED, "no serial port selected")
            return
        self.model.reset()
        self.worker = SerialWorker(port, int(self.baud_var.get()), self.events)
        self.worker.start()
        self.connect_btn.configure(text="Disconnect")

    def disconnect(self):
        if self.worker is not None:
            self.worker.stop()
            self.worker = None
        self.model.set_connection(DISCONNECTED, "closed by user")
        self.connect_btn.configure(text="Connect")

    def close(self):
        self.disconnect()
        self.root.destroy()

    # ---- periodic update (Tk thread) ----------------------------------------------------
    def _poll(self):
        try:
            while True:
                ev = self.events.get_nowait()
                if self.worker is None and ev[0] != "state":
                    continue                    # late events from a stopped worker
                if ev[0] == "state":
                    if self.worker is not None:
                        self.model.set_connection(ev[1], ev[2])
                elif ev[0] == "message":
                    self.model.on_message(ev[1], ev[2])
                elif ev[0] == "bad_line":
                    self.model.on_bad_line()
        except queue.Empty:
            pass
        self._render(self.model.snapshot(time.monotonic()))
        self.root.after(config.GUI_POLL_MS, self._poll)

    def _render(self, s):
        conn_colour = {CONNECTED: OK_GREEN, CONNECTING: AMBER}.get(s.connection, WARN_RED)
        self.conn_label.configure(text=s.connection, fg=conn_colour)
        self.detail_lbl.configure(text=s.detail)

        self.gauge.show(s.speed_x10, s.overspeed)

        if s.overspeed:
            self.banner.configure(text=f"⚠  OVERSPEED  > {config.OVERSPEED_LIMIT_KMH} km/h",
                                  bg=WARN_RED, fg="white")
            if self.beep_var.get() and not self._was_overspeed:
                self.root.bell()
        elif s.data != DATA_VALID:
            if s.connection != CONNECTED:
                text = "DISCONNECTED"
            elif s.data in (DATA_CAN_TIMEOUT, DATA_INVALID):
                text = f"NO DATA  ({s.data})"
            else:
                text = "NO DATA"
            self.banner.configure(text=text, bg=PANEL, fg=AMBER)
        else:
            self.banner.configure(text="", bg=BG, fg=BG)
        self._was_overspeed = s.overspeed

        self.state_lbl.configure(text="OVERSPEED" if s.overspeed else
                                 ("NORMAL" if s.data == DATA_VALID else "-"),
                                 fg=WARN_RED if s.overspeed else FG)
        data_colour = {DATA_VALID: OK_GREEN, DATA_NO_DATA: MUTED}.get(s.data, AMBER)
        self.data_lbl.configure(text=s.data, fg=data_colour)
        self.counter_lbl.configure(text="-" if s.counter is None else str(s.counter))
        self.update_lbl.configure(text="-" if s.last_valid_time is None else
                                  time.strftime("%H:%M:%S", time.localtime(
                                      time.time() - (time.monotonic() - s.last_valid_time))))
        self.lines_lbl.configure(text=f"{s.lines_ok} / {s.lines_bad}")
