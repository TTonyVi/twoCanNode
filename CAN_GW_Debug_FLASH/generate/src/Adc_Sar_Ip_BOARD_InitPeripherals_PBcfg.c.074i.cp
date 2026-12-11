
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Adc_Ipw_Adc0EndNormalChainNotification/2:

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

Adc_Ipw_Adc0EndNormalChainNotification/2 (Adc_Ipw_Adc0EndNormalChainNotification) @060791c0
  Type: function
  Visibility: external public
  Address is taken.
  References: 
  Referring: AdcSarIpConfig_0_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: not_available
  Function flags: optimize_size
  Called by: 
  Calls: 
AdcSarIpConfig_0_BOARD_INITPERIPHERALS/1 (AdcSarIpConfig_0_BOARD_INITPERIPHERALS) @06075990
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: AdcSarIpChansConfig_0_BOARD_INITPERIPHERALS/0 (addr) Adc_Ipw_Adc0EndNormalChainNotification/2 (addr) 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
AdcSarIpChansConfig_0_BOARD_INITPERIPHERALS/0 (AdcSarIpChansConfig_0_BOARD_INITPERIPHERALS) @060758b8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: AdcSarIpConfig_0_BOARD_INITPERIPHERALS/1 (addr) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
