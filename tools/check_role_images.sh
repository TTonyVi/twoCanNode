#!/bin/bash
# TC13: each role image contains only its own application/peripheral code.
# usage: tools/check_role_images.sh [SPEED_TX.elf] [CAN_GW.elf]
# Reads the symbol table with arm-none-eabi-nm (S32DS toolchain).
# Pure service modules (src/service) are built for both roles and are not checked here:
# they touch no peripheral. The role-specific parts are the app and ecual modules.
set -u
NM=${NM:-/c/NXP/S32DS.3.4/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi/bin/arm-none-eabi-nm.exe}
TX_ELF=${1:-SPEED_TX_Debug_FLASH/twoCanNode.elf}
GW_ELF=${2:-CAN_GW_Debug_FLASH/twoCanNode.elf}
fail=0

check() {   # check <elf> <role> <must|must_not> <symbol>...
    local elf=$1 role=$2 kind=$3; shift 3
    local syms
    syms=$("$NM" "$elf" | awk '{print $NF}')
    for s in "$@"; do
        if echo "$syms" | grep -qx "$s"; then present=1; else present=0; fi
        if { [ "$kind" = must ] && [ $present -eq 0 ]; } || { [ "$kind" = must_not ] && [ $present -eq 1 ]; }; then
            echo "FAIL $role: $s should $([ "$kind" = must ] && echo be present || echo be absent)"
            fail=1
        fi
    done
}

for f in "$TX_ELF" "$GW_ELF"; do
    [ -f "$f" ] || { echo "missing $f (build first: make all)"; exit 1; }
done

check "$TX_ELF" SPEED_TX must      SpeedSensorApp_MainFunction Potentiometer_Init SpeedFrame_Pack CanCommunication_Send
check "$TX_ELF" SPEED_TX must_not  CanGatewayApp_MainFunction UartCommunication_Init UartCommunication_Send
check "$GW_ELF" CAN_GW   must      CanGatewayApp_MainFunction UartCommunication_Init SpeedRxMonitor_OnFrame UartProtocol_FormatSpeedLine
check "$GW_ELF" CAN_GW   must_not  SpeedSensorApp_MainFunction Potentiometer_Init Potentiometer_MainFunction

if [ $fail -eq 0 ]; then
    echo "TC13 PASS: SPEED_TX = ADC + CAN TX, no UART app; CAN_GW = CAN RX + UART, no ADC app"
fi
exit $fail
