# BUILD_AND_FLASH.md

Trạng thái: cấu hình RTD xong, build configurations theo role xong; `make all` (S32DS headless) **passed** cho cả hai role.

## 1. Môi trường đã xác minh

| Mục | Giá trị | Vị trí |
|---|---|---|
| IDE | S32 Design Studio 3.4 | `C:\NXP\S32DS.3.4` |
| RTD | S32K3 RTD AUTOSAR 4.4 **2.0.0** (D2203), PlatformSDK_S32K3_2022_03 | `C:\NXP\S32DS.3.4\S32DS\software\PlatformSDK_S32K3_2022_03\SW32K3_RTD_4_4_2_0_0_D2203` |
| Toolchain | GCC 10.2 arm-none-eabi (project dùng `gnu.10.2`) | `C:\NXP\S32DS.3.4\S32DS\build_tools\gcc_v10.2\gcc-10.2-arm32-eabi\bin` |
| make | msys32 make | `C:\NXP\S32DS.3.4\S32DS\build_tools\msys32\usr\bin\make.exe` |
| Headless build | `eclipsec.exe` (CDT headlessbuild) | `C:\NXP\S32DS.3.4\eclipse\eclipsec.exe` |

## 2. Project S32DS

- Một project duy nhất: `twoCanNode`. Source folders: `src`, `generate`, `board`, `RTD`, `Project_Settings`.
- Mã ứng dụng trong `src/` theo lớp: `src/common`, `src/app`, `src/service`, `src/ecual`.
  Include dạng `#include "app/SpeedSensorApp.h"` → chỉ cần một include path `${ProjDirPath}/src`.
- Linker: `Project_Settings/Linker_Files/linker_flash_s32k344.ld`; startup: `Project_Settings/Startup_Code/`.
- Chỉ có 2 configuration: `SPEED_TX_Debug_FLASH` và `CAN_GW_Debug_FLASH` (mục 8). Build không có `APP_NODE_ROLE`
  sẽ **cố ý báo lỗi** `#error "APP_NODE_ROLE is not defined"`.
- Thư mục `Debug_FLASH/` cũ là output của project khác tên `check`, đã nằm trong `.gitignore` và có thể xóa.

## 3. Build commands

Chạy trong shell có `make` (ví dụ Git Bash với PATH thêm `C:\NXP\S32DS.3.4\S32DS\build_tools\msys32\usr\bin`).
**Phải đóng S32DS GUI** trước khi build headless (workspace bị lock khi GUI mở).

| Lệnh | Tác dụng |
|---|---|
| `make NODE=SPEED_TX` | build ECU 1 → `SPEED_TX_Debug_FLASH/twoCanNode.elf` |
| `make NODE=CAN_GW` | build ECU 2 → `CAN_GW_Debug_FLASH/twoCanNode.elf` |
| `make all` | build cả hai |
| `make clean NODE=SPEED_TX` / `make clean NODE=CAN_GW` | xóa output một role |
| `make clean` | xóa output cả hai role |
| `make check NODE=...` | compile-only `src/` bằng arm-gcc (`-Wall -Wextra -pedantic -Werror`), không cần đóng GUI |

Đổi role chỉ bằng biến `NODE`; không sửa source. `NODE` sai → Makefile dừng với lỗi.

## 4. Kết quả build đã chạy

| Ngày | Lệnh | Kết quả |
|---|---|---|
| 2026-12-11 | `make check NODE=SPEED_TX` / `NODE=CAN_GW` | **passed** |
| 2026-12-11 | `make check NODE=FOO`, gcc thiếu/sai `APP_NODE_ROLE` | dừng đúng (Makefile error / `#error`) |
| 2026-12-11 | Build kiểm chứng toàn bộ project (cùng cờ compile/link với S32DS Debug_FLASH, mọi file trong `src`, `generate`, `board`, `RTD`, startup), role 1 và 2 | **passed**: compile 0 lỗi, link OK, text 93.7 KB / data 1 KB / bss 15 KB; 4 cảnh báo linker có sẵn của newlib (`-fno-short-enums`), không có cảnh báo từ code |
| 2026-12-11 | `make all` (S32DS headless build, configuration `SPEED_TX_Debug_FLASH`, `CAN_GW_Debug_FLASH`) | **passed**: "Build Finished. 0 errors, 0 warnings" mỗi role; `.elf` riêng, chuỗi role đúng (SPEED_TX / CAN_GW) |
| 2026-12-11 | `make clean` → `make all`; `make NODE=CAN_GW` lặp lại | **passed** |
| 2026-12-11 | Phase 2: `make test` (host unit test SpeedSignalService) | **passed**: 14 checks, 0 failures (biên 0/200 km/h, đơn điệu toàn dải 0..16383, lọc trung bình) |
| 2026-12-11 | Phase 2: `make all` | **passed**: 0 errors, 0 warnings; SPEED_TX có `Potentiometer_Init`, CAN_GW không |

Trước khi cấu hình, chính project gốc **không build được** (`Can_Ipw.c` thiếu `EcuM.h`, `Os_counter_api.c` thiếu `Os_cfg.h`); đã sửa bằng cấu hình stub EcuM/Os.

## 4b. Sinh lại code cấu hình không cần GUI

```
bash tools/s32ct_generate.sh
```
Chạy S32 Config Tools headless trên `check.mex`, dừng nếu có lỗi validation, chép kết quả vào `generate/` và `board/`.

## 5. Flash và debug

Launch PEmicro (OpenSDA) theo role, trong `Project_Settings/Debugger/`:

| Launch | Image | Board |
|---|---|---|
| `twoCanNode_SPEED_TX_Debug_FLASH_PNE` | `SPEED_TX_Debug_FLASH/twoCanNode.elf` | ECU 1 |
| `twoCanNode_CAN_GW_Debug_FLASH_PNE` | `CAN_GW_Debug_FLASH/twoCanNode.elf` | ECU 2 |

S32DS: Run → Debug Configurations → GDB PEmicro Interface Debugging → chọn launch → Debug.
Chỉ cắm **một** board khi flash để PEmicro không chọn nhầm probe.

### Kiểm tra Phase 2 trên ECU 1 (ADC)

1. Flash `twoCanNode_SPEED_TX_Debug_FLASH_PNE`, Resume.
2. Mở Expressions, thêm `SpeedSensorApp_Debug` (không có dấu ngoặc kép). Giá trị chỉ cập nhật khi target đang dừng: Suspend để xem, Resume để chạy tiếp.
3. Kỳ vọng:
   - `adcCalibOk` = 1, `adcValid` = 1, `sampleCount` tăng ~100/s.
   - Xoay biến trở hết về một phía: `adcRaw` gần 0, `speedX10` gần 0 (TC01).
   - Xoay dần: `speedX10` tăng đều (TC02).
   - Hết phía kia: `adcRaw` gần 16383, `speedX10` gần 2000 = 200.0 km/h (TC03).
   Nếu chiều xoay ngược với mong muốn, báo lại (đảo trong SpeedSignalService, không đổi phần cứng).

### Kiểm tra Phase 3 (CAN, cần hai board)

1. Nối J15 hai board: chân 1 CANH–CANH, chân 2 CANL–CANL, chân 3 GND–GND. Không thêm điện trở
   (mỗi board đã có split termination 2 × 60.4 Ω, xem HARDWARE_CONFIG.md §3).
2. Flash ECU 1 bằng `twoCanNode_SPEED_TX_Debug_FLASH_PNE`, ECU 2 bằng `twoCanNode_CAN_GW_Debug_FLASH_PNE`
   (cắm từng board một khi flash). Cấp nguồn cả hai.
3. Debug ECU 2, thêm `CanGatewayApp_Debug`, Resume → Suspend để đọc. Kỳ vọng:
   - `rxStatus` = 1 (OK), `framesOk` tăng ~10/s, `framesRejected` = 0, `duplicates` = 0.
   - `speedX10` theo biến trở ECU 1; `counter` tăng, 255 → 0 không làm tăng `lostFrames` (TC12).
   - Rút dây CAN (hoặc reset ECU 1) > 500 ms: `rxStatus` = 2 (STALE), `speedX10` giữ giá trị cuối (TC08).
   - Cắm lại: về 1 (OK). `lostFrames` tăng theo số frame bị mất là bình thường.
4. Trên ECU 1 (`SpeedSensorApp_Debug`): `txOk` tăng ~10/s, `txFail` không tăng khi có ECU 2.
   Chỉ một board trên bus: `txFail` tăng (không ai ACK) — bình thường.

`rxStatus`: 0 NO_DATA, 1 OK, 2 STALE, 3 INVALID. `lastReject`: 1 ID, 2 DLC, 3 RANGE, 4 NOT_VALID.

### Kiểm tra Phase 4 (UART, ECU 2)

1. Flash ECU 2 (CAN_GW). Tìm cổng: Device Manager → Ports → `OpenSDA - CDC Serial Port (COMx)`
   (cắm hai board thì có hai cổng; cổng của ECU 2 là cổng có dữ liệu).
2. Mở terminal bất kỳ (PuTTY, Tera Term, Terminal của S32DS) 115200 8N1. Kỳ vọng 10 dòng/s:
   `$SPD,164.3,43,OK*41`. Checksum = XOR các ký tự giữa `$` và `*`, 2 chữ số hex hoa.
3. Rút CAN: sau ~0.5 s dòng đổi sang `...,STALE*xx` và vẫn gửi đều; cắm lại → `OK`.
4. Kiểm tra tự động (PowerShell, không cần Python):
   `powershell -ExecutionPolicy Bypass -File tools/uart_monitor.ps1 -Port COM8 -Seconds 60`
   — kiểm tra format + checksum từng dòng, đếm dòng/s, in các lần đổi trạng thái/tốc độ.

### Chạy GUI và kiểm tra Phase 5

```
pip install -r python_gui/requirements.txt
make gui PORT=COM8            # hoặc: cd python_gui && python app.py, rồi chọn cổng
make gui-test                 # unit test parser + model (9 test)
```

| TC | Thao tác | Kỳ vọng trên GUI |
|---|---|---|
| TC01–03 | Xoay biến trở min → max | Kim và số 0.0 → ~199.9, không nhảy bất thường |
| TC04/05 | Dừng ở 149.x / 150.0 | Không có banner đỏ |
| TC06 | > 150.0 | Banner đỏ `OVERSPEED`, kim/số đỏ |
| TC07 | Giảm về ≤ 150.0 | Banner tắt |
| TC08 | Rút dây CAN | `NO DATA (CAN TIMEOUT)`, kim ẩn, số `---` (không hiển thị 0) |
| TC09 | Rút cáp USB của ECU 2 | `DISCONNECTED`; cắm lại → tự kết nối lại trong ~1 s |
| TC14 | Mở GUI khi chưa cắm board | GUI chạy, báo `DISCONNECTED`, không lỗi |

## 6. Lỗi build thường gặp

| Lỗi | Nguyên nhân / xử lý |
|---|---|
| `APP_NODE_ROLE is not defined` | build không qua configuration theo role (ví dụ tự gọi gcc) → thêm `-DAPP_NODE_ROLE=1` hoặc `2` |
| Log headless có `No rule to make target 'clean'` / `Build Failed. 1 errors` (~0.1 s) giữa clean và build | Hành vi của CDT `-cleanBuild`: lần clean thứ nhất xóa luôn `makefile`, lần clean thứ hai không còn makefile nên báo lỗi. Bước build ngay sau đó tạo lại makefile. Vô hại: `make` kiểm tra `.elf` mới có được tạo hay không |
| `rm: cannot remove ...: Device or resource busy` khi clean | File output đang bị chương trình khác mở (IDE, antivirus). Bị bỏ qua (`Error 1 (ignored)`) |
| `fatal error: common/AppConfig.h: No such file` | thiếu include path `${ProjDirPath}/src` trong configuration |
| `fatal error: ecual/EcuInit.h: No such file` (và tương tự) | đang build `Debug_FLASH` gốc → chọn `SPEED_TX_Debug_FLASH` / `CAN_GW_Debug_FLASH` (nút búa ▾ hoặc Build Configurations → Set Active) |
| headless build báo workspace in use | đóng S32DS GUI |
| `Managed Build system manifest file error ... ghs...` | log thừa của S32DS (toolchain GHS không cài), bỏ qua |
| Debug: bấm Resume thì session `<terminated>`, PEmicro log `Failed to power up DAP` | `Port_Init` cấu hình lại chân SWD (PTA4/PTC4) thành GPIO. Đã sửa: RESET_B + JTAG/SWD nằm trong `UnTouchedPortPin` của Port (xem HARDWARE_CONFIG.md §2). Nếu board vẫn chạy image cũ mà không kết nối được: giữ nút RESET khi bấm Debug |
| `Resource .../makefile does not exist` | thư mục output bị xóa ngoài Eclipse khi dùng `-build`; Makefile dùng `-cleanBuild` nên không gặp |
| thiếu `Std_Types.h` / `-I"/SW32K3_RTD..."` | biến SDK rỗng khi headless — xem mục 8 |

## 8. Build configurations theo role (B9 — đã làm)

`.cproject` có thêm 2 configuration, nhân bản từ `Debug_FLASH`:

| Configuration | Thêm so với Debug_FLASH | Output |
|---|---|---|
| `SPEED_TX_Debug_FLASH` | `-DAPP_NODE_ROLE=1`, include `"${ProjDirPath}/src"` | `SPEED_TX_Debug_FLASH/twoCanNode.elf` |
| `CAN_GW_Debug_FLASH` | `-DAPP_NODE_ROLE=2`, include `"${ProjDirPath}/src"` | `CAN_GW_Debug_FLASH/twoCanNode.elf` |

Đường dẫn SDK trong 2 configuration này dùng `${eclipse_home}/../S32DS/software/PlatformSDK_S32K3_2022_03`
thay cho biến `${PLATFORMSDK_S32K3_2022_03_S32K344_M7_2.0.0_PATH}`: biến đó chỉ được plugin SDK điền khi
chạy GUI, còn khi build headless nó rỗng (→ thiếu `Std_Types.h`). Giá trị thay thế cho cùng thư mục.

Bản sao lưu `.cproject` trước khi sửa: `.config_backup/2026-12-11_before_config/.cproject`.
**2026-12-11:** 4 configuration gốc (`Debug_FLASH`, `Debug_RAM`, `Release_FLASH`, `Release_RAM`) đã được xóa khỏi
`.cproject`, `.settings/language.settings.xml`, `.settings/org.eclipse.cdt.core.prefs`, cùng 4 file launch của chúng.
Project chỉ còn 2 configuration theo role. Sau khi xóa, `make all` vẫn 0 lỗi / 0 cảnh báo.
Thư mục `Debug_FLASH/` là output cũ, đã được đưa vào `.gitignore` và có thể xóa.
Các output build (`*_Debug_FLASH/`, `tests/host/build/`) không được git theo dõi (`.gitignore`).
