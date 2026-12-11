# Dual ECU Speed Monitor — laptop GUI

Shows the speed that ECU 2 (role CAN_GW) sends on its OpenSDA virtual COM port.

## Install and run

```
pip install -r requirements.txt        # pyserial; Tkinter ships with Python
python app.py                          # pick the port in the window, press Connect
python app.py --port COM8              # connect at start-up
```

From the repository root: `make gui PORT=COM8`, tests: `make gui-test`.

The COM number depends on the PC and USB socket. Ports whose description contains
"OpenSDA" are listed first. With two boards plugged in there are two OpenSDA ports;
ECU 2 is the one that sends data (ECU 1 sends nothing on UART).

## What the window shows

| Item | Meaning |
|---|---|
| Gauge + number | speed in km/h, only while data is VALID; otherwise `---` and no needle |
| Red banner `OVERSPEED > 150 km/h` | speed > 150.0 (150.0 itself is not overspeed) |
| `NO DATA` banner | no valid line for 1 s, or ECU 2 reports `CAN TIMEOUT` / `INVALID FRAME` |
| `DISCONNECTED` | port closed or unplugged; the GUI retries every second while Connect is active |
| Lines ok / bad | received lines; bad lines (format, checksum, range) are ignored |

Settings (range, threshold, timeouts, baud rates) are in `config.py` and mirror
`src/common/AppConfig.h`.

## Structure

| Module | Role |
|---|---|
| `protocol/parser.py` | `$SPD,...*CS` validation (format, XOR checksum, range), line framing with a length limit |
| `model/speed_model.py` | connection/data state, 1 s timeout, overspeed decision (no GUI, unit-tested) |
| `communication/serial_worker.py` | background thread: open/read/reconnect, events to a queue |
| `gui/main_window.py` | Tkinter window; drains the queue every 50 ms, never called from the worker |
| `tests/` | unit tests (`python -m unittest discover -s tests`) |
