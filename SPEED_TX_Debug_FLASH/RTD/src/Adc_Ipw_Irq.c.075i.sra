Creating summary for Adc_Ipw_Adc0EndNormalChainNotification/8:


Creating summary for Adc_Ipw_EndNormalChainNotification/6:
  Descriptor for parameter 0 PhysicalAdcUnitD.6515
    not a candidate for splitting


Creating summary for Adc_Ipw_EndSoftwareConv/5:
  Descriptor for parameter 0 UnitD.6505
    not a candidate for splitting
  Descriptor for parameter 1 InjectedFlagD.6506
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6507
    not a candidate for splitting


Creating summary for Adc_Ipw_UpdateGroupState/4:
  Descriptor for parameter 0 UnitD.6491
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6492
    not a candidate for splitting
  Descriptor for parameter 2 GroupSamplesD.6493
    not a candidate for splitting
  Descriptor for parameter 3 InjectedFlagD.6494
    not a candidate for splitting
  Descriptor for parameter 4 CoreIdD.6495
    not a candidate for splitting


Creating summary for Adc_Ipw_UpdateQueue/3:
  Descriptor for parameter 0 UnitD.6487
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6488
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_CheckNotification/2:
  Descriptor for parameter 0 GroupD.6481
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6482
    not a candidate for splitting


Creating summary for Adc_Ipw_GetNumsCurrentSample/1:
  Descriptor for parameter 0 AdcIpwConfigPtrD.6474
    unused with 0 call_uses
    by_ref with 0 pass throughs
  Descriptor for parameter 1 GroupPtrD.6475
    by_ref with 0 pass throughs
        * Access to offset: 0, size: 16, type: const Adc_GroupType, alias_ptr_type: short unsigned int *, nonarg: 1, reverse: 0
        * Access to offset: 160, size: 32, type: const Adc_TriggerSourceType, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
  Descriptor for parameter 2 RuntimeChanUpdatedD.6476
    unused with 0 call_uses
    not a candidate
----------------------------------------
  Descriptor for parameter 0 AdcIpwConfigPtrD.6474
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 1 GroupPtrD.6475
    not a candidate for splitting
  Descriptor for parameter 2 RuntimeChanUpdatedD.6476
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_RecordResult/0:
  Descriptor for parameter 0 UnitD.6452
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6453
    not a candidate for splitting
  Descriptor for parameter 2 GroupSamplesD.6454
    not a candidate for splitting
  Descriptor for parameter 3 CoreIdD.6455
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Adc_Ipw_GetNumsCurrentSample.constprop/25:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting


Summary for node Adc_Ipw_UpdateGroupState.constprop/24:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting
  Descriptor for parameter 4:
    not a candidate for splitting

  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_GetNumsCurrentSample.constprop/25:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 4
    Parameter 2:
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Sar_Ip_AbortChain/17:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_ClearValidBit/18:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 4
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Sar_Ip_DisableNotifications/12:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Sar_Ip_ClearStatusFlags/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_UpdateQueue/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 4
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_CheckNotification/2:
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:
      Scalar param sources: 4
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_CheckNotification/2:
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:
      Scalar param sources: 4
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Sar_Ip_DisableNotifications/12:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Ipw_UpdateQueue/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 4
  Summary for edge Adc_Ipw_UpdateGroupState.constprop/24->Adc_Sar_Ip_ClearStatusFlags/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:

Summary for node Adc_Ipw_EndSoftwareConv.constprop/23:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Adc_Ipw_EndSoftwareConv.constprop/23->Adc_Ipw_RecordResult/0:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
    Parameter 3:
  Summary for edge Adc_Ipw_EndSoftwareConv.constprop/23->Adc_Sar_Ip_DisableNotifications/12:
    return value ignored
  Summary for edge Adc_Ipw_EndSoftwareConv.constprop/23->Adc_Sar_Ip_ClearStatusFlags/13:
    return value ignored
  Summary for edge Adc_Ipw_EndSoftwareConv.constprop/23->Adc_Ipw_UpdateGroupState.constprop/24:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
    Parameter 3:
      Scalar param sources: 1
    Parameter 4:
      Scalar param sources: 2

Summary for node Adc_Ipw_EndNormalChainNotification.constprop/22:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Adc_Ipw_EndNormalChainNotification.constprop/22->Adc_GetCoreID/9:
  Summary for edge Adc_Ipw_EndNormalChainNotification.constprop/22->Adc_Ipw_EndSoftwareConv.constprop/23:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:

Summary for node Adc_Ipw_Adc0EndNormalChainNotification/8:
  No parameter information. 

  Summary for edge Adc_Ipw_Adc0EndNormalChainNotification/8->Adc_Ipw_EndNormalChainNotification.constprop/22:
    return value ignored

Summary for node Adc_Ipw_UpdateQueue/3:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_UpdateQueue/3->Adc_Ipw_StartNormalConversion/20:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Adc_Ipw_UpdateQueue/3->Adc_Ipw_RemoveFromQueue/19:
    return value ignored

Summary for node Adc_Ipw_CheckNotification/2:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Adc_Ipw_RecordResult/0:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting

  Summary for edge Adc_Ipw_RecordResult/0->Adc_Ipw_CheckConversionValuesInRange/16:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
    Parameter 3:
      Scalar param sources: 3
  Summary for edge Adc_Ipw_RecordResult/0->Adc_Sar_Ip_GetConvResult/15:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
    Parameter 3:


Function Adc_Ipw_Adc0EndNormalChainNotification/8 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (Adc_Ipw_GetNumsCurrentSample.constprop) @063da0e0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (read) 
  Referring: 
  Clone of Adc_Ipw_GetNumsCurrentSample/1
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_UpdateGroupState.constprop.0/24 (Adc_Ipw_UpdateGroupState.constprop) @063d78c0
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) 
  Referring: 
  Clone of Adc_Ipw_UpdateGroupState/4
  Availability: local
  Function flags: count:1073741823 (estimated locally) local optimize_size
  Called by: Adc_Ipw_EndSoftwareConv.constprop.0/23 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (1073741823 (estimated locally),1.00 per call) Adc_Sar_Ip_AbortChain/17 (54331336 (estimated locally),0.05 per call) Adc_Ipw_ClearValidBit/18 (17929341 (estimated locally),0.02 per call) Adc_Sar_Ip_DisableNotifications/12 (17929341 (estimated locally),0.02 per call) Adc_Sar_Ip_ClearStatusFlags/13 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateQueue/3 (17929341 (estimated locally),0.02 per call) Adc_Ipw_CheckNotification/2 (17929341 (estimated locally),0.02 per call) Adc_Ipw_CheckNotification/2 (1019410487 (estimated locally),0.95 per call) Adc_Sar_Ip_DisableNotifications/12 (168202729 (estimated locally),0.16 per call) Adc_Ipw_UpdateQueue/3 (168202729 (estimated locally),0.16 per call) Adc_Sar_Ip_ClearStatusFlags/13 (1019410488 (estimated locally),0.95 per call) 
   Indirect call(8964670 (estimated locally),0.01 per call)  Num speculative call targets: 0
   Indirect call(509705244 (estimated locally),0.47 per call)  Num speculative call targets: 0
Adc_Ipw_EndSoftwareConv.constprop.0/23 (Adc_Ipw_EndSoftwareConv.constprop) @063d7380
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axUnitStatus/11 (read) Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) 
  Referring: 
  Clone of Adc_Ipw_EndSoftwareConv/5
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (233860966 (estimated locally),0.22 per call) 
  Calls: Adc_Ipw_RecordResult/0 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_DisableNotifications/12 (120473833 (estimated locally),0.11 per call) Adc_Sar_Ip_ClearStatusFlags/13 (365072224 (estimated locally),0.34 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (354334800 (estimated locally),0.33 per call) 
Adc_Ipw_EndNormalChainNotification.constprop.0/22 (Adc_Ipw_EndNormalChainNotification.constprop) @062b0b60
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axUnitStatus/11 (read) 
  Referring: 
  Clone of Adc_Ipw_EndNormalChainNotification/6
  Availability: local
  Function flags: count:1073741823 (estimated locally) local optimize_size
  Called by: Adc_Ipw_Adc0EndNormalChainNotification/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_GetCoreID/9 (1073741823 (estimated locally),1.00 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (233860966 (estimated locally),0.22 per call) 
Adc_Ipw_StartNormalConversion/20 (Adc_Ipw_StartNormalConversion) @062a41c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateQueue/3 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/19 (Adc_Ipw_RemoveFromQueue) @062a40e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateQueue/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_ClearValidBit/18 (Adc_Ipw_ClearValidBit) @0621fee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) 
  Calls: 
Adc_Sar_Ip_AbortChain/17 (Adc_Sar_Ip_AbortChain) @0621fe00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (54331336 (estimated locally),0.05 per call) 
  Calls: 
Adc_Ipw_CheckConversionValuesInRange/16 (Adc_Ipw_CheckConversionValuesInRange) @0621fa80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RecordResult/0 (328872145 (estimated locally),3.69 per call) 
  Calls: 
Adc_Sar_Ip_GetConvResult/15 (Adc_Sar_Ip_GetConvResult) @0621f9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RecordResult/0 (341366146 (estimated locally),3.83 per call) 
  Calls: 
Adc_axGroupStatus/14 (Adc_axGroupStatus) @06222678
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_RecordResult/0 (write) Adc_Ipw_RecordResult/0 (write) Adc_Ipw_CheckNotification/2 (read) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (read) Adc_Ipw_RecordResult/0 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_EndSoftwareConv.constprop.0/23 (write) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (write) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (read) 
  Availability: not_available
  Varpool flags:
Adc_Sar_Ip_ClearStatusFlags/13 (Adc_Sar_Ip_ClearStatusFlags) @0621f700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (1019410488 (estimated locally),0.95 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (365072224 (estimated locally),0.34 per call) 
  Calls: 
Adc_Sar_Ip_DisableNotifications/12 (Adc_Sar_Ip_DisableNotifications) @0621f620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (168202729 (estimated locally),0.16 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (120473833 (estimated locally),0.11 per call) 
  Calls: 
Adc_axUnitStatus/11 (Adc_axUnitStatus) @062221f8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_UpdateQueue/3 (read) Adc_Ipw_EndNormalChainNotification.constprop.0/22 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) 
  Availability: not_available
  Varpool flags:
Adc_apxCfgPtr/10 (Adc_apxCfgPtr) @062221b0
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (read) Adc_Ipw_CheckNotification/2 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (read) 
  Availability: not_available
  Varpool flags:
Adc_GetCoreID/9 (Adc_GetCoreID) @0621f380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_Adc0EndNormalChainNotification/8 (Adc_Ipw_Adc0EndNormalChainNotification) @060a6b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_EndNormalChainNotification/6 (Adc_Ipw_EndNormalChainNotification) @060a60e0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_EndSoftwareConv/5 (Adc_Ipw_EndSoftwareConv) @060a6d20
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_UpdateGroupState/4 (Adc_Ipw_UpdateGroupState) @060a6a80
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_UpdateQueue/3 (Adc_Ipw_UpdateQueue) @060a67e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axUnitStatus/11 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (168202729 (estimated locally),0.16 per call) 
  Calls: Adc_Ipw_StartNormalConversion/20 (354334800 (estimated locally),0.33 per call) Adc_Ipw_RemoveFromQueue/19 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_CheckNotification/2 (Adc_Ipw_CheckNotification) @060a6540
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (1019410487 (estimated locally),0.95 per call) 
  Calls: 
Adc_Ipw_GetNumsCurrentSample/1 (Adc_Ipw_GetNumsCurrentSample) @060a62a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_RecordResult/0 (Adc_Ipw_RecordResult) @060a6000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) 
  Referring: 
  Availability: local
  Function flags: count:89196282 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_EndSoftwareConv.constprop.0/23 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_Ipw_CheckConversionValuesInRange/16 (328872145 (estimated locally),3.69 per call) Adc_Sar_Ip_GetConvResult/15 (341366146 (estimated locally),3.83 per call) 
Adc_Ipw_Adc0EndNormalChainNotification ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalAdcUnit => 0
  # DEBUG BEGIN_STMT
  Adc_Ipw_EndNormalChainNotification (0);
  return;

}


Adc_Ipw_UpdateQueue (Adc_HwUnitType Unit, uint32 CoreId)
{
  int _1;
  short unsigned int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_RemoveFromQueue (Unit_5(D), 0);
  # DEBUG BEGIN_STMT
  _1 = (int) Unit_5(D);
  _2 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  if (_2 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_StartNormalConversion (Unit_5(D), CoreId_7(D));

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Adc_Ipw_CheckNotification (Adc_GroupType Group, uint32 CoreId)
{
  boolean CallNotification;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  <unnamed type> _7;
  const struct Adc_GroupConfigurationType * _8;
  unsigned int _9;
  unsigned int _10;
  const struct Adc_GroupConfigurationType * _11;
  void (*<T534>) (void) _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_15(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_16(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_17 = *_5;
  # DEBUG GroupIndex => GroupIndex_17
  # DEBUG BEGIN_STMT
  # DEBUG CallNotification => 0
  # DEBUG BEGIN_STMT
  _6 = (int) Group_16(D);
  _7 = Adc_axGroupStatus[_6].Notification;
  if (_7 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 5>; [66.00%]

  <bb 3> [local count: 365072224]:
  _8 = _1->GroupsPtr;
  _9 = (unsigned int) GroupIndex_17;
  _10 = _9 * 68;
  _11 = _8 + _10;
  _12 = _11->Notification;
  if (_12 != 0B)
    goto <bb 4>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 4> [local count: 255550558]:
  # DEBUG BEGIN_STMT
  # DEBUG CallNotification => 1

  <bb 5> [local count: 1073741824]:
  # CallNotification_13 = PHI <0(2), 0(3), 1(4)>
  # DEBUG CallNotification => CallNotification_13
  # DEBUG BEGIN_STMT
  return CallNotification_13;

}


Adc_Ipw_RecordResult (Adc_HwUnitType Unit, Adc_GroupType Group, Adc_StreamNumSampleType GroupSamples, uint32 CoreId)
{
  Adc_ChannelIndexType ChannelCount;
  boolean Flag;
  Adc_TriggerSourceType GrTriggerSrc;
  struct Adc_Sar_Ip_ChanResultType AdcResult;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const struct Adc_Sar_Ip_ConfigType * AdcPtr;
  const Adc_GroupDefType * Channel;
  Adc_HwUnitType PhysicalHwUnitId;
  Std_ReturnType ReturnValue;
  Adc_ValueGroupType * Result;
  Adc_ChannelType ChIndex;
  Adc_ChannelIndexType Ch;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_Ipw_Config * _6;
  int _7;
  const struct Adc_GroupConfigurationType * _8;
  unsigned int _9;
  unsigned int _10;
  int _11;
  Adc_ValueGroupType * _12;
  short unsigned int _13;
  unsigned int _14;
  unsigned int _15;
  unsigned int _16;
  unsigned int _17;
  const Adc_GroupDefType * _18;
  long unsigned int _19;
  const struct Adc_Sar_Ip_ChanConfigType * _20;
  unsigned int _21;
  unsigned int _22;
  const struct Adc_Sar_Ip_ChanConfigType * _23;
  unsigned char _24;
  long unsigned int _25;
  <unnamed type> _26;
  _Bool _27;
  _Bool _28;
  short unsigned int _29;
  short unsigned int _30;
  short unsigned int _31;
  int _60;
  int _61;
  int _62;
  unsigned int _63;
  unsigned int _64;
  Adc_ValueGroupType * _65;
  int _66;
  int _67;
  int _68;
  unsigned int _69;
  unsigned int _70;
  Adc_ValueGroupType * _71;

  <bb 2> [local count: 89196282]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_39(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_40(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_41 = *_5;
  # DEBUG GroupIndex => GroupIndex_41
  # DEBUG BEGIN_STMT
  # DEBUG Ch => 0
  # DEBUG BEGIN_STMT
  # DEBUG ChIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG Result => 0B
  # DEBUG BEGIN_STMT
  # DEBUG ReturnValue => 0
  # DEBUG BEGIN_STMT
  _6 = _1->AdcIpwConfigPtr;
  _7 = (int) Unit_42(D);
  PhysicalHwUnitId_43 = _6->AdcPhysicalIdArr[_7];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_43
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  AdcPtr_44 = _6->AdcConfigPtrArr[_7];
  # DEBUG AdcPtr => AdcPtr_44
  # DEBUG BEGIN_STMT
  _8 = _1->GroupsPtr;
  _9 = (unsigned int) GroupIndex_41;
  _10 = _9 * 68;
  GroupPtr_45 = _8 + _10;
  # DEBUG GroupPtr => GroupPtr_45
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  GrTriggerSrc_46 = GroupPtr_45->TriggerSource;
  # DEBUG GrTriggerSrc => GrTriggerSrc_46
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  ChannelCount_47 = GroupPtr_45->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_47
  # DEBUG BEGIN_STMT
  Channel_48 = GroupPtr_45->AssignmentPtr;
  # DEBUG Channel => Channel_48
  # DEBUG BEGIN_STMT
  _11 = (int) Group_40(D);
  _12 = Adc_axGroupStatus[_11].ResultsBufferPtr;
  _13 ={v} Adc_axGroupStatus[_11].ResultIndex;
  _14 = (unsigned int) _13;
  _15 = _14 * 2;
  Result_49 = _12 + _15;
  # DEBUG Result => Result_49
  # DEBUG BEGIN_STMT
  # DEBUG Ch => 0
  goto <bb 13>; [100.00%]

  <bb 3> [local count: 1034442873]:
  # DEBUG BEGIN_STMT
  _16 = (unsigned int) Ch_32;
  _17 = _16 * 2;
  _18 = Channel_48 + _17;
  ChIndex_50 = *_18;
  # DEBUG ChIndex => ChIndex_50
  # DEBUG BEGIN_STMT
  if (GrTriggerSrc_46 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 4> [local count: 341366146]:
  # DEBUG BEGIN_STMT
  _19 = (long unsigned int) PhysicalHwUnitId_43;
  _20 = AdcPtr_44->ChannelConfigsPtr;
  _21 = (unsigned int) ChIndex_50;
  _22 = _21 * 3;
  _23 = _20 + _22;
  _24 = _23->ChanIndex;
  _25 = (long unsigned int) _24;
  _26 = GroupPtr_45->Type;
  Adc_Sar_Ip_GetConvResult (_19, _25, _26, &AdcResult);

  <bb 5> [local count: 1034442873]:
  # DEBUG BEGIN_STMT
  _27 = AdcResult.ValidFlag;
  if (_27 != 0)
    goto <bb 7>; [96.34%]
  else
    goto <bb 14>; [3.66%]

  <bb 7> [local count: 996582262]:
  # DEBUG BEGIN_STMT
  _28 = GroupPtr_45->AdcGroupLimitcheck;
  if (_28 != 0)
    goto <bb 8>; [33.00%]
  else
    goto <bb 11>; [67.00%]

  <bb 8> [local count: 328872145]:
  # DEBUG BEGIN_STMT
  _29 = AdcResult.ConvData;
  Flag_55 = Adc_Ipw_CheckConversionValuesInRange (_29, Unit_42(D), ChIndex_50, CoreId_39(D));
  # DEBUG Flag => Flag_55
  # DEBUG BEGIN_STMT
  if (Flag_55 != 0)
    goto <bb 9>; [96.34%]
  else
    goto <bb 10>; [3.66%]

  <bb 9> [local count: 316835424]:
  # DEBUG BEGIN_STMT
  _30 = AdcResult.ConvData;
  # DEBUG GroupPtr => GroupPtr_45
  # DEBUG Result => Result_49
  # DEBUG GroupSamples => GroupSamples_52(D)
  # DEBUG Index => Ch_32
  # DEBUG ConvResult => _30
  # DEBUG INLINE_ENTRY Adc_Ipw_ReadData
  # DEBUG BEGIN_STMT
  _60 = (int) Ch_32;
  _61 = (int) GroupSamples_52(D);
  _62 = _60 * _61;
  _63 = (unsigned int) _62;
  _64 = _63 * 2;
  _65 = Result_49 + _64;
  *_65 = _30;
  # DEBUG BEGIN_STMT
  goto <bb 12>; [100.00%]

  <bb 10> [local count: 12036721]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_11].AlreadyConverted ={v} 1;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_11].LimitCheckFailed ={v} 1;
  # DEBUG BEGIN_STMT
  # DEBUG GroupPtr => NULL
  # DEBUG Result => NULL
  # DEBUG GroupSamples => NULL
  # DEBUG Index => NULL
  # DEBUG ConvResult => NULL
  # DEBUG ReturnValue => 1
  # DEBUG BEGIN_STMT
  goto <bb 14>; [100.00%]

  <bb 11> [local count: 667710118]:
  # DEBUG BEGIN_STMT
  _31 = AdcResult.ConvData;
  # DEBUG GroupPtr => GroupPtr_45
  # DEBUG Result => Result_49
  # DEBUG GroupSamples => GroupSamples_52(D)
  # DEBUG Index => Ch_32
  # DEBUG ConvResult => _31
  # DEBUG INLINE_ENTRY Adc_Ipw_ReadData
  # DEBUG BEGIN_STMT
  _66 = (int) Ch_32;
  _67 = (int) GroupSamples_52(D);
  _68 = _66 * _67;
  _69 = (unsigned int) _68;
  _70 = _69 * 2;
  _71 = Result_49 + _70;
  *_71 = _31;
  # DEBUG BEGIN_STMT
  # DEBUG GroupPtr => NULL
  # DEBUG Result => NULL
  # DEBUG GroupSamples => NULL
  # DEBUG Index => NULL
  # DEBUG ConvResult => NULL
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_11].LimitCheckFailed ={v} 0;

  <bb 12> [local count: 984545542]:
  # DEBUG GroupPtr => NULL
  # DEBUG Result => NULL
  # DEBUG GroupSamples => NULL
  # DEBUG Index => NULL
  # DEBUG ConvResult => NULL
  # DEBUG ReturnValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Ch_58 = Ch_32 + 1;
  # DEBUG Ch => Ch_58

  <bb 13> [local count: 1073741824]:
  # Ch_32 = PHI <0(2), Ch_58(12)>
  # DEBUG ReturnValue => 0
  # DEBUG Ch => Ch_32
  # DEBUG BEGIN_STMT
  if (Ch_32 < ChannelCount_47)
    goto <bb 3>; [96.34%]
  else
    goto <bb 14>; [3.66%]

  <bb 14> [local count: 89196283]:
  # ReturnValue_33 = PHI <1(10), 0(13), 1(5)>
  # DEBUG GroupPtr => NULL
  # DEBUG Result => NULL
  # DEBUG GroupSamples => NULL
  # DEBUG Index => NULL
  # DEBUG ConvResult => NULL
  # DEBUG ReturnValue => ReturnValue_33
  # DEBUG BEGIN_STMT
  AdcResult ={v} {CLOBBER};
  return ReturnValue_33;

}


