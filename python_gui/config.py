"""Central GUI configuration. Values that mirror the firmware (src/common/AppConfig.h)
must be kept in step with it."""

# Speed range and warning (AppConfig.h: SPEED_MAX_KMH, OVERSPEED_LIMIT_KMH, SPEED_SCALE)
SPEED_MAX_KMH = 200
OVERSPEED_LIMIT_KMH = 150          # warning when speed > this value (150.0 itself is not overspeed)
SPEED_SCALE = 10                   # firmware sends 0.1 km/h resolution

# Serial link (AppConfig.h: UART_BAUDRATE)
DEFAULT_BAUDRATE = 115200
BAUDRATES = (9600, 19200, 38400, 57600, 115200, 230400)
PREFERRED_PORT_HINT = "OpenSDA"    # pre-select a board port in the list; never a fixed COM number

# Timing
DATA_TIMEOUT_S = 1.0               # no valid line for this long -> NO DATA (spec 7.3)
RECONNECT_INTERVAL_S = 1.0         # retry period after the port disappeared
SERIAL_READ_TIMEOUT_S = 0.1
GUI_POLL_MS = 50                   # how often the GUI drains the worker queue

# Line framing
MAX_LINE_LENGTH = 128              # longer data without '\n' is discarded (garbage protection)
