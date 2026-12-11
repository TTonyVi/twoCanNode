"""SerialWorker: reads the COM port in a background thread and reports events through a
queue. It never touches Tk widgets; the GUI drains the queue on its own thread.

Events put on the queue (tuples):
    ("state", <CONNECTING|CONNECTED|DISCONNECTED>, detail)
    ("message", SpeedMessage, timestamp)
    ("bad_line", text, reason)

If the port disappears (USB unplugged) the worker reports DISCONNECTED and keeps retrying
every RECONNECT_INTERVAL_S until stop() is called (TC09 + reconnect).
"""
import queue
import threading
import time

import serial
from serial.tools import list_ports

import config
from model.speed_model import CONNECTED, CONNECTING, DISCONNECTED
from protocol.parser import LineFramer, ParseError, parse_line


def available_ports():
    """[(device, description)] sorted with board ports (OpenSDA) first."""
    ports = [(p.device, p.description or "") for p in list_ports.comports()]
    ports.sort(key=lambda p: (config.PREFERRED_PORT_HINT not in p[1], p[0]))
    return ports


class SerialWorker:
    def __init__(self, port: str, baudrate: int, events: "queue.Queue"):
        self._port = port
        self._baud = baudrate
        self._events = events
        self._stop = threading.Event()
        self._thread = threading.Thread(target=self._run, name="SerialWorker", daemon=True)

    def start(self) -> None:
        self._thread.start()

    def stop(self, timeout: float = 2.0) -> None:
        self._stop.set()
        if self._thread.is_alive():
            self._thread.join(timeout)

    def _emit(self, *event) -> None:
        self._events.put(event)

    def _run(self) -> None:
        framer = LineFramer()
        while not self._stop.is_set():
            self._emit("state", CONNECTING, self._port)
            try:
                ser = serial.Serial(self._port, self._baud, timeout=config.SERIAL_READ_TIMEOUT_S)
            except (serial.SerialException, OSError, ValueError) as exc:
                self._emit("state", DISCONNECTED, f"{self._port}: {exc}")
                self._stop.wait(config.RECONNECT_INTERVAL_S)
                continue

            self._emit("state", CONNECTED, f"{self._port} @ {self._baud}")
            framer.reset()
            try:
                ser.reset_input_buffer()
                first = True               # first line may be cut in the middle: ignore errors
                while not self._stop.is_set():
                    data = ser.read(256)
                    if not data:
                        continue
                    now = time.monotonic()
                    for line in framer.feed(data):
                        try:
                            self._emit("message", parse_line(line), now)
                        except ParseError as err:
                            if not first:
                                self._emit("bad_line", line, str(err))
                        first = False
            except (serial.SerialException, OSError) as exc:
                self._emit("state", DISCONNECTED, f"{self._port} lost: {exc}")
            finally:
                try:
                    ser.close()
                except (serial.SerialException, OSError):
                    pass
            if not self._stop.is_set():
                self._stop.wait(config.RECONNECT_INTERVAL_S)

        self._emit("state", DISCONNECTED, "closed by user")
