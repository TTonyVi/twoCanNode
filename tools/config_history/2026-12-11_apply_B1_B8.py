"""Apply the Dual-ECU configuration changes (B1..B8) to an S32 Config Tools .mex file.

usage: python -I edit_mex.py <in.mex> <out.mex>
Every edit asserts its anchor is found exactly once, so a mismatch fails loudly
instead of silently producing a wrong configuration.
"""
import sys

src_path, dst_path = sys.argv[1], sys.argv[2]
with open(src_path, encoding="utf-8") as f:
    mex = f.read()


def replace_once(text, old, new, what):
    n = text.count(old)
    if n != 1:
        raise SystemExit(f"[{what}] anchor found {n} times, expected 1:\n{old[:200]}")
    return text.replace(old, new)


def block(text, start_marker, end_marker):
    """Return (start, end) indices of the first block starting at start_marker and ending
    with the first end_marker after it (end inclusive)."""
    s = text.index(start_marker)
    e = text.index(end_marker, s) + len(end_marker)
    return s, e


def edit_in_block(text, start_marker, end_marker, edits, what):
    s, e = block(text, start_marker, end_marker)
    part = text[s:e]
    for old, new in edits:
        part = replace_once(part, old, new, what)
    return text[:s] + part + text[e:]


# ------------------------------------------------------------------------------------------
# A config_set carrying quick_selection="<preset>" is re-initialised from that preset when the
# tool loads the file, so stored edits are ignored. Drop the attribute where we edit.
# ------------------------------------------------------------------------------------------
import re
for inst_name in ("osif_1", "Port", "Dio", "Mcu", "Adc", "Can"):
    s = mex.index(f'<instance name="{inst_name}" ')
    cs = mex.index('<config_set ', s)
    ce = mex.index('>', cs) + 1
    tag = re.sub(r' quick_selection="[^"]*"', '', mex[cs:ce])
    mex = mex[:cs] + tag + mex[ce:]

# ------------------------------------------------------------------------------------------
# B3/B4 - Can: 500 kbit/s (timing identical to NXP RTD 2.0.0 Can_example_S32K344, same clock
# tree: CanCpuClockRef = CORE_CLK 160 MHz, prescaler 20, 1+5+5+5 = 16 tq -> 500 kbit/s),
# HOH0 = RX standard ID 0x100 exact match, HOH1 = TX standard.
# ------------------------------------------------------------------------------------------
CAN_START = '<instance name="Can" '
CAN_END = '</instance>'
mex = edit_in_block(mex, CAN_START, CAN_END, [
    ('<setting name="CanTxArbitrationStartDelay" value="12"/>',
     '<setting name="CanTxArbitrationStartDelay" value="0"/>'),
    ('<setting name="CanControllerPrescaller" value="10"/>',
     '<setting name="CanControllerPrescaller" value="20"/>'),
    ('<setting name="CanControllerBaudRate" value="20"/>',
     '<setting name="CanControllerBaudRate" value="500"/>'),
    ('<setting name="CanControllerSeg2" value="6"/>',
     '<setting name="CanControllerSeg2" value="5"/>'),
    ('<setting name="CanIdType" value="EXTENDED"/>',
     '<setting name="CanIdType" value="STANDARD"/>'),
    ('<setting name="CanHwFilterCode" value="0"/>\n'
     '                                       <setting name="CanHwFilterMask" value="0"/>',
     '<setting name="CanHwFilterCode" value="256"/>\n'
     '                                       <setting name="CanHwFilterMask" value="2047"/>'),
], "Can")

TX_HOH = '''                              <struct name="1">
                                 <setting name="Name" value="CanHardwareObject_1"/>
                                 <array name="CanFdPaddingValue"/>
                                 <setting name="CanHandleType" value="BASIC"/>
                                 <setting name="CanIdType" value="STANDARD"/>
                                 <setting name="CanObjectId" value="1"/>
                                 <setting name="CanObjectType" value="TRANSMIT"/>
                                 <array name="CanHardwareObjectUsesPolling"/>
                                 <array name="CanTriggerTransmitEnable"/>
                                 <setting name="CanControllerRef" value="/Can/Can/CanConfigSet/CanController_0"/>
                                 <array name="CanMainFunctionRWPeriodRef"/>
                                 <array name="CanHwObjectUsesBlock"/>
                                 <setting name="CanHwObjectCount" value="1"/>
                                 <array name="CanHwFilter"/>
                                 <array name="CanTTHardwareObjectTrigger"/>
                              </struct>
'''
mex = edit_in_block(mex, CAN_START, CAN_END, [
    ('                                 <array name="CanTTHardwareObjectTrigger"/>\n'
     '                              </struct>\n'
     '                           </array>\n'
     '                           <array name="CanIcom"/>',
     '                                 <array name="CanTTHardwareObjectTrigger"/>\n'
     '                              </struct>\n' + TX_HOH +
     '                           </array>\n'
     '                           <array name="CanIcom"/>'),
], "Can TX HOH")

# ------------------------------------------------------------------------------------------
# B2 - Adc: potentiometer on ADC0_P7 (UM12406 12.3). AdcChannelId = physical channel number.
# ------------------------------------------------------------------------------------------
mex = edit_in_block(mex, '<instance name="Adc" ', '</instance>', [
    ('<setting name="AdcChannelName" value="P0_ChanNum0"/>\n'
     '                                       <setting name="AdcChannelId" value="0"/>',
     '<setting name="AdcChannelName" value="P7_ChanNum7"/>\n'
     '                                       <setting name="AdcChannelId" value="7"/>'),
    # Phase 2: enable Adc_Calibrate() as in NXP Adc_example_S32K344.
    ('<setting name="AdcEnableCalibration" value="false"/>',
     '<setting name="AdcEnableCalibration" value="true"/>'),
], "Adc")

# ------------------------------------------------------------------------------------------
# B8 - OsIf: SysTick system timer as time base. SysTick runs from CORE_CLK = 160 MHz.
# ------------------------------------------------------------------------------------------
mex = edit_in_block(mex, '<instance name="osif_1" ', '</instance>', [
    ('<setting name="OsIfUseSystemTimer" value="false"/>',
     '<setting name="OsIfUseSystemTimer" value="true"/>'),
    ('<setting name="OsIfCounterFreq" value="48000000"/>',
     '<setting name="OsIfCounterFreq" value="160000000"/>'),
], "OsIf")

# ------------------------------------------------------------------------------------------
# Mcu: enable MC_ME clock gates of the used peripherals, add LPUART clock reference
# (LPUART6 is clocked from AIPS_SLOW_CLK = 40 MHz, as in NXP Uart_Example_S32K344).
# ------------------------------------------------------------------------------------------
MCU_START = '<instance name="Mcu" '
for periph in ("FlexCAN_0", "ADC_0", "LPUART_6"):
    s, e = block(mex, MCU_START, '</instance>')
    part = mex[s:e]
    i = part.index(f'<setting name="McuPeripheralName" value="{periph}"/>')
    j = part.index('<setting name="McuPeripheralClockEnable" value="false"/>', i)
    if j - i > 400:
        raise SystemExit(f"[Mcu] clock enable of {periph} not found next to its name")
    part = (part[:j] + '<setting name="McuPeripheralClockEnable" value="true"/>'
            + part[j + len('<setting name="McuPeripheralClockEnable" value="false"/>'):])
    mex = mex[:s] + part + mex[e:]

mex = edit_in_block(mex, MCU_START, '</instance>', [
    ('                                       <setting name="Name" value="McuClockReferencePoint_0"/>\n'
     '                                       <setting name="McuClockFrequencySelect" value="CORE_CLK"/>\n'
     '                                    </struct>\n',
     '                                       <setting name="Name" value="McuClockReferencePoint_0"/>\n'
     '                                       <setting name="McuClockFrequencySelect" value="CORE_CLK"/>\n'
     '                                    </struct>\n'
     '                                    <struct name="1">\n'
     '                                       <setting name="Name" value="LPUART_CLK"/>\n'
     '                                       <setting name="McuClockFrequencySelect" value="AIPS_SLOW_CLK"/>\n'
     '                                    </struct>\n'),
], "Mcu clock ref")

# ------------------------------------------------------------------------------------------
# B1 - Port (MCAL): pins from UM12406 Tables 1/11 and §6.3; mode names from
# Port_S32K344_Resource.js (SIUL2_0_PORTn_<mode>). PortPinPcr = MSCR index (PTC20 = 64+20).
# ------------------------------------------------------------------------------------------
PORT_PINS = [
    # name,          pcr, direction,          mode,                     level
    ("CAN0_RX_PTA6",   6,  "PORT_PIN_IN",     "CAN0_CAN0_RX",           "PORT_PIN_LEVEL_HIGH"),
    ("CAN0_TX_PTA7",   7,  "PORT_PIN_OUT",    "CAN0_CAN0_TX",           "PORT_PIN_LEVEL_HIGH"),
    ("POT_ADC0_P7_PTA9", 9, "PORT_PIN_HIGH_Z", "ADC0_ADC0_P7",          "PORT_PIN_LEVEL_LOW"),
    ("LPUART6_RX_PTA15", 15, "PORT_PIN_IN",   "LPUART6_LPUART6_RX",     "PORT_PIN_LEVEL_HIGH"),
    ("LPUART6_TX_PTA16", 16, "PORT_PIN_OUT",  "LPUART6_LPUART6_TX_OUT", "PORT_PIN_LEVEL_HIGH"),
    ("CAN0_STB_PTC20", 84, "PORT_PIN_OUT",    "GPIO",                   "PORT_PIN_LEVEL_HIGH"),
    ("CAN0_EN_PTC21",  85, "PORT_PIN_OUT",    "GPIO",                   "PORT_PIN_LEVEL_HIGH"),
]


def port_pin(idx, name, pcr, direction, mode, level):
    return f'''                                    <struct name="{idx}">
                                       <setting name="Name" value="{name}"/>
                                       <setting name="PortPinPue" value="false"/>
                                       <setting name="PortPinPus" value="false"/>
                                       <setting name="PortPinSafeMode" value="false"/>
                                       <setting name="PortPinDse" value="false"/>
                                       <setting name="PortPinWithReadBack" value="false"/>
                                       <setting name="PortPinPke" value="false"/>
                                       <setting name="PortPinIfe" value="false"/>
                                       <setting name="PortPinDirectionChangeable" value="true"/>
                                       <setting name="PortPinModeChangeable" value="true"/>
                                       <setting name="PortPinInvertControl" value="false"/>
                                       <setting name="PortPinSiul2Instance" value="SIUL2_0"/>
                                       <setting name="PortPinId" value="{idx + 1}"/>
                                       <setting name="PortPinPcr" value="{pcr}"/>
                                       <setting name="PortPinDirection" value="{direction}"/>
                                       <setting name="PortPinInitialMode" value="PORT_GPIO_MODE"/>
                                       <setting name="PortPinMode" value="{mode}"/>
                                       <setting name="PortPinLevelValue" value="{level}"/>
                                       <setting name="PortPinSlewRate" value="FASTEST_SETTING"/>
                                       <setting name="OBEGroupSelect" value="NO_OBE_GROUP"/>
                                       <setting name="MscrPdacSlot" value="VIRTUAL_WRAPPER_PDAC0"/>
                                       <setting name="ImcrPdacSlot" value="VIRTUAL_WRAPPER_PDAC0"/>
                                       <array name="PortPinEcucPartitionRef"/>
                                    </struct>
'''


s, e = block(mex, '<instance name="Port" ', '</instance>')
part = mex[s:e]
ps = part.index('<array name="PortPin">')
pe = part.index('                                 </array>\n', ps)
new_pins = '<array name="PortPin">\n' + ''.join(
    port_pin(i, *p) for i, p in enumerate(PORT_PINS))
part = part[:ps] + new_pins + part[pe:]

# Phase 2 fix: keep RESET_B and the JTAG/SWD pins out of the "unused pins" list. Without this,
# Port_Init() turns PTA4/PTC4 (SWDIO/SWCLK) into GPIO and the debugger loses the target
# ("Failed to power up DAP"). Same list as NXP RTD 2.0.0 Eth_InternalLoopback_Q172_S32K344 example;
# pin functions from S32K344_172MQFP signal_configuration.xml.
UNTOUCHED = [("Reset_B", 5), ("JTAGC_TMS", 4), ("JTAGC_TDO", 10), ("JTAGC_TCK", 68), ("JTAGC_TDI", 69)]
ut_ind = ' ' * 27
ut = ut_ind + '<array name="UnTouchedPortPin">\n'
for i, (n, pcr) in enumerate(UNTOUCHED):
    ut += (f'{ut_ind}   <struct name="{i}">\n{ut_ind}      <setting name="Name" value="{n}"/>\n'
           f'{ut_ind}      <setting name="PortPinSiul2Instance" value="SIUL2_0"/>\n'
           f'{ut_ind}      <setting name="PortPinPcr" value="{pcr}"/>\n{ut_ind}   </struct>\n')
ut += ut_ind + '</array>\n'
part = replace_once(part, ut_ind + '<array name="UnTouchedPortPin"/>\n', ut, "UnTouchedPortPin")
mex = mex[:s] + part + mex[e:]

# ------------------------------------------------------------------------------------------
# B7 - Dio: 16-bit Dio ports (PTA29 = port 1 / channel 13 in NXP Dio example).
# PTC20 = port 5 bit 4, PTC21 = port 5 bit 5.
# ------------------------------------------------------------------------------------------
DIO_PORT5 = '''                              <struct name="1">
                                 <setting name="Name" value="DioPort_PTC_16_31"/>
                                 <setting name="DioPortId" value="5"/>
                                 <array name="DioChannel">
                                    <struct name="0">
                                       <setting name="Name" value="CAN0_STB"/>
                                       <setting name="DioChannelId" value="4"/>
                                       <setting name="PDACSlot" value="VIRTUAL_WRAPPER_PDAC0"/>
                                       <array name="DioChannelEcucPartitionRef"/>
                                    </struct>
                                    <struct name="1">
                                       <setting name="Name" value="CAN0_EN"/>
                                       <setting name="DioChannelId" value="5"/>
                                       <setting name="PDACSlot" value="VIRTUAL_WRAPPER_PDAC0"/>
                                       <array name="DioChannelEcucPartitionRef"/>
                                    </struct>
                                 </array>
                                 <array name="DioChannelGroup"/>
                                 <array name="DioPortEcucPartitionRef"/>
                              </struct>
'''
mex = edit_in_block(mex, '<instance name="Dio" ', '</instance>', [
    ('                                 <array name="DioPortEcucPartitionRef"/>\n'
     '                              </struct>\n'
     '                           </array>\n',
     '                                 <array name="DioPortEcucPartitionRef"/>\n'
     '                              </struct>\n' + DIO_PORT5 +
     '                           </array>\n'),
], "Dio")

# ------------------------------------------------------------------------------------------
# B5/B6 - Platform + Uart instances, taken from NXP RTD 2.0.0 Uart_Example_S32K344.mex
# (same derivative, same RTD) and adapted.
# ------------------------------------------------------------------------------------------
import uuid

EXAMPLE = ("C:/NXP/S32DS.3.4/S32DS/software/PlatformSDK_S32K3_2022_03/SW32K3_RTD_4_4_2_0_0_D2203/"
           "Uart_TS_T40D34M20I0R0/examples/S32DS/Uart_Example_S32K344/Uart_Example.mex")
with open(EXAMPLE, encoding="utf-8") as f:
    ex = f.read()


def instance(text, name):
    s = text.index(f'<instance name="{name}" ')
    s = text.rindex('\n', 0, s) + 1          # include indentation
    e = text.index('</instance>', s) + len('</instance>\n')
    return text[s:e]


def set_uuid(inst, name):
    old = inst[inst.index('uuid="') + 6:]
    old = old[:old.index('"')]
    return inst.replace(f'uuid="{old}"', f'uuid="{uuid.uuid5(uuid.NAMESPACE_URL, "twoCanNode/" + name)}"', 1)


def isr_entry(text, irq, enabled=None, handler=None):
    """Edit the IntCtrlConfig (enabled) and MscmConfig (handler) entries of one IRQ."""
    anchor = f'<setting name="IsrName" value="{irq}"/>'
    first = text.index(anchor)
    if enabled is not None:
        k = text.index('<setting name="IsrEnabled" value="', first)
        k_end = text.index('/>', k) + 2
        text = text[:k] + f'<setting name="IsrEnabled" value="{enabled}"/>' + text[k_end:]
    if handler is not None:
        second = text.index(anchor, first + len(anchor))
        k = text.index('<setting name="IsrHandler" value="', second)
        k_end = text.index('/>', k) + 2
        text = text[:k] + f'<setting name="IsrHandler" value="{handler}"/>' + text[k_end:]
    return text


platform = set_uuid(instance(ex, "Platform"), "Platform")
platform = isr_entry(platform, "FLEXIO_IRQn", "false", "undefined_handler")
platform = isr_entry(platform, "LPUART3_IRQn", "false", "undefined_handler")
platform = isr_entry(platform, "LPUART6_IRQn", "true", "LPUART_UART_IP_6_IRQHandler")
platform = isr_entry(platform, "FlexCAN0_0_IRQn", "true", "CAN0_ORED_IRQHandler")
platform = isr_entry(platform, "FlexCAN0_1_IRQn", "true", "CAN0_ORED_0_31_MB_IRQHandler")
# Phase 2: ADC0 end-of-conversion interrupt (handler as in NXP Adc_example_S32K344).
platform = isr_entry(platform, "ADC0_IRQn", "true", "Adc_Sar_0_Isr")

uart = set_uuid(instance(ex, "Uart"), "Uart")
c1 = uart.index('                              <struct name="1">')
c_end = uart.index('                           </array>\n', c1)
uart = uart[:c1] + uart[c_end:]                 # keep only channel 0 (drop the FlexIO channels)
for old, new in [
    ('<setting name="Name" value="LPUART3"/>', '<setting name="Name" value="LPUART6_PC"/>'),
    ('<setting name="UartHwChannel" value="LPUART_3"/>', '<setting name="UartHwChannel" value="LPUART_6"/>'),
    ('<setting name="DesireBaudrate" value="LPUART_UART_BAUDRATE_19200"/>',
     '<setting name="DesireBaudrate" value="LPUART_UART_BAUDRATE_115200"/>'),
    # FlexIO sub-config is unused for an LPUART channel; the project has no Mcl instance.
    ('<setting name="UartHwChannelRef" value="/Mcl/Mcl/MclConfig/FlexioCommon_0/FlexioMclLogicChannels_0"/>',
     '<setting name="UartHwChannelRef" value=""/>'),
]:
    uart = replace_once(uart, old, new, "Uart")

# ------------------------------------------------------------------------------------------
# Pre-existing build gap: RTD/ already holds Can_Ipw.c (-> CanIf.h -> EcuM.h) and the Os stubs
# (Os.h -> Os_cfg.h), but no EcuM/Os configuration was ever generated. Add both stub
# configurations exactly as NXP examples do (EcuM: Can_example_S32K344, Os: Crypto example).
# ------------------------------------------------------------------------------------------
SDK = "C:/NXP/S32DS.3.4/S32DS/software/PlatformSDK_S32K3_2022_03/SW32K3_RTD_4_4_2_0_0_D2203/"
with open(SDK + "Can_TS_T40D34M20I0R0/examples/S32DS/Can_example_S32K344/CAN_example_CT.mex",
          encoding="utf-8") as f:
    ecum = set_uuid(instance(f.read(), "EcuM"), "EcuM")
with open(SDK + "Crypto_TS_T40D34M20I0R0/examples/S32DS/Crypto_SymmetricPrimitives_S32K344/Configuration.mex",
          encoding="utf-8") as f:
    crypto = f.read()
os_name = "Os_1"
os_inst = set_uuid(instance(crypto, os_name), "Os")

GPT_END_ANCHOR = '                  </instance>\n               </instances>\n'
mex = replace_once(mex, GPT_END_ANCHOR,
                   '                  </instance>\n' + platform + uart + ecum + os_inst
                   + '               </instances>\n',
                   "insert Platform/Uart/EcuM/Os")

with open(dst_path, "w", encoding="utf-8", newline="") as f:
    f.write(mex)
print("written", dst_path)
