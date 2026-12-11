# HARDWARE_CONFIG.md — Dual ECU CAN Speed Monitor

Trạng thái: **cấu hình RTD hoàn tất, cả hai role đã chạy trên board thật** (ADC, CAN 500 kbit/s giữa hai board, LPUART6 → VCOM). Kết quả test: README.md mục 5.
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

**Trạng thái trong project:** đã cấu hình trong Port MCAL (`check.mex` → `generate/src/Port_BOARD_InitPeripherals_PBcfg.c`).
Tên mode lấy từ dữ liệu silicon `Port_S32K344_Resource.js` (`SIUL2_0_PORTn_<mode>`), khớp UM12406:

| Pin | MSCR | Mode | Hướng | Giá trị MSCR sinh ra |
|---|---|---|---|---|
| PTA6 | 6 | CAN0_CAN0_RX | in | 0x00080000 (IBE), IMCR 0 |
| PTA7 | 7 | CAN0_CAN0_TX | out | 0x00200004 (OBE, SSS=4) |
| PTA9 | 9 | ADC0_ADC0_P7 | analog (high-Z) | 0x00000000 |
| PTA15 | 15 | LPUART6_LPUART6_RX | in | 0x00080000, IMCR 193 |
| PTA16 | 16 | LPUART6_LPUART6_TX_OUT | out | 0x00200005 (OBE, SSS=5) |
| PTC20 | 84 | GPIO (Dio `DioConf_DioChannel_CAN0_STB` = 0x54) | out, mức đầu High | 0x00200000 |
| PTC21 | 85 | GPIO (Dio `DioConf_DioChannel_CAN0_EN` = 0x55) | out, mức đầu High | 0x00200000 |

**Chân không được động tới (`UnTouchedPortPin`):** mọi chân không cấu hình đều bị `Port_Init` đặt về GPIO input (0x00080000). Để giữ debugger và nút reset, các chân sau nằm trong danh sách UnTouchedPortPin, giống ví dụ NXP RTD 2.0.0 `Eth_InternalLoopback_Q172_S32K344`; chức năng chân lấy từ `S32K344_172MQFP/signal_configuration.xml`:

| Pin | MSCR | Chức năng |
|---|---|---|
| PTA5 | 5 | RESET_B |
| PTA4 | 4 | JTAG TMS / SWDIO |
| PTC4 | 68 | JTAG TCK / SWCLK |
| PTA10 | 10 | JTAG TDO / SWO |
| PTC5 | 69 | JTAG TDI |

Thiếu danh sách này thì debugger mất kết nối ngay khi chạy qua `Port_Init` (PEmicro: `Failed to power up DAP`).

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
- **Đã xác minh (2026-12-11):** mỗi board hiện một cổng `OpenSDA - CDC Serial Port` trên Windows (máy test:
  COM8 = ECU 2, COM9 = ECU 1). Số COM phụ thuộc máy/cổng USB → **không hard-code**, chọn trong GUI.
- Thông số: 115200 baud (thực tế 115942, sai số 0.6 %), 8N1, không flow control. Chỉ ECU 2 gửi.

## 5. Bitrate, clock

| Mục | Giá trị đã cấu hình | Căn cứ |
|---|---|---|
| CAN bitrate | **500 kbit/s**: CanCpuClockRef = CORE_CLK 160 MHz, prescaler 20, 1+5+5+5 = 16 tq, SJW 1 (sample point 68.75 %) | giống hệt NXP `Can_example_S32K344` (RTD 2.0.0, cùng clock tree) |
| CAN HOH | HOH0 RX standard, filter 0x100 / mask 0x7FF (MB0); HOH1 TX standard (MB1) | spec §7.1 |
| LPUART6 | 115200 8N1, interrupt, clock AIPS_SLOW_CLK 40 MHz → baud thực 115942 (sai số +0.6 %) | NXP `Uart_Example_S32K344` |
| OsIf | SysTick, `OsIfCounterFreq` = 160 MHz (= CORE_CLK) | |
| Clock gate MC_ME | bật thêm FlexCAN_0, ADC_0, LPUART_6 | |
| ADC | ADC0, channel P7 (`AdcChannelId` 7), 14 bit căn phải (0..16383), SW trigger, one-shot, calibration bật, IRQ ADC0 → `Adc_Sar_0_Isr` | NXP `Adc_example_S32K344` |
| IRQ (Platform) | FlexCAN0_0 → `CAN0_ORED_IRQHandler`, FlexCAN0_1 → `CAN0_ORED_0_31_MB_IRQHandler`, LPUART6 → `LPUART_UART_IP_6_IRQHandler` | NXP FlexCAN/Uart examples |
| FXOSC / PLL | 16 MHz, CORE 160, AIPS_PLAT 80, AIPS_SLOW 40 MHz (không đổi) | |

Hai board build từ cùng một cấu hình nên bitrate CAN chắc chắn giống nhau.

## 6. Các mục cấu hình B1–B9

| # | Nội dung | Trạng thái |
|---|---|---|
| B1 | Pins/Port (7 pin) | ✅ xong |
| B2 | ADC0 P7 | ✅ xong |
| B3 | CAN HOH RX 0x100 + TX, standard | ✅ xong |
| B4 | CAN 500 kbit/s | ✅ xong |
| B5 | Platform + IRQ FlexCAN0, LPUART6 | ✅ xong |
| B6 | Uart LPUART6 115200 | ✅ xong |
| B7 | Dio PTC20/PTC21 | ✅ xong |
| B8 | OsIf SysTick | ✅ xong |
| B9 | 2 build configuration theo role | ✅ xong (BUILD_AND_FLASH.md §8) |
| — | Lỗi build có sẵn: thiếu `EcuM.h`, `Os_cfg.h` (RTD/ đã có `Can_Ipw.c`, `Os_*.c` nhưng chưa có config) | ✅ thêm cấu hình stub EcuM, Os như NXP examples |

## 7. Cách cấu hình được thực hiện / cách thay đổi sau này

- Cấu hình được sửa trực tiếp trong `check.mex` bằng script có kiểm tra
  (`tools/config_history/2026-12-11_apply_B1_B8.py`), các khối Platform/Uart/EcuM/Os lấy từ
  file `.mex` ví dụ của chính RTD 2.0.0 rồi chỉnh. Code generated được sinh bởi **S32 Config Tools
  chạy headless** (`eclipsec.exe -application com.nxp.swtools.framework.application -HeadlessTool Peripherals`),
  không viết tay. Tool không báo lỗi validation nào.
- Kiểm chứng phương pháp: sinh lại từ `check.mex` gốc cho kết quả **giống từng byte** với `generate/` cũ.
- Lưu ý kỹ thuật: config_set có thuộc tính `quick_selection` sẽ bị tool nạp lại theo preset → đã bỏ
  thuộc tính này ở osif, Port, Dio, Mcu, Adc, Can.
- Bản sao lưu trước khi sửa: `.config_backup/2026-12-11_before_config/` (check.mex, generate/, board/, RTD/).
- Thay đổi cấu hình sau này: sửa trong S32DS Config Tools như bình thường **hoặc** sửa `check.mex`
  rồi chạy `bash tools/s32ct_generate.sh` (chạy được cả khi S32DS đang mở).
