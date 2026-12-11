
IPA constant propagation start:

IPA structures before propagation:

Jump functions:

 Propagating constants:


overall_size: 0

IPA lattices after all propagation:

Lattices:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Uart_Ipw_xHwConfigPB_0_BOARD_InitPeripherals/30 (Uart_Ipw_xHwConfigPB_0_BOARD_InitPeripherals) @0609df30
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Uart_ChannelConfig_0/27 (addr) 
  Availability: not_available
  Varpool flags: read-only
Uart_pxPBcfgVariantPredefined/29 (Uart_pxPBcfgVariantPredefined) @0609de10
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Uart_xConfig/28 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Uart_xConfig/28 (Uart_xConfig) @0609dd80
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Uart_ChannelConfig_0/27 (addr) 
  Referring: Uart_pxPBcfgVariantPredefined/29 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Uart_ChannelConfig_0/27 (Uart_ChannelConfig_0) @05f28ee8
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_xHwConfigPB_0_BOARD_InitPeripherals/30 (addr) 
  Referring: Uart_xConfig/28 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
