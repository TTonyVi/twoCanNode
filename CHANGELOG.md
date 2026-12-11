# CHANGELOG

## 2026-12-11 — Fix: debugger lost after Port_Init

- **Fixed** `check.mex` (regenerated headless): RESET_B (PTA5) and JTAG/SWD pins (PTA4, PTA10, PTC4, PTC5) added to
  Port `UnTouchedPortPin`. Before, `Port_Init` set them to GPIO input as "unused pins", so the PEmicro session
  terminated on Resume (`Failed to power up DAP`). Unused pad list 211 → 206.
- `tools/config_history/2026-12-11_apply_B1_B8.py` updated with the same step.
- Verified on ECU 1 hardware (PEmicro GDB server + gdb): init completes, `adcCalibOk = 1`, `adcValid = 1`,
  `sampleCount` 101 → 202 over 100 samples, potentiometer mid position `adcRaw` ≈ 8266 → `speedX10` = 1009.

## 2026-12-11 — Phase 2: potentiometer → speed (ECU 1)

- **Changed** `check.mex` (regenerated headless): ADC0 IRQ (`Adc_Sar_0_Isr`) and `AdcEnableCalibration`.
- **Added** `src/ecual/TimeBase` (ms counter on OsIf SysTick), `src/ecual/Potentiometer` (non-blocking
  one-shot ADC0_P7, calibration, SPEED_TX only), `src/service/SpeedSignalService` (8-sample moving
  average, integer scaling to 0.1 km/h, clamp). `SpeedSensorApp` samples every 10 ms and exposes
  `SpeedSensorApp_Debug` for the debugger (no UART on ECU 1).
- **Added** host unit tests `tests/host/` + `make test`; per-role PEmicro launches.
- Result: `make test` 14/14, `make all` 0 errors / 0 warnings. Hardware check pending (BUILD_AND_FLASH.md §5).

## 2026-12-11 — B9: role build configurations, headless build verified

- **Changed** `.cproject`: added `SPEED_TX_Debug_FLASH` (APP_NODE_ROLE=1) and `CAN_GW_Debug_FLASH`
  (APP_NODE_ROLE=2), cloned from Debug_FLASH with unique ids, include `${ProjDirPath}/src`, SDK path via
  `${eclipse_home}` (the SDK variable is empty in headless builds). Backup in `.config_backup/`.
- **Changed** `Makefile`: build uses `-cleanBuild` (robust when output folders are deleted outside Eclipse).
- Result: `make all` → both roles "0 errors, 0 warnings".

## 2026-12-11 — RTD configuration B1–B8 (headless S32 Config Tools)

- **Changed** `check.mex`: Port pins (PTA6/7 CAN0, PTA9 ADC0_P7, PTA15/16 LPUART6, PTC20/21 GPIO),
  ADC channel P0→P7, CAN 20→500 kbit/s + standard RX HOH (0x100) + TX HOH, MC_ME clock gates
  FlexCAN_0/ADC_0/LPUART_6, OsIf SysTick 160 MHz, Dio PTC20/PTC21, new LPUART clock reference.
  **Added** instances Platform (IRQ FlexCAN0_0/1, LPUART6), Uart (LPUART6 115200), EcuM and Os stubs.
  Reason: spec §3, §7; all values traced to UM12406 and NXP RTD 2.0.0 examples (HARDWARE_CONFIG.md §5–7).
- **Regenerated** `generate/`, `board/*_Cfg.h` with S32 Config Tools headless (no hand-written config).
- **Added** RTD driver sources to `RTD/`: Uart (Lpuart/Flexio IP), Platform (IntCtrl, System), EcuM, SchM_Uart.
- **Fixed** pre-existing build break: project RTD/ contained Can_Ipw.c and Os stubs without EcuM/Os config.
- **Added** `src/ecual/EcuInit.{h,c}` (Mcu/clock/Port/Platform/OsIf start-up, PLL lock timeout),
  `src/ecual/CanCommunication.{h,c}` (TJA1043 enable, Can_Write wrapper, CanIf callbacks with
  lock-free latest-frame buffer). `main.c` calls EcuInit; both apps start CAN.
- **Added** `tools/s32ct_generate.sh` (regenerate code from check.mex without GUI),
  `tools/config_history/2026-12-11_apply_B1_B8.py` (exact .mex edits).
- Backup of the previous state: `.config_backup/2026-12-11_before_config/`.
- Impact: both roles compile and link (verification build). Not yet tested on hardware.

## 2026-12-11 — Phase 1: shared skeleton + role build

- **Added** `src/common/AppConfig.h`: role macro `APP_NODE_ROLE` with compile-time validation
  (missing/invalid role → `#error`), all application constants (speed range, CAN ID/DLC/byte layout,
  periods, timeouts, UART baud). Reason: spec §6, §10 — one config header, no magic numbers.
- **Added** `src/app/SpeedSensorApp.{h,c}`, `src/app/CanGatewayApp.{h,c}`: empty Init/MainFunction,
  each compiled only for its role.
- **Replaced** `src/main.c`: removed the register-level RGB LED blink test (spec §4.3 forbids
  register-level code) — main now only dispatches to the role application.
- **Added** root `Makefile`: `NODE=SPEED_TX|CAN_GW` → S32DS headless build of configuration
  `<NODE>_Debug_FLASH`; `clean`, `all`, `check` targets. Impact: original configurations without
  `APP_NODE_ROLE` no longer build (intended).

## 2026-12-11 — Phase 0: survey

- **Added** `HARDWARE_CONFIG.md`, `BUILD_AND_FLASH.md`: verified pin mapping vs UM12406 Rev 2.4,
  CAN termination from schematic, environment (S32DS 3.4, RTD 2.0.0, GCC 10.2), configuration gaps B1–B9.
