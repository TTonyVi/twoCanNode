# Dual ECU CAN Speed Monitor — 2 × FRDM-A-S32K344

Bài lab mô phỏng đo tốc độ xe trên hai ECU nối CAN và hiển thị trên laptop:

- **ECU 1 (`SPEED_TX`)** đọc biến trở trên board bằng ADC, quy đổi ra tốc độ 0–200 km/h và gửi lên CAN mỗi 100 ms.
- **ECU 2 (`CAN_GW`)** nhận frame CAN, kiểm tra hợp lệ, rồi gửi một dòng text qua UART (cổng COM ảo USB) mỗi 100 ms.
- **GUI Python** hiển thị đồng hồ tốc độ và cảnh báo **OVERSPEED khi tốc độ > 150 km/h**.

Firmware dùng **một codebase** cho cả hai ECU. Role được chọn lúc build (`APP_NODE_ROLE`), không tách thành hai project.

## 1. Sơ đồ hệ thống

```
 ECU 1 — SPEED_TX                     ECU 2 — CAN_GW                         Laptop
┌──────────────────────┐   CAN 500k  ┌───────────────────────┐  USB (VCOM)  ┌────────────────────┐
│ Biến trở PTA9/ADC0_P7│   ID 0x100  │ CAN0 RX (ngắt)        │  115200 8N1  │ python_gui/app.py  │
│  → ADC 14-bit, lọc 8 │──────────▶  │  → kiểm tra ID/DLC/   │────────────▶ │  parser → model    │
│  → speed ×10 (0.1km/h)│ J15 ↔ J15  │    range/status/counter│ $SPD,...*CS │  → gauge, OVERSPEED│
│  → CAN0 TX mỗi 100 ms │            │  → timeout 500 ms      │             │  → NO DATA khi mất │
└──────────────────────┘             │  → LPUART6 mỗi 100 ms  │             └────────────────────┘
                                     └───────────────────────┘
```

Kiến trúc firmware phân lớp theo kiểu AUTOSAR (spec mục 5):

| Lớp | Thư mục | Module |
|---|---|---|
| Application | `src/app` | `SpeedSensorApp` (ECU 1), `CanGatewayApp` (ECU 2) |
| Service (logic thuần, có unit test trên PC) | `src/service` | `SpeedSignalService`, `SpeedFrameCodec`, `SpeedRxMonitor`, `UartProtocol` |
| ECU abstraction | `src/ecual` | `EcuInit`, `TimeBase`, `Potentiometer`, `CanCommunication`, `UartCommunication` |
| MCAL | `RTD/`, `generate/`, `board/` | RTD S32K3 2.0.0 (sinh từ `check.mex`), không sửa tay |

Mọi hằng số (ID, chu kỳ, ngưỡng, timeout) nằm trong [src/common/AppConfig.h](src/common/AppConfig.h). Bên GUI, các hằng số tương ứng nằm trong [python_gui/config.py](python_gui/config.py).

## 2. Phần cứng

| Thứ | Số lượng | Ghi chú |
|---|---|---|
| FRDM-A-S32K344 | 2 | Tài liệu: `docs/UM12406.pdf` Rev 2.4 |
| Cáp USB-C | 2 | Dùng để cấp nguồn, debug (OpenSDA) và làm cổng COM ảo |
| Dây nối | 3 | Nối CAN giữa hai board |

**Đấu dây CAN**, header J15 trên mỗi board (UM12406, Figure 14):

| J15 board 1 | J15 board 2 | Tín hiệu |
|---|---|---|
| 1 | 1 | CANH |
| 2 | 2 | CANL |
| 3 | 3 | GND (luôn nối) |
| 4 | — | NC, để trống |

- **Không thêm điện trở ngoài.** Mỗi board đã có điện trở đầu cuối 2 × 60.4 Ω. Khi tắt nguồn và đo giữa CANH và CANL, kỳ vọng khoảng 60 Ω.
- Chân, clock và nguồn tham khảo chi tiết: [HARDWARE_CONFIG.md](HARDWARE_CONFIG.md).

## 3. Build và nạp firmware

Môi trường: S32DS 3.4, RTD S32K3 AUTOSAR 4.4 2.0.0 (PlatformSDK_S32K3_2022_03), GCC 10.2 arm-none-eabi.

**Trong S32DS:**
1. Chọn cấu hình build (nút ▾ cạnh nút búa):
   - `SPEED_TX_Debug_FLASH` cho ECU 1.
   - `CAN_GW_Debug_FLASH` cho ECU 2.
2. Build.
3. Nạp bằng launch tương ứng trong `Project_Settings/Debugger/`:
   - `twoCanNode_SPEED_TX_Debug_FLASH_PNE` cho ECU 1.
   - `twoCanNode_CAN_GW_Debug_FLASH_PNE` cho ECU 2.

Project chỉ có hai cấu hình này. Các cấu hình gốc của template đã được xóa.

**Bằng dòng lệnh** (cần đóng S32DS trước khi chạy). Dùng shell msys của S32DS: `C:\NXP\S32DS.3.4\S32DS\build_tools\msys32\usr\bin`.

```
make NODE=SPEED_TX        # → SPEED_TX_Debug_FLASH/twoCanNode.elf
make NODE=CAN_GW          # → CAN_GW_Debug_FLASH/twoCanNode.elf
make all                  # cả hai
make clean                # xóa output của cả hai role
make roles                # TC13: mỗi .elf chỉ chứa code của role mình
make help
```

Chi tiết build, nạp, debug, sinh lại cấu hình và các lỗi thường gặp: [BUILD_AND_FLASH.md](BUILD_AND_FLASH.md).

## 4. Chạy GUI

```
pip install -r python_gui/requirements.txt     # pyserial (Tkinter có sẵn trong Python)
cd python_gui
python app.py                 # chọn cổng COM trong cửa sổ rồi bấm Connect
python app.py --port COM8     # hoặc kết nối ngay khi mở
```

- Số cổng COM khác nhau tùy máy. Các cổng có tên `OpenSDA` được xếp lên đầu danh sách.
- Khi cắm cả hai board, cổng của ECU 2 là cổng có dữ liệu.
- Mô tả giao diện: [python_gui/README.md](python_gui/README.md).

**Định dạng dòng UART** (một dòng mỗi 100 ms): `$SPD,<km/h với 1 chữ số thập phân>,<counter 0..255>,<OK|STALE|INVALID>*<XOR hex>\n`

Ví dụ: `$SPD,123.4,42,OK*43`.
- Checksum là XOR các ký tự nằm giữa `$` và `*`.
- Tốc độ và counter chỉ có ý nghĩa khi trạng thái là `OK`.

## 5. Kiểm thử

### Tự động

| Lệnh | Nội dung | Kết quả gần nhất |
|---|---|---|
| `make test` | Unit test C trên PC cho các module service: quy đổi ADC, frame CAN, monitor, dòng UART | 14/14, 50/50, 11/11 |
| `make gui-test` | Unit test Python cho parser và model (ngưỡng, timeout, dòng lỗi) | 9/9 |
| `make check NODE=…` | Biên dịch kiểm tra `src/` với cờ `-Werror -pedantic` | Đạt cả hai role |
| `make all` | Build chính thức hai role bằng S32DS headless | 0 lỗi / 0 cảnh báo (chỉ còn 4 cảnh báo enum-size của newlib ở bước link) |
| `make roles` | TC13, trên file `.elf` chính thức | Đạt |
| `tools/uart_monitor.ps1 -Port COMx` | Đọc cổng thật, kiểm tra định dạng và checksum từng dòng, đếm số dòng mỗi giây | 201 dòng / 20 s (10.1/s), 0 lỗi |
| `python app.py --port COMx --smoke 5` | Chạy GUI thật 5 s rồi in trạng thái model | CONNECTED, VALID, 49 dòng, 0 lỗi |

### End-to-end trên board

1. Nạp hai board, nối J15, cắm USB cả hai board.
2. Chạy GUI và Connect cổng của ECU 2.
3. Thực hiện các tình huống trong bảng dưới. Có thể theo dõi thêm biến `CanGatewayApp_Debug` (ECU 2) hoặc `SpeedSensorApp_Debug` (ECU 1) bằng debugger.

### Bảng kết quả TC01–TC14 (spec mục 13)

| TC | Tình huống | Kết quả | Bằng chứng |
|---|---|---|---|
| TC01 | Biến trở thấp nhất | ✅ | UART `0.0`. GUI ở chế độ tự kiểm tra: `VALID`, speed 0 |
| TC02 | Xoay tăng dần | ✅ | Log UART tăng/giảm mượt, ví dụ 153 → 134 → 98 → 43 → 2.4 |
| TC03 | Biến trở cao nhất | ✅ | Đạt `199.9` (biến trở không lên tới 200.0, xem mục 6) |
| TC04 | 149.9 km/h không cảnh báo | ✅ unit test, ⏳ chưa kiểm tra bằng mắt | `test_thresholds` |
| TC05 | 150.0 km/h không cảnh báo | ✅ unit test, ⏳ chưa kiểm tra bằng mắt | So sánh số nguyên `speed_x10 > 1500` |
| TC06 | > 150 km/h hiện OVERSPEED | ✅ unit test, ⏳ chưa kiểm tra bằng mắt | |
| TC07 | Giảm về ≤ 150 thì tắt cảnh báo | ✅ unit test, ⏳ chưa kiểm tra bằng mắt | |
| TC08 | Rút CAN | ✅ trên board | ECU 2: `rxStatus` STALE; UART `OK → STALE → OK`. GUI hiện `NO DATA (CAN TIMEOUT)` (unit test) |
| TC09 | Rút USB/UART | ✅ unit test và cổng không tồn tại, ⏳ chưa rút cáp thật | Báo `DISCONNECTED`, tự kết nối lại mỗi 1 s |
| TC10 | Dòng UART sai định dạng | ✅ unit test | 12 kiểu dòng lỗi bị loại, framer chặn dòng quá dài |
| TC11 | Frame CAN sai ID/DLC | ✅ chỉ unit test | Bộ lọc phần cứng chỉ nhận ID 0x100, trên bus không có nguồn frame sai |
| TC12 | Counter quay vòng | ✅ trên board | 255 → 0 nhiều lần, `framesRejected`/`duplicates` = 0 |
| TC13 | Mỗi image chỉ bật peripheral của role mình | ✅ | `make roles` |
| TC14 | Mở GUI khi chưa cắm board | ✅ | Báo `DISCONNECTED` kèm lý do, không crash |

## 6. Vấn đề còn tồn tại

1. **Tốc độ tối đa đo được là 199.9 km/h, không phải 200.0.** Biến trở không kéo ADC lên đủ 16383. Sai số 0.05 %, chấp nhận được. Nếu cần đúng 200.0, có thể thêm vùng chết ở hai đầu thang đo.
2. **`lostFrames` trên ECU 2 tăng mỗi khi ECU 2 bị dừng trong debugger.** Lúc CPU dừng, bộ điều khiển CAN vẫn ACK frame nhưng phần mềm không chạy, nên các frame trong lúc đó bị bỏ lỡ. Khi chạy liên tục thì không mất frame.
3. **ECU 2 chỉ giữ frame mới nhất.** Hàm nhận frame trong ISR chỉ lưu một frame. Nếu vòng lặp chính bị kẹt quá 100 ms, frame cũ bị ghi đè và được tính vào `lostFrames`. Hiện vòng lặp không có đoạn nào chặn lâu.
4. **TC11 chưa test trên board** vì không có node nào gửi frame sai trên bus.
5. **TC04–TC07 và TC09 chưa được kiểm tra bằng mắt trên GUI.**
6. **Revision board chưa xác minh trên board thật.** UM12406 Rev 2.4 mô tả Rev. A.
7. **Log headless build có một dòng `Build Failed. 1 errors`** giữa bước clean và bước build (`No rule to make target 'clean'`). Đây là hành vi của CDT `-cleanBuild` và vô hại. Xem BUILD_AND_FLASH.md mục 6.
8. **S32DS ghi đường dẫn `.config_backup/` vào danh sách file sinh trong `check.mex`.** Không nên bấm "Update Code" trong S32DS mà không kiểm tra trước. Cách sinh code đã kiểm chứng là `tools/s32ct_generate.sh`.
9. **Driver RTD Adc và Uart được link vào cả hai image** nhưng chỉ được gọi ở role tương ứng. Project không bật loại bỏ code thừa khi link (`--gc-sections`).
10. **Output build không được đưa vào git** (`.gitignore`). Sau khi clone về, phải build lại để có file `.elf`.

## 7. Tài liệu

| File | Nội dung |
|---|---|
| [PROJECT_SPEC_FRDM_A_S32K344.md](PROJECT_SPEC_FRDM_A_S32K344.md) | Yêu cầu gốc |
| [HARDWARE_CONFIG.md](HARDWARE_CONFIG.md) | Chân, CAN, UART, clock, cấu hình RTD, nguồn UM12406 |
| [BUILD_AND_FLASH.md](BUILD_AND_FLASH.md) | Môi trường, build, nạp, debug, quy trình kiểm tra từng phase, lỗi thường gặp |
| [CHANGELOG.md](CHANGELOG.md) | Lịch sử thay đổi và kết quả từng phase |
| [python_gui/README.md](python_gui/README.md) | GUI |
