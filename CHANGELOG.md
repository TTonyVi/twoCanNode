# CHANGELOG

## 2026-12-11 — Project cleanup

- **Removed** the 4 original template configurations (`Debug_FLASH`, `Debug_RAM`, `Release_FLASH`, `Release_RAM`) from
  `.cproject` (configuration + scanner entries), `.settings/language.settings.xml`, `.settings/org.eclipse.cdt.core.prefs`,
  and their 4 PEmicro launch files. Only the two role configurations remain. `make all` after the change: 0 errors /
  0 warnings for both roles.
- **Added** `.gitignore` (build output folders, `tests/host/build/`, Python caches); build outputs removed from the git
  index (files stay on disk).
- Docs: CDT `-cleanBuild` "No rule to make target 'clean'" line explained (harmless) in BUILD_AND_FLASH.md §6.

## 2026-12-11 — Phase 6: integration, README

- **Added** `README.md` (goal, system diagram, layers, hardware + J15 wiring, build/flash, GUI, test commands,
  TC01–TC14 result table with evidence, known issues).
- **Added** `tools/check_role_images.sh` + `make roles` (TC13 via symbol table; a swapped-image run fails as
  expected). `tools/uart_monitor.ps1` now exits with an error when the port cannot be opened (it looped before).
- Regression: `make test` 14/14 + 50/50 + 11/11, `make gui-test` 9/9, `make check` both roles,
  `make all` (S32DS headless) 0 errors / 0 warnings for both roles, `make roles` pass on the official .elf files.
  E2E on COM8: 201 lines / 20 s, 0 bad; GUI smoke CONNECTED/VALID, 49 lines, 0 bad.

## 2026-12-11 — Phase 5: Python GUI

- **Added** `python_gui/` (Python 3 + Tkinter + pyserial 3.5, `requirements.txt`, README):
  `protocol/parser.py` (format/checksum/range validation, line framer with 128-byte limit),
  `model/speed_model.py` (VALID / NO DATA / CAN TIMEOUT / INVALID FRAME, 1 s timeout, overspeed = speed_x10 > 1500
  on integer 0.1 km/h), `communication/serial_worker.py` (reader thread → queue, auto-reconnect every 1 s),
  `gui/main_window.py` (Canvas gauge 0–200 with red zone > 150, overspeed banner + optional beep, port/baud
  selection, Connect/Disconnect, counter, last valid update, ok/bad line counts), `app.py` (`--port`, `--smoke`).
- **Added** Makefile targets `gui-test`, `gui PORT=...`; `PYTHON` skips the Windows Store alias.
- Result: 9/9 Python unit tests (incl. TC04–TC07 thresholds, TC09/TC10). Smoke run against ECU 2 (COM8):
  CONNECTED, VALID, 59 lines in ~6 s, 0 bad. Missing port: DISCONNECTED with reason, no crash.
  Visual test by the user: TC04–TC07 (overspeed banner at > 150.0 only), TC08 (`CAN TIMEOUT` on CANH
  unplugged), TC09 (USB unplugged → `DISCONNECTED`, auto-reconnect) all passed.

## 2026-12-11 — Phase 4: UART gateway (ECU 2)

- **Added** `src/service/UartProtocol` (line `$SPD,<speed>,<counter>,<OK|STALE|INVALID>*CS\n`, speed with one
  decimal from speed x10 without float/printf, CS = XOR between `$` and `*` as 2 uppercase hex digits;
  NO_DATA is sent as `0.0,0,STALE`; speed/counter only meaningful when status is OK) and
  `src/ecual/UartCommunication` (RTD `Uart_AsyncSend`, interrupt driven, non-blocking, busy check via
  `Uart_GetStatus`, static copy buffer; CAN_GW only).
- **Changed** `CanGatewayApp`: `Uart_Init` + one line every `UART_TX_PERIOD_MS`, also without CAN data.
- **Added** `tests/host/test_uart_protocol.c` (11 checks; expected checksums computed independently in Python).
- **Added** `tools/uart_monitor.ps1`: reads a COM port, validates format + checksum, logs status/speed changes.
- Result: `make test` 14/14 + 50/50 + 11/11; both roles build, 0 new warnings; SPEED_TX image contains no
  application UART code.
- **Hardware (two boards, ECU 2 on COM8):** 601 lines / 60 s and 451 lines / 45 s (10.0 lines/s), 0 format
  or checksum errors. Pot min → `0.0`, max → `199.9`. CAN wire unplugged → `OK → STALE` and lines keep
  coming; re-plugged → `STALE → OK`, counter continued 30 → 31 (ECU 1 frame was held in its TX mailbox
  while there was no ACK). Phase 4 exit criterion met.

## 2026-12-11 — Phase 3: CAN speed frame (ECU 1 TX, ECU 2 RX + validation)

- **Added** `src/service/SpeedFrameCodec` (pack/unpack of ID 0x100 per spec 7.1, ID/DLC/range/status
  checks, rolling-counter classification with 255→0 wrap) and `src/service/SpeedRxMonitor` (ECU 2:
  duplicate/lost-frame counting, `CAN_RX_TIMEOUT_MS` supervision, status NO_DATA/OK/STALE/INVALID).
- **Changed** `SpeedSensorApp`: speed frame every `CAN_TX_PERIOD_MS`; invalid ADC → speed 0 + status bit 0
  cleared; counter advances only for frames the driver accepted. `CanGatewayApp`: consumes RX frames,
  exposes `CanGatewayApp_Debug`. `CanCommunication`: bus-off recovery (`CanCommunication_MainFunction`,
  every `CAN_BUSOFF_RECOVERY_MS`, restart STOPPED → STARTED) and bus-off counter.
- **Added** `tests/host/test_can_frame.c` (50 checks) to `make test`.
- Result: `make test` 14/14 + 50/50; both roles compile, 0 new warnings (verification build).
  Hardware, single board (ECU 1): frame bytes `CE 07 01 01 00 00 00 00` (199.8 km/h, counter 1, valid);
  without a second node no ACK → `txOk = 1`, `txFail` grows, no bus-off — expected. CAN_GW image boots,
  status NO_DATA.
- **Two-board hardware test passed** (user, ECU 2 in S32DS debugger, `CanGatewayApp_Debug`):
  - Link up: `rxStatus` OK, `speedX10` 1998 with ECU 1 pot at max, `framesOk` 24 = counter 0..23, no loss.
  - TC08: CANH (J15-1) unplugged → `rxStatus` STALE, speed kept. Re-plugged → OK, speed 1642 (pot moved).
  - TC12: counter wrapped 255 → 0 several times, `framesRejected` / `duplicates` / `busOffCount` = 0.
  - 30 s free run: `framesOk` +306 (≈10 frames/s, full rate). `lostFrames` grew only while ECU 2 was
    suspended by the debugger (its FlexCAN still ACKs, software does not run); accepted + lost always
    equals the counter advance (e.g. 306 + 123 = 429).
  - Phase 3 exit criterion met: ECU 2 receives the speed set by ECU 1's potentiometer.
- Phase 2 hardware result (user, ECU 1): potentiometer min → `speedX10` 0, max → 1999 (pot does not
  reach ADC full scale 16383; 0.05 % of range, accepted). TC01–TC03 passed.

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
