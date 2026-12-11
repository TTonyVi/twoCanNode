
========== IPA-SRA IPA stage ==========



========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

AdcSarIpConfig_0_BOARD_INITPERIPHERALS/3 (AdcSarIpConfig_0_BOARD_INITPERIPHERALS) @05fd59d8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: AdcIpwCfg_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: not_available
  Varpool flags: read-only
AdcIpwGroupConfig_0_BOARD_INITPERIPHERALS/2 (AdcIpwGroupConfig_0_BOARD_INITPERIPHERALS) @05fd58b8
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
AdcIpwCfg_BOARD_INITPERIPHERALS/1 (AdcIpwCfg_BOARD_INITPERIPHERALS) @05fd5870
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: AdcSarIpConfig_0_BOARD_INITPERIPHERALS/3 (addr) AdcIpwChannelConfig_0_BOARD_INITPERIPHERALS/0 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
AdcIpwChannelConfig_0_BOARD_INITPERIPHERALS/0 (AdcIpwChannelConfig_0_BOARD_INITPERIPHERALS) @05fd5750
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: AdcIpwCfg_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
