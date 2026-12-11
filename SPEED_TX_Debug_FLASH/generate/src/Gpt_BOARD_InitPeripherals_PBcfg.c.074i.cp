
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

Gpt_Ipw_ChannelConfig_PB_BOARD_InitPeripherals/4 (Gpt_Ipw_ChannelConfig_PB_BOARD_InitPeripherals) @06135120
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Gpt_InitChannelPB_BOARD_InitPeripherals/1 (addr) 
  Availability: not_available
  Varpool flags:
Gpt_Ipw_HwInstanceConfig_PB_BOARD_InitPeripherals/3 (Gpt_Ipw_HwInstanceConfig_PB_BOARD_InitPeripherals) @061350d8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Gpt_Config_BOARD_InitPeripherals/2 (addr) 
  Availability: not_available
  Varpool flags:
Gpt_Config_BOARD_InitPeripherals/2 (Gpt_Config_BOARD_InitPeripherals) @05ffbf78
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Gpt_InitChannelPB_BOARD_InitPeripherals/1 (addr) Gpt_Ipw_HwInstanceConfig_PB_BOARD_InitPeripherals/3 (addr) u8GptChannelIdToIndexMap_BOARD_InitPeripherals/0 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Gpt_InitChannelPB_BOARD_InitPeripherals/1 (Gpt_InitChannelPB_BOARD_InitPeripherals) @05ffbea0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Gpt_Ipw_ChannelConfig_PB_BOARD_InitPeripherals/4 (addr) 
  Referring: Gpt_Config_BOARD_InitPeripherals/2 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
u8GptChannelIdToIndexMap_BOARD_InitPeripherals/0 (u8GptChannelIdToIndexMap_BOARD_InitPeripherals) @05ffbdc8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Gpt_Config_BOARD_InitPeripherals/2 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
