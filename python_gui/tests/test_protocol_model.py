"""Unit tests for the parser and SpeedModel (run: python -m unittest discover -s tests, from python_gui/).
Lines are the exact strings produced by the firmware (see tests/host/test_uart_protocol.c)."""
import os
import sys
import unittest

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

from model.speed_model import (CONNECTED, DATA_CAN_TIMEOUT, DATA_INVALID, DATA_NO_DATA,  # noqa: E402
                               DATA_VALID, DISCONNECTED, SpeedModel)
from protocol.parser import LineFramer, ParseError, SpeedMessage, checksum, parse_line  # noqa: E402


def line(payload: str) -> str:
    return f"${payload}*{checksum(payload):02X}\n"


class ParserTests(unittest.TestCase):
    def test_firmware_lines(self):
        self.assertEqual(parse_line("$SPD,123.4,42,OK*43\n"), SpeedMessage(1234, 42, "OK"))
        self.assertEqual(parse_line("$SPD,0.0,0,STALE*3A"), SpeedMessage(0, 0, "STALE"))
        self.assertEqual(parse_line("$SPD,200.0,255,INVALID*24\r\n"), SpeedMessage(2000, 255, "INVALID"))
        self.assertEqual(parse_line("$SPD,0.5,7,OK*73\n").speed_kmh, 0.5)

    def test_rejects_bad_lines(self):  # TC10
        bad = ["", "garbage", "$SPD,123.4,42,OK*44", "$SPD,123.4,42,OK", "$SPD,123,42,OK*00",
               "$SPD,123.4,42,MAYBE*00", "SPD,123.4,42,OK*43", "$SPD,-1.0,42,OK*00",
               line("SPD,200.1,1,OK"), line("SPD,150.0,256,OK"), "$SPD,123.4,42,OK*43 extra",
               "$SPD,1\x00.4,42,OK*43"]
        for text in bad:
            with self.subTest(text=text):
                with self.assertRaises(ParseError):
                    parse_line(text)

    def test_framer(self):
        f = LineFramer(max_len=40)
        self.assertEqual(f.feed(b"$SPD,1.0,1,"), [])
        self.assertEqual(f.feed(b"OK*xx\n$SPD"), ["$SPD,1.0,1,OK*xx"])
        self.assertEqual(f.feed(b",2.0,2,OK*yy\n"), ["$SPD,2.0,2,OK*yy"])
        # a 100-byte run without newline is dropped up to the next newline, then framing recovers
        self.assertEqual(f.feed(b"A" * 100 + b"tail\nnext\n"), ["next"])
        self.assertEqual(f.overflows, 1)


class ModelTests(unittest.TestCase):
    def setUp(self):
        self.m = SpeedModel(timeout_s=1.0, limit_kmh=150)
        self.m.set_connection(CONNECTED)

    def snap_after(self, speed_x10, status="OK", t=10.0):
        self.m.on_message(SpeedMessage(speed_x10, 1, status), t)
        return self.m.snapshot(t)

    def test_thresholds(self):  # TC04..TC07
        self.assertFalse(self.snap_after(1499).overspeed)   # 149.9
        self.assertFalse(self.snap_after(1500).overspeed)   # 150.0 -> no warning
        self.assertTrue(self.snap_after(1501).overspeed)    # 150.1
        self.assertTrue(self.snap_after(2000).overspeed)
        self.assertFalse(self.snap_after(1500).overspeed)   # back to 150.0 -> cleared

    def test_zero_is_valid_not_no_data(self):
        s = self.snap_after(0)
        self.assertEqual(s.data, DATA_VALID)
        self.assertEqual(s.speed_x10, 0)

    def test_no_data_initially_and_on_timeout(self):
        self.assertEqual(self.m.snapshot(0.0).data, DATA_NO_DATA)
        self.snap_after(800, t=10.0)
        self.assertEqual(self.m.snapshot(11.0).data, DATA_VALID)
        s = self.m.snapshot(11.01)
        self.assertEqual(s.data, DATA_NO_DATA)
        self.assertIsNone(s.speed_x10)                       # old value not shown as current
        self.assertFalse(s.overspeed)

    def test_ecu_status(self):  # TC08 path: ECU 2 reports STALE / INVALID
        s = self.snap_after(1800, status="STALE")
        self.assertEqual(s.data, DATA_CAN_TIMEOUT)
        self.assertIsNone(s.speed_x10)
        self.assertFalse(s.overspeed)                        # 180 but not valid -> no warning
        self.assertEqual(self.snap_after(1800, status="INVALID").data, DATA_INVALID)
        self.assertEqual(self.snap_after(1800).data, DATA_VALID)

    def test_bad_lines_do_not_change_display(self):  # TC10
        self.snap_after(900, t=5.0)
        self.m.on_bad_line()
        s = self.m.snapshot(5.5)
        self.assertEqual((s.data, s.speed_x10, s.lines_bad), (DATA_VALID, 900, 1))

    def test_disconnect_clears_data(self):  # TC09
        self.snap_after(900, t=5.0)
        self.m.set_connection(DISCONNECTED, "lost")
        s = self.m.snapshot(5.1)
        self.assertEqual((s.connection, s.data, s.speed_x10), (DISCONNECTED, DATA_NO_DATA, None))


if __name__ == "__main__":
    unittest.main()
