"""Dual ECU Speed Monitor - laptop GUI.

    python app.py                 choose the COM port in the window, then Connect
    python app.py --port COM8     connect at start-up
    python app.py --port COM8 --smoke 10
                                  run 10 s, print the model state, exit (integration check)
"""
import argparse
import os
import sys
import time
import tkinter as tk

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

from gui.main_window import MainWindow  # noqa: E402


def main() -> int:
    ap = argparse.ArgumentParser(description="Dual ECU Speed Monitor")
    ap.add_argument("--port", help="serial port to connect at start-up, e.g. COM8")
    ap.add_argument("--smoke", type=float, metavar="SECONDS",
                    help="close after SECONDS and print a summary (for automated checks)")
    args = ap.parse_args()

    root = tk.Tk()
    win = MainWindow(root, auto_port=args.port)

    if args.smoke:
        def finish():
            s = win.model.snapshot(time.monotonic())
            print(f"SMOKE connection={s.connection} data={s.data} speed_x10={s.speed_x10} "
                  f"counter={s.counter} overspeed={s.overspeed} lines_ok={s.lines_ok} "
                  f"lines_bad={s.lines_bad} detail={s.detail!r}")
            win.close()
        root.after(int(args.smoke * 1000), finish)

    root.mainloop()
    return 0


if __name__ == "__main__":
    sys.exit(main())
