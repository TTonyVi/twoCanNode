# BUILD_AND_FLASH.md

Trạng thái: **Phase 0** — môi trường đã khảo sát; Makefile root chưa tạo (Phase 1).

## 1. Môi trường đã xác minh

| Mục | Giá trị | Vị trí |
|---|---|---|
| IDE | S32 Design Studio 3.4 | `C:\NXP\S32DS.3.4` |
| RTD | S32K3 RTD AUTOSAR 4.4 **2.0.0** (D2203), PlatformSDK_S32K3_2022_03 | `C:\NXP\S32DS.3.4\S32DS\software\PlatformSDK_S32K3_2022_03\SW32K3_RTD_4_4_2_0_0_D2203` |
| Toolchain | GCC 10.2 arm-none-eabi (project dùng `gnu.10.2`) | `C:\NXP\S32DS.3.4\S32DS\build_tools\gcc_v10.2\gcc-10.2-arm32-eabi\bin` |
| make | msys32 make | `C:\NXP\S32DS.3.4\S32DS\build_tools\msys32\usr\bin\make.exe` |
| Module RTD có sẵn trong SDK nhưng chưa thêm vào project | `Uart_TS_…`, `Platform_TS_…` | thư mục RTD ở trên |

## 2. Project S32DS

- Project: `twoCanNode` (`.project`, `.cproject`), một project duy nhất.
- Build configurations: `Debug_FLASH`, `Release_FLASH`, `Debug_RAM`, `Release_RAM`.
- Include paths trong `.cproject` dùng `${ProjDirPath}` (OK).
- Linker: `Project_Settings/Linker_Files/linker_flash_s32k344.ld`; startup: `Project_Settings/Startup_Code/`.
- Debug launch: `Project_Settings/Debugger/twoCanNode_Debug_FLASH_PNE.launch` (PEmicro / OpenSDA).

**Lưu ý:** thư mục `Debug_FLASH/` hiện là output cũ của project khác tên `check`
(`check.elf`, các file `.args` trỏ tới `C:/NXP/workspace/check/...`). Cần Clean + Build lại
trong S32DS để generated makefile trỏ đúng project. Thử chạy `make` trên bản sao: failed
(đường dẫn nguồn không khớp) — kết quả **failed / không đại diện**.

## 3. Build commands

Chưa có — sẽ thêm ở Phase 1:

```
make NODE=SPEED_TX
make NODE=CAN_GW
make clean NODE=...
```

## 4. Flash

Chưa xác minh tool flash dòng lệnh. Tạm thời flash qua S32DS: Debug Configurations →
`twoCanNode_Debug_FLASH_PNE` → chọn file `.elf` theo role.

## 5. Lỗi build thường gặp

(sẽ bổ sung khi build thực tế)
