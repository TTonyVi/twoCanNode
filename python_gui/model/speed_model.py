"""SpeedModel: connection state, data state, last speed and overspeed decision.
No GUI and no serial code, so it is unit-tested directly (tests/test_model.py)."""
from dataclasses import dataclass
from typing import Optional

import config
from protocol.parser import STATUS_INVALID, STATUS_OK, STATUS_STALE, SpeedMessage

# Connection states
DISCONNECTED = "DISCONNECTED"
CONNECTING = "CONNECTING"
CONNECTED = "CONNECTED"

# Data states (what the gauge may show)
DATA_VALID = "VALID"          # last line OK and recent: speed is shown
DATA_NO_DATA = "NO DATA"      # nothing usable within DATA_TIMEOUT_S (or never)
DATA_CAN_TIMEOUT = "CAN TIMEOUT"   # ECU 2 reports STALE: it lost the CAN frames
DATA_INVALID = "INVALID FRAME"     # ECU 2 reports INVALID frames on CAN


@dataclass
class Snapshot:
    connection: str
    data: str
    speed_x10: Optional[int]       # None unless data == DATA_VALID
    counter: Optional[int]
    overspeed: bool
    last_valid_time: Optional[float]
    lines_ok: int
    lines_bad: int
    detail: str


class SpeedModel:
    def __init__(self, timeout_s: float = config.DATA_TIMEOUT_S,
                 limit_kmh: int = config.OVERSPEED_LIMIT_KMH):
        self._timeout = timeout_s
        self._limit_x10 = limit_kmh * config.SPEED_SCALE
        self.reset()

    def reset(self) -> None:
        self.connection = DISCONNECTED
        self.detail = ""
        self._last_msg: Optional[SpeedMessage] = None
        self._last_line_time: Optional[float] = None
        self._last_valid_time: Optional[float] = None
        self.lines_ok = 0
        self.lines_bad = 0

    # ---- events -------------------------------------------------------------------------
    def set_connection(self, state: str, detail: str = "") -> None:
        self.connection = state
        self.detail = detail
        if state != CONNECTED:
            self._last_msg = None          # never show old data as current after a disconnect
            self._last_line_time = None

    def on_message(self, msg: SpeedMessage, now: float) -> None:
        self.lines_ok += 1
        self._last_msg = msg
        self._last_line_time = now
        if msg.status == STATUS_OK:
            self._last_valid_time = now

    def on_bad_line(self) -> None:
        self.lines_bad += 1                # ignored for display (TC10)

    # ---- state --------------------------------------------------------------------------
    def snapshot(self, now: float) -> Snapshot:
        data = DATA_NO_DATA
        speed = None
        counter = None
        msg = self._last_msg
        fresh = (self._last_line_time is not None) and (now - self._last_line_time <= self._timeout)

        if self.connection == CONNECTED and msg is not None and fresh:
            if msg.status == STATUS_OK:
                data = DATA_VALID
                speed = msg.speed_x10
                counter = msg.counter
            elif msg.status == STATUS_STALE:
                data = DATA_CAN_TIMEOUT
            elif msg.status == STATUS_INVALID:
                data = DATA_INVALID

        overspeed = data == DATA_VALID and speed is not None and speed > self._limit_x10
        return Snapshot(self.connection, data, speed, counter, overspeed, self._last_valid_time,
                        self.lines_ok, self.lines_bad, self.detail)
