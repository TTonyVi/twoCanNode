# HARDWARE_CONFIG.md — Dual ECU CAN Speed Monitor

Trạng thái: **Phase 0 – đã khảo sát, CHƯA cấu hình xong** (xem mục 6).
Cập nhật: 2026-12-11.

## 1. Board và tài liệu

| Mục | Giá trị | Nguồn |
|---|---|---|
| Board | 2 × FRDM-A-S32K344 | — |
| Board revision | **Chưa xác minh trên board thật.** UM12406 Rev 2.4 mô tả Rev. A (mục 14 Board errata) | UM12406 §14 |
| Tài liệu | `docs/UM12406.pdf`, Rev. 2.4 — 14 August 2026 | file trong workspace |
| MCU | S32K344, core 160 MHz | UM12406 §1 |

## 2. Pin mapping (đã đối chiếu UM12406)

| Chức năng | MCU pin | Peripheral | Dùng ở role | Nguồn UM12406 |
|---|---|---|---|---|
| User potentiometer (R370) | PTA9 | ADC0_P7 | SPEED_TX | Table 1 (trang 6), §12.3 (trang 25) |
| (tùy chọn DNP) potentiometer | PTC23 | ADC2_S23 | — không dùng | §12.3 |
| CAN0 RX | PTA6 | CAN0_RX | cả hai | Table 11 (trang 19) |
| CAN0 TX | PTA7 | CAN0_TX | cả hai | Table 11 |
| CAN0 ERRN | PTA11 | GPIO in | không dùng (tùy chọn) | Table 11 |
| TJA1043 EN | PTC21 | GPIO out | cả hai | Table 11 |
| TJA1043 STB_N | PTC20 | GPIO out | cả hai | Table 11 |
| LPUART6 RX | PTA15 | LPUART6_RX | CAN_GW | Table 1 (trang 5), §6.3 (trang 16) |
| LPUART6 TX | PTA16 | LPUART6_TX | CAN_GW | Table 1, §6.3 |
| RGB LED R/G/B | PTA29/PTA30/PTA31 (active high) | GPIO | debug (tùy chọn) | Table 1 (trang 5) |

**Trạng thái trong project:** chưa có pin nào trong danh sách trên được cấu hình
(`board/Siul2_Port_Ip_Cfg.c` có `pin_list: []`; Port driver chỉ có 1 pad placeholder MSCR 0).

## 3. CAN physical layer (từ schematic Figure 14, trang 18)

- Transceiver TJA1043TK (U12). Connector J15: 1 = CANH, 2 = CANL, 3 = GND, 4 = NC.
- **Termination:** mỗi board có split termination R176 = 60.4 Ω + R178 = 60.4 Ω
  (tâm nối C112 4700 pF xuống GND), không ghi DNP → **mỗi board đã có 120 Ω**.
  Bus 2 node = 2 đầu bus → tổng ~60 Ω giữa CANH–CANL khi nối. **Không thêm điện trở ngoài.**
  Cần đo thực tế (board tắt nguồn, sau khi nối): kỳ vọng ≈ 60 Ω.
- EN: pull-up R173 10 k (pull-down R182 DNP). STB_N: pull-up R172 10 k (pull-down R181 DNP).
  → Mặc định phần cứng TJA1043 ở **Normal mode** kể cả khi MCU chưa lái pin.
  Firmware vẫn sẽ lái PTC21 = 1, PTC20 = 1 qua Dio để không phụ thuộc pull-up.
- Errata Rev. A: pull-up R172 trên CAN0_STB gây glitch khi SBC vào LPOFF. Không ảnh hưởng bài lab
  (không dùng low power).
- Mức CAN tham chiếu VSUP (FS26 boost). **Không nối VSUP/VBATP giữa hai board.**

### Dây nối hai ECU

| ECU 1 J15 | ECU 2 J15 |
|---|---|
| 1 CANH | 1 CANH |
| 2 CANL | 2 CANL |
| 3 GND | 3 GND |

## 4. UART / Virtual COM

- LPUART6 (PTA15/PTA16) → OpenSDA (K26) → USB-C J11 → Virtual COM trên laptop.
  Enabled mặc định (UM12406 Table 1, §6.3). JP11 1-2 (mặc định) cấp nguồn OpenSDA.
- **Chưa xác minh** COM port xuất hiện trên laptop (cần cắm board ECU 2).

## 5. Bitrate, clock

| Mục | Giá trị hiện tại trong config | Yêu cầu |
|---|---|---|
| CAN bitrate | **20 kbit/s** (`check.mex`: CanControllerBaudRate = 20, prescaler 10, prop 5, seg1 5, seg2 6) | 500 kbit/s |
| FLEXCAN0_CLK | 24 MHz (theo Clock tool trong `check.mex`) | cần xác nhận lại khi đặt 500k |
| UART baudrate | chưa có module | 115200 |
| FXOSC | 16 MHz, PLL → CORE 160 MHz, AIPS_PLAT 80 MHz, AIPS_SLOW 40 MHz | giữ nguyên |

## 6. Sai lệch giữa cấu hình hiện tại và yêu cầu (BLOCKER)

| # | Vấn đề | Hiện tại | Cần |
|---|---|---|---|
| B1 | Pins | trống | PTA6/PTA7 CAN0, PTA9 ADC0_P7 (analog), PTA15/PTA16 LPUART6, PTC20/PTC21 GPIO out |
| B2 | ADC channel | ADC0 group 0 dùng **P0** (ChanNum0) | **ADC0_P7** |
| B3 | CAN HOH | 1 HOH RECEIVE, **EXTENDED** ID | 1 HOH RX STANDARD (filter 0x100), 1 HOH TX STANDARD |
| B4 | CAN bitrate | 20 kbit/s | 500 kbit/s |
| B5 | Interrupt | Can/Adc cấu hình interrupt nhưng **không có module Platform/IntCtrl** → ISR không được cài | Thêm Platform module, hoặc chuyển Can sang polling |
| B6 | UART | **không có module Uart/LPUART** | Thêm Uart (LPUART6, 115200 8N1) |
| B7 | Dio | Dio_Cfg không có channel | DioChannel PTC20, PTC21 |
| B8 | `check.mex` | tên file từ project khác ("check") | giữ/đổi tên tùy S32DS, xác nhận đây là file cấu hình đang dùng |

Các mục B1–B7 là cấu hình S32DS Config Tools (.mex → generate). Theo spec mục 11 không sửa tay code generated.
