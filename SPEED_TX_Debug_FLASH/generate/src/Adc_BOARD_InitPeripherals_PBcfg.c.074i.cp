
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

AdcIpwGroupConfig_0_BOARD_INITPERIPHERALS/6 (AdcIpwGroupConfig_0_BOARD_INITPERIPHERALS) @044d5af8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_GroupsCfg_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: not_available
  Varpool flags: read-only
AdcIpwCfg_BOARD_INITPERIPHERALS/5 (AdcIpwCfg_BOARD_INITPERIPHERALS) @044d5ab0
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Config_BOARD_INITPERIPHERALS/4 (addr) 
  Availability: not_available
  Varpool flags: read-only
Adc_Config_BOARD_INITPERIPHERALS/4 (Adc_Config_BOARD_INITPERIPHERALS) @044d5990
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: AdcIpwCfg_BOARD_INITPERIPHERALS/5 (addr) Adc_GroupsCfg_BOARD_INITPERIPHERALS/1 (addr) Adc_au16GroupIdToIndexMap_BOARD_INITPERIPHERALS/2 (addr) Adc_Partition_Assignment_BOARD_INITPERIPHERALS/3 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Adc_Partition_Assignment_BOARD_INITPERIPHERALS/3 (Adc_Partition_Assignment_BOARD_INITPERIPHERALS) @044d5900
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Adc_Config_BOARD_INITPERIPHERALS/4 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Adc_au16GroupIdToIndexMap_BOARD_INITPERIPHERALS/2 (Adc_au16GroupIdToIndexMap_BOARD_INITPERIPHERALS) @044d5870
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Adc_Config_BOARD_INITPERIPHERALS/4 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Adc_GroupsCfg_BOARD_INITPERIPHERALS/1 (Adc_GroupsCfg_BOARD_INITPERIPHERALS) @044d57e0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_Group0_Assignment_0_BOARD_INITPERIPHERALS/0 (addr) AdcIpwGroupConfig_0_BOARD_INITPERIPHERALS/6 (addr) 
  Referring: Adc_Config_BOARD_INITPERIPHERALS/4 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Adc_Group0_Assignment_0_BOARD_INITPERIPHERALS/0 (Adc_Group0_Assignment_0_BOARD_INITPERIPHERALS) @044d56c0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Adc_GroupsCfg_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
