"""Parser for the ECU 2 UART line (spec 7.2, firmware src/service/UartProtocol.h).

    $SPD,<speed>,<counter>,<OK|STALE|INVALID>*<CS>\n

speed: km/h with one decimal (0.0..200.0); counter: 0..255;
CS: XOR of all characters between '$' and '*', two uppercase hex digits.
Speed is kept as an integer in 0.1 km/h (speed_x10) so threshold checks are exact.
"""
import re
from dataclasses import dataclass

import config

STATUS_OK = "OK"
STATUS_STALE = "STALE"
STATUS_INVALID = "INVALID"

_LINE_RE = re.compile(
    r"^\$SPD,(?P<int>\d{1,3})\.(?P<dec>\d),(?P<cnt>\d{1,3}),(?P<st>OK|STALE|INVALID)\*(?P<cs>[0-9A-F]{2})$"
)


@dataclass(frozen=True)
class SpeedMessage:
    speed_x10: int      # 0.1 km/h
    counter: int
    status: str

    @property
    def speed_kmh(self) -> float:
        return self.speed_x10 / config.SPEED_SCALE


class ParseError(ValueError):
    """Line rejected; the message says why."""


def checksum(payload: str) -> int:
    cs = 0
    for ch in payload:
        cs ^= ord(ch)
    return cs


def parse_line(line: str) -> SpeedMessage:
    """Validate one line (without or with trailing '\\r'/'\\n'); raise ParseError if bad."""
    text = line.strip("\r\n")
    m = _LINE_RE.match(text)
    if m is None:
        raise ParseError("format")
    payload = text[1:text.index("*")]
    if checksum(payload) != int(m.group("cs"), 16):
        raise ParseError("checksum")
    speed_x10 = int(m.group("int")) * config.SPEED_SCALE + int(m.group("dec"))
    counter = int(m.group("cnt"))
    if speed_x10 > config.SPEED_MAX_KMH * config.SPEED_SCALE:
        raise ParseError("speed range")
    if counter > 255:
        raise ParseError("counter range")
    return SpeedMessage(speed_x10, counter, m.group("st"))


class LineFramer:
    """Splits a byte stream into text lines at '\\n'. Lines longer than max_len are dropped
    (counted in `overflows`), so a stream without newlines cannot grow memory without bound."""

    def __init__(self, max_len: int = config.MAX_LINE_LENGTH):
        self._buf = bytearray()
        self._max_len = max_len
        self._discarding = False
        self.overflows = 0

    def feed(self, data: bytes) -> list:
        lines = []
        for byte in data:
            if byte == 0x0A:                          # '\n'
                if not self._discarding:
                    lines.append(self._buf.decode("ascii", errors="replace"))
                self._buf.clear()
                self._discarding = False
            elif not self._discarding:
                self._buf.append(byte)
                if len(self._buf) > self._max_len:
                    self._buf.clear()
                    self._discarding = True           # skip until the next newline
                    self.overflows += 1
        return lines

    def reset(self) -> None:
        self._buf.clear()
        self._discarding = False
