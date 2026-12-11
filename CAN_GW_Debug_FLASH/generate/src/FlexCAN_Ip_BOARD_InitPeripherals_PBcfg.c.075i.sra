
========== IPA-SRA IPA stage ==========



========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Can_ErrorIrqCallback/2 (Can_ErrorIrqCallback) @067f4b60
  Type: function
  Visibility: external public
  Address is taken.
  References: 
  Referring: Flexcan_aCtrlConfigPB_BOARD_InitPeripherals/0 (addr) 
  Availability: not_available
  Function flags: optimize_size
  Called by: 
  Calls: 
Can_CommonIrqCallback/1 (Can_CommonIrqCallback) @067f4a80
  Type: function
  Visibility: external public
  Address is taken.
  References: 
  Referring: Flexcan_aCtrlConfigPB_BOARD_InitPeripherals/0 (addr) 
  Availability: not_available
  Function flags: optimize_size
  Called by: 
  Calls: 
Flexcan_aCtrlConfigPB_BOARD_InitPeripherals/0 (Flexcan_aCtrlConfigPB_BOARD_InitPeripherals) @067f5ab0
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Can_CommonIrqCallback/1 (addr) Can_ErrorIrqCallback/2 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
