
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

CanIpwHwChannelConfig_BOARD_InitPeripherals0/10 (CanIpwHwChannelConfig_BOARD_InitPeripherals0) @0710f9d8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Can_aControllerConfig/7 (addr) 
  Availability: not_available
  Varpool flags: read-only
Can_Config_BOARD_InitPeripherals/9 (Can_Config_BOARD_InitPeripherals) @0710f8b8
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Can_aCtrlOffsetToCtrlIDMap/2 (addr) Can_aHwObjIDToCtrlIDMap/3 (addr) Can_aHwObjectConfig/4 (addr) Can_apController/8 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_apController/8 (Can_apController) @0710f828
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Can_aControllerConfig/7 (addr) 
  Referring: Can_Config_BOARD_InitPeripherals/9 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aControllerConfig/7 (Can_aControllerConfig) @0710f798
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Can_aBaudrateConfig_Ctrl0/5 (addr) CanIpwHwChannelConfig_BOARD_InitPeripherals0/10 (addr) Can_apHwObject_Ctrl0/6 (addr) 
  Referring: Can_apController/8 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_apHwObject_Ctrl0/6 (Can_apHwObject_Ctrl0) @0710f6c0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Can_aHwObjectConfig/4 (addr) Can_aHwObjectConfig/4 (addr) 
  Referring: Can_aControllerConfig/7 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aBaudrateConfig_Ctrl0/5 (Can_aBaudrateConfig_Ctrl0) @0710f630
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_aControllerConfig/7 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aHwObjectConfig/4 (Can_aHwObjectConfig) @0710f4c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Can_aHwFilter_Object0/1 (addr) Can_au32HwBufferAddr_Ctrl0/0 (addr) Can_au32HwBufferAddr_Ctrl0/0 (addr) 
  Referring: Can_Config_BOARD_InitPeripherals/9 (addr) Can_apHwObject_Ctrl0/6 (addr) Can_apHwObject_Ctrl0/6 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aHwObjIDToCtrlIDMap/3 (Can_aHwObjIDToCtrlIDMap) @0710f3a8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_Config_BOARD_InitPeripherals/9 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aCtrlOffsetToCtrlIDMap/2 (Can_aCtrlOffsetToCtrlIDMap) @0710f318
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_Config_BOARD_InitPeripherals/9 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_aHwFilter_Object0/1 (Can_aHwFilter_Object0) @0710f1f8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_aHwObjectConfig/4 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Can_au32HwBufferAddr_Ctrl0/0 (Can_au32HwBufferAddr_Ctrl0) @0710f168
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_aHwObjectConfig/4 (addr) Can_aHwObjectConfig/4 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
