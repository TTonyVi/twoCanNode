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
- Mã ứng dụng trong `src/` theo lớp: `src/common`, `src/app`, (sau này) `src/service`, `src/ecual`.
  Include dạng `#include "app/SpeedSensorApp.h"` → chỉ cần một include path `${ProjDirPath}/src`.
- Linker: `Project_Settings/Linker_Files/linker_flash_s32k344.ld`; startup: `Project_Settings/Startup_Code/`.
- Thư mục `Debug_FLASH/` cũ là output của project khác tên `check` → bỏ qua / xóa được.
- Configuration gốc `Debug_FLASH` (không có `APP_NODE_ROLE`) sẽ **cố ý báo lỗi**
  `#error "APP_NODE_ROLE is not defined"` — chỉ build qua 2 configuration theo role.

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

## 6. Lỗi build thường gặp

| Lỗi | Nguyên nhân / xử lý |
|---|---|
| `APP_NODE_ROLE is not defined` | đang build configuration gốc (`Debug_FLASH`…) → dùng configuration theo role |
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
Các configuration gốc (`Debug_FLASH`, `Release_*`, `*_RAM`) vẫn còn nhưng cố ý báo `#error` vì không có role.
Thư mục `Debug_FLASH/` là output cũ của project "check", có thể xóa.
