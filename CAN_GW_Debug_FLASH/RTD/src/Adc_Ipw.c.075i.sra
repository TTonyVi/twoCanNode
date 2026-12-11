Creating summary for Adc_GetCoreID/14:


Creating summary for Adc_Ipw_Calibrate/13:
  Descriptor for parameter 0 UnitD.6889
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 StatusD.6890
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6891
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_CheckConversionValuesInRange/12:
  Descriptor for parameter 0 ValueD.6866
    not a candidate for splitting
  Descriptor for parameter 1 LogicalHwUnitIdD.6867
    not a candidate for splitting
  Descriptor for parameter 2 ChannelIndexD.6868
    not a candidate for splitting
  Descriptor for parameter 3 CoreIdD.6869
    not a candidate for splitting


Creating summary for Adc_Ipw_ReadGroup/11:
  Descriptor for parameter 0 GroupD.6848
    not a candidate
  Descriptor for parameter 1 DataPtrD.6849
    not a candidate
  Descriptor for parameter 2 FlagD.6850
    unused with 1 call_uses
    by_ref with 1 pass throughs
  Descriptor for parameter 3 CoreIdD.6851
    not a candidate
----------------------------------------
  Descriptor for parameter 0 GroupD.6848
    not a candidate for splitting
  Descriptor for parameter 1 DataPtrD.6849
    not a candidate for splitting
  Descriptor for parameter 2 FlagD.6850
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 3 CoreIdD.6851
    not a candidate for splitting


Creating summary for Adc_Ipw_StopCurrentConversion/10:
  Descriptor for parameter 0 UnitD.6840
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6841
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6842
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_StartNormalConversion/9:
  Descriptor for parameter 0 UnitD.6831
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6832
    not a candidate for splitting


Creating summary for Adc_Ipw_DeInit/8:
  Descriptor for parameter 0 CoreIdD.6816
    not a candidate for splitting


Creating summary for Adc_Ipw_Init/7:
  Descriptor for parameter 0 IpwCfgD.6806
    not a candidate
  Descriptor for parameter 1 CoreIdD.6807
    unused with 0 call_uses
    not a candidate
----------------------------------------
  Descriptor for parameter 0 IpwCfgD.6806
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6807
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_ClearValidBit/6:
  Descriptor for parameter 0 UnitD.6793
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6794
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6795
    not a candidate for splitting


Creating summary for Adc_Ipw_PrepareGroupStart/5:
  Descriptor for parameter 0 UnitD.6786
    unused with 2 call_uses
    not a candidate
  Descriptor for parameter 1 GroupPtrD.6787
    not a candidate
  Descriptor for parameter 2 CoreIdD.6788
    unused with 2 call_uses
    not a candidate
----------------------------------------
  Descriptor for parameter 0 UnitD.6786
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupPtrD.6787
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6788
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_ReadGroupNoInt/4:
  Descriptor for parameter 0 GroupD.6772
    not a candidate
  Descriptor for parameter 1 DataPtrD.6773
    unused with 1 call_uses
    by_ref with 1 pass throughs
  Descriptor for parameter 2 FlagD.6774
    unused with 1 call_uses
    by_ref with 1 pass throughs
  Descriptor for parameter 3 CoreIdD.6775
    not a candidate
----------------------------------------
  Descriptor for parameter 0 GroupD.6772
    not a candidate for splitting
  Descriptor for parameter 1 DataPtrD.6773
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 2 FlagD.6774
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 3 CoreIdD.6775
    not a candidate for splitting


Creating summary for Adc_Ipw_GetChanResultNoInt/3:
  Descriptor for parameter 0 GroupD.6749
    not a candidate for splitting
  Descriptor for parameter 1 ConversionTypeD.6750
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6751
    not a candidate for splitting
  Descriptor for parameter 3 DataPtrD.6752
    not a candidate for splitting
  Descriptor for parameter 4 FlagD.6753
    not a candidate for splitting


Creating summary for Adc_Ipw_CalculateLastChan/2:
  Descriptor for parameter 0 GroupD.6738
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 ConversionTypeD.6739
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6740
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_Ipw_GetCmrRegister/1:
  Descriptor for parameter 0 UnitD.6723
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6724
    not a candidate for splitting
  Descriptor for parameter 2 CmrMaskD.6725
    not a candidate for splitting
  Descriptor for parameter 3 CoreIdD.6726
    not a candidate for splitting


Creating summary for Adc_Ipw_RemoveFromQueue/0:
  Descriptor for parameter 0 UnitD.6714
    not a candidate for splitting
  Descriptor for parameter 1 CurQueueIndexD.6715
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Adc_GetCoreID/14:
  Returns value
  No parameter information. 


Summary for node Adc_Ipw_Calibrate/13:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_Calibrate/13->Adc_Sar_Ip_DoCalibration/34:
    Parameter 0:
      Scalar param sources: 0, 2

Summary for node Adc_Ipw_CheckConversionValuesInRange/12:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting


Summary for node Adc_Ipw_ReadGroup/11:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 3:
    not a candidate for splitting

  Summary for edge Adc_Ipw_ReadGroup/11->Adc_Ipw_ReadGroupNoInt/4:
    return value used only to compute caller return value
    Parameter 0:
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 2
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 3:
      Scalar param sources: 3

Summary for node Adc_Ipw_StopCurrentConversion/10:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_StopCurrentConversion/10->Adc_Ipw_ClearValidBit/6:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 2
  Summary for edge Adc_Ipw_StopCurrentConversion/10->Adc_Sar_Ip_ClearStatusFlags/25:
    return value ignored
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:
  Summary for edge Adc_Ipw_StopCurrentConversion/10->Adc_Sar_Ip_AbortChain/31:
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:
    Parameter 2:
  Summary for edge Adc_Ipw_StopCurrentConversion/10->Adc_Sar_Ip_DisableNotifications/30:
    return value ignored
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:

Summary for node Adc_Ipw_StartNormalConversion/9:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Sar_Ip_StartConversion/27:
    return value ignored
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Sar_Ip_EnableNotifications/26:
    return value ignored
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Sar_Ip_ClearStatusFlags/25:
    return value ignored
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Sar_Ip_SetConversionMode/24:
    return value ignored
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Sar_Ip_ChainConfig/23:
    return value ignored
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Ipw_GetCmrRegister/1:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
    Parameter 3:
      Scalar param sources: 1
  Summary for edge Adc_Ipw_StartNormalConversion/9->Adc_Ipw_PrepareGroupStart/5:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1

Summary for node Adc_Ipw_DeInit/8:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Adc_Ipw_DeInit/8->Adc_Sar_Ip_Deinit/21:
    Parameter 0:
      Scalar param sources: 0

Summary for node Adc_Ipw_Init/7:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_Init/7->Adc_Sar_Ip_Init/20:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0

Summary for node Adc_Ipw_ClearValidBit/6:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Adc_Ipw_ClearValidBit/6->Adc_Sar_Ip_GetConvData/19:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0, 1, 2

Summary for node Adc_Ipw_PrepareGroupStart/5:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_PrepareGroupStart/5->Adc_Sar_Ip_SetSampleTimes/29:
    return value ignored
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Adc_Ipw_PrepareGroupStart/5->Adc_Sar_Ip_SetAveraging/28:
    return value ignored
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1

Summary for node Adc_Ipw_ReadGroupNoInt/4:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 2:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 3:
    not a candidate for splitting

  Summary for edge Adc_Ipw_ReadGroupNoInt/4->Adc_Ipw_GetChanResultNoInt/3:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0, 3
    Parameter 2:
      Scalar param sources: 3
    Parameter 3:
      Scalar param sources: 1
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 4:
      Scalar param sources: 2
      Pointer pass through from the param given above, safe_to_import_accesses: 0
  Summary for edge Adc_Ipw_ReadGroupNoInt/4->Adc_Sar_Ip_GetStatusFlags/32:
    Parameter 0:
      Scalar param sources: 3

Summary for node Adc_Ipw_GetChanResultNoInt/3:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting
  Descriptor for parameter 4:
    not a candidate for splitting

  Summary for edge Adc_Ipw_GetChanResultNoInt/3->Adc_Ipw_CheckConversionValuesInRange/12:
    Parameter 0:
    Parameter 1:
    Parameter 2:
    Parameter 3:
      Scalar param sources: 2
  Summary for edge Adc_Ipw_GetChanResultNoInt/3->Adc_Sar_Ip_GetConvResult/33:
    return value ignored
    Parameter 0:
    Parameter 1:
      Scalar param sources: 2
    Parameter 2:
      Scalar param sources: 1
    Parameter 3:
  Summary for edge Adc_Ipw_GetChanResultNoInt/3->Adc_Ipw_CalculateLastChan/2:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 2

Summary for node Adc_Ipw_CalculateLastChan/2:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_Ipw_CalculateLastChan/2->Adc_Sar_Ip_GetConvResult/33:
    return value ignored
    Parameter 0:
      Scalar param sources: 0, 2
    Parameter 1:
      Scalar param sources: 0, 2
    Parameter 2:
      Scalar param sources: 1
    Parameter 3:

Summary for node Adc_Ipw_GetCmrRegister/1:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting


Summary for node Adc_Ipw_RemoveFromQueue/0:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_Ipw_RemoveFromQueue/0->SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17:
    return value ignored
  Summary for edge Adc_Ipw_RemoveFromQueue/0->SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15:
    return value ignored


Function Adc_Ipw_RemoveFromQueue/0 disqualified because it cannot be made local.
Function Adc_Ipw_GetCmrRegister/1 disqualified because it cannot be made local.
Function Adc_Ipw_CheckConversionValuesInRange/12 disqualified because it cannot be made local.
Function Adc_Ipw_ClearValidBit/6 disqualified because it cannot be made local.
Function Adc_Ipw_Init/7 disqualified because it cannot be made local.
Function Adc_Ipw_DeInit/8 disqualified because it cannot be made local.
Function Adc_Ipw_StartNormalConversion/9 disqualified because it cannot be made local.
Function Adc_Ipw_StopCurrentConversion/10 disqualified because it cannot be made local.
Function Adc_Ipw_ReadGroup/11 disqualified because it cannot be made local.
Function Adc_Ipw_Calibrate/13 disqualified because it cannot be made local.
Function Adc_GetCoreID/14 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_Sar_Ip_DoCalibration/34 (Adc_Sar_Ip_DoCalibration) @06505540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_Calibrate/13 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_GetConvResult/33 (Adc_Sar_Ip_GetConvResult) @064f3ee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (495978525 (estimated locally),2.87 per call) Adc_Ipw_CalculateLastChan/2 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_GetStatusFlags/32 (Adc_Sar_Ip_GetStatusFlags) @064f3d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_ReadGroupNoInt/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_AbortChain/31 (Adc_Sar_Ip_AbortChain) @064f39a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_DisableNotifications/30 (Adc_Sar_Ip_DisableNotifications) @064f38c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_SetSampleTimes/29 (Adc_Sar_Ip_SetSampleTimes) @064f3700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_PrepareGroupStart/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_SetAveraging/28 (Adc_Sar_Ip_SetAveraging) @064f3620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_PrepareGroupStart/5 (217325344 (estimated locally),0.20 per call) 
  Calls: 
Adc_Sar_Ip_StartConversion/27 (Adc_Sar_Ip_StartConversion) @064f3460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_EnableNotifications/26 (Adc_Sar_Ip_EnableNotifications) @064f3380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (117816321 (estimated locally),0.11 per call) 
  Calls: 
Adc_Sar_Ip_ClearStatusFlags/25 (Adc_Sar_Ip_ClearStatusFlags) @064f32a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_SetConversionMode/24 (Adc_Sar_Ip_SetConversionMode) @064f31c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_ChainConfig/23 (Adc_Sar_Ip_ChainConfig) @064f30e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_axGroupStatus/22 (Adc_axGroupStatus) @064daab0
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_GetChanResultNoInt/3 (write) Adc_Ipw_DeInit/8 (write) Adc_Ipw_GetChanResultNoInt/3 (write) Adc_Ipw_DeInit/8 (write) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) 
  Availability: not_available
  Varpool flags:
Adc_Sar_Ip_Deinit/21 (Adc_Sar_Ip_Deinit) @064d5d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_DeInit/8 (71717363 (estimated locally),0.61 per call) 
  Calls: 
Adc_Sar_Ip_Init/20 (Adc_Sar_Ip_Init) @064d5b60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_Init/7 (162994008 (estimated locally),0.61 per call) 
  Calls: 
Adc_Sar_Ip_GetConvData/19 (Adc_Sar_Ip_GetConvData) @064d59a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_ClearValidBit/6 (955630225 (estimated locally),8.09 per call) 
  Calls: 
Adc_apxCfgPtr/18 (Adc_apxCfgPtr) @064da048
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_ClearValidBit/6 (read) Adc_Ipw_PrepareGroupStart/5 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_DeInit/8 (read) Adc_Ipw_ReadGroupNoInt/4 (read) Adc_Ipw_GetChanResultNoInt/3 (read) Adc_Ipw_CalculateLastChan/2 (read) Adc_Ipw_DeInit/8 (read) Adc_Ipw_StopCurrentConversion/10 (read) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_GetCmrRegister/1 (read) Adc_Ipw_CheckConversionValuesInRange/12 (read) Adc_Ipw_ClearValidBit/6 (read) Adc_Ipw_Calibrate/13 (read) 
  Availability: not_available
  Varpool flags:
SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17 (SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00) @064d5620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RemoveFromQueue/0 (909950694 (estimated locally),1.00 per call) 
  Calls: 
Adc_axUnitStatus/16 (Adc_axUnitStatus) @064cec60
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_ReadGroup/11 (read) 
  Availability: not_available
  Varpool flags:
SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15 (SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00) @064d5460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RemoveFromQueue/0 (909950694 (estimated locally),1.00 per call) 
  Calls: 
Adc_GetCoreID/14 (Adc_GetCoreID) @064d5000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_Calibrate/13 (Adc_Ipw_Calibrate) @064bdb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_DoCalibration/34 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_CheckConversionValuesInRange/12 (Adc_Ipw_CheckConversionValuesInRange) @064bd620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (493703603 (estimated locally),2.86 per call) 
  Calls: 
Adc_Ipw_ReadGroup/11 (Adc_Ipw_ReadGroup) @064bd0e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axUnitStatus/16 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) 
  Referring: 
  Availability: available
  Function flags: count:271146927 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_ReadGroupNoInt/4 (71806757 (estimated locally),0.26 per call) 
Adc_Ipw_StopCurrentConversion/10 (Adc_Ipw_StopCurrentConversion) @064bdd20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_ClearValidBit/6 (354334800 (estimated locally),0.33 per call) Adc_Sar_Ip_ClearStatusFlags/25 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_AbortChain/31 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_DisableNotifications/30 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_StartNormalConversion/9 (Adc_Ipw_StartNormalConversion) @064bda80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (read) Adc_axGroupStatus/22 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_StartConversion/27 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_EnableNotifications/26 (117816321 (estimated locally),0.11 per call) Adc_Sar_Ip_ClearStatusFlags/25 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_SetConversionMode/24 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_ChainConfig/23 (357019156 (estimated locally),0.33 per call) Adc_Ipw_GetCmrRegister/1 (357019156 (estimated locally),0.33 per call) Adc_Ipw_PrepareGroupStart/5 (357019156 (estimated locally),0.33 per call) 
Adc_Ipw_DeInit/8 (Adc_Ipw_DeInit) @064bd7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axGroupStatus/22 (write) Adc_axGroupStatus/22 (write) Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_Deinit/21 (71717363 (estimated locally),0.61 per call) 
Adc_Ipw_Init/7 (Adc_Ipw_Init) @064bd540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:268435456 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_Init/20 (162994008 (estimated locally),0.61 per call) 
Adc_Ipw_ClearValidBit/6 (Adc_Ipw_ClearValidBit) @064bd2a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_Sar_Ip_GetConvData/19 (955630225 (estimated locally),8.09 per call) 
Adc_Ipw_PrepareGroupStart/5 (Adc_Ipw_PrepareGroupStart) @064bd000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: Adc_Sar_Ip_SetSampleTimes/29 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_SetAveraging/28 (217325344 (estimated locally),0.20 per call) 
Adc_Ipw_ReadGroupNoInt/4 (Adc_Ipw_ReadGroupNoInt) @0638bb60
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_ReadGroup/11 (71806757 (estimated locally),0.26 per call) 
  Calls: Adc_Ipw_GetChanResultNoInt/3 (405337540 (estimated locally),0.38 per call) Adc_Sar_Ip_GetStatusFlags/32 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_GetChanResultNoInt/3 (Adc_Ipw_GetChanResultNoInt) @0638b620
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) Adc_axGroupStatus/22 (write) Adc_axGroupStatus/22 (write) 
  Referring: 
  Availability: local
  Function flags: count:172669232 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_ReadGroupNoInt/4 (405337540 (estimated locally),0.38 per call) 
  Calls: Adc_Ipw_CheckConversionValuesInRange/12 (493703603 (estimated locally),2.86 per call) Adc_Sar_Ip_GetConvResult/33 (495978525 (estimated locally),2.87 per call) Adc_Ipw_CalculateLastChan/2 (172669232 (estimated locally),1.00 per call) 
Adc_Ipw_CalculateLastChan/2 (Adc_Ipw_CalculateLastChan) @0638bd20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (172669232 (estimated locally),1.00 per call) 
  Calls: Adc_Sar_Ip_GetConvResult/33 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_GetCmrRegister/1 (Adc_Ipw_GetCmrRegister) @0638ba80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:268435456 (estimated locally) body optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/0 (Adc_Ipw_RemoveFromQueue) @0638b7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) 
  Referring: 
  Availability: available
  Function flags: count:909950694 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17 (909950694 (estimated locally),1.00 per call) SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15 (909950694 (estimated locally),1.00 per call) 
Adc_GetCoreID ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG CoreValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG CoreValue => 0
  # DEBUG BEGIN_STMT
  return 0;

}


Adc_Ipw_Calibrate (Adc_HwUnitType Unit, struct Adc_CalibrationStatusType * Status, uint32 CoreId)
{
  const Adc_HwUnitType PhysicalHwUnitId;
  Adc_Sar_Ip_StatusType AdcSarStatus;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_7(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_8(D);
  PhysicalHwUnitId_9 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_9
  # DEBUG BEGIN_STMT
  Status_10(D)->AdcUnitSelfTestStatus = 0;
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_9;
  AdcSarStatus_13 = Adc_Sar_Ip_DoCalibration (_4);
  # DEBUG AdcSarStatus => AdcSarStatus_13
  # DEBUG BEGIN_STMT
  if (AdcSarStatus_13 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Status_10(D)->AdcUnitSelfTestStatus = 1;

  <bb 4> [local count: 1073741824]:
  return;

}


Adc_Ipw_CheckConversionValuesInRange (Adc_ValueGroupType Value, Adc_HwUnitType LogicalHwUnitId, Adc_ChannelType ChannelIndex, uint32 CoreId)
{
  Adc_ValueGroupType LocalValue;
  const Adc_ValueGroupType HighLimit;
  const Adc_ValueGroupType LowLimit;
  const Adc_ChannelRangeSelectType ChRange;
  boolean ValInRange;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  const struct Adc_Ipw_ChannelConfig * _4;
  unsigned int _5;
  unsigned int _6;
  const struct Adc_Ipw_ChannelConfig * _7;
  signed short LocalValue.9_8;
  signed short _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_12(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_13(D);
  _4 = _2->AdcIpwChannelConfig[_3];
  _5 = (unsigned int) ChannelIndex_14(D);
  _6 = _5 * 20;
  _7 = _4 + _6;
  # DEBUG D#1 => &_7->ChannelLimitCheckingConfig
  # DEBUG ChannelLimitCheckingCfg => D#1
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 0
  # DEBUG BEGIN_STMT
  ChRange_15 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelRange;
  # DEBUG ChRange => ChRange_15
  # DEBUG BEGIN_STMT
  LowLimit_16 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelLowLimit;
  # DEBUG LowLimit => LowLimit_16
  # DEBUG BEGIN_STMT
  HighLimit_17 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelHighLimit;
  # DEBUG HighLimit => HighLimit_17
  # DEBUG BEGIN_STMT
  # DEBUG Shift => 1
  # DEBUG BEGIN_STMT
  # DEBUG AdcMask => 65535
  # DEBUG BEGIN_STMT
  # DEBUG LocalValue => Value_18(D)
  # DEBUG BEGIN_STMT
  LocalValue.9_8 = (signed short) Value_18(D);
  _9 = LocalValue.9_8 & 32767;
  LocalValue_19 = (Adc_ValueGroupType) _9;
  # DEBUG LocalValue => LocalValue_19
  # DEBUG BEGIN_STMT
  switch (ChRange_15) <default: <L25> [12.50%], case 0: <L0> [12.50%], case 1: <L1> [12.50%], case 2: <L6> [12.50%], case 3: <L10> [12.50%], case 4: <L13> [12.50%], case 5: <L16> [12.50%], case 6: <L19> [12.50%]>

  <bb 3> [local count: 134217728]:
<L0>:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  # DEBUG BEGIN_STMT
  goto <bb 18>; [100.00%]

  <bb 4> [local count: 134217728]:
<L1>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 < LocalValue_19)
    goto <bb 5>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 5> [local count: 67108864]:
  if (HighLimit_17 >= LocalValue_19)
    goto <bb 6>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 6> [local count: 33554432]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 7> [local count: 134217728]:
<L6>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 < LocalValue_19)
    goto <bb 9>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 8> [local count: 67108864]:
  if (LowLimit_16 >= LocalValue_19)
    goto <bb 9>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 9> [local count: 100663296]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 10> [local count: 134217728]:
<L10>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 >= LocalValue_19)
    goto <bb 11>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 11> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 12> [local count: 134217728]:
<L13>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 < LocalValue_19)
    goto <bb 13>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 13> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 14> [local count: 134217728]:
<L16>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 < LocalValue_19)
    goto <bb 15>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 15> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 16> [local count: 134217728]:
<L19>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 >= LocalValue_19)
    goto <bb 17>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 17> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1

  <bb 18> [local count: 1073741824]:
  # ValInRange_10 = PHI <1(3), 0(5), 1(9), 1(11), 1(13), 1(15), 1(17), 0(2), 0(4), 1(6), 0(8), 0(10), 0(12), 0(14), 0(16)>
<L25>:
  # DEBUG ValInRange => ValInRange_10
  # DEBUG BEGIN_STMT
  return ValInRange_10;

}


Adc_Ipw_ReadGroup (const Adc_GroupType Group, Adc_ValueGroupType * DataPtr, boolean * Flag, uint32 CoreId)
{
  Adc_StreamNumSampleType ResultIndex;
  uint32 DestOffset;
  Adc_ValueGroupType * ResultPtr;
  Adc_ChannelIndexType Index;
  const Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const Adc_GroupType GroupIndex;
  Adc_ChannelIndexType ChannelCount;
  Std_ReturnType ReadGroupRet;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  unsigned char _9;
  <unnamed type> _10;
  <unnamed type> _11;
  int _12;
  short unsigned int _13;
  int _14;
  <unnamed type> _15;
  short unsigned int _16;
  short unsigned int _17;
  short unsigned int _18;
  Adc_ValueGroupType * _19;
  unsigned int _20;
  unsigned int _21;
  short unsigned int _22;
  unsigned int _23;
  unsigned int _24;
  Adc_ValueGroupType * _25;
  short unsigned int _26;
  long unsigned int _27;

  <bb 2> [local count: 271146927]:
  # DEBUG BEGIN_STMT
  # DEBUG ReadGroupRet => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_35(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_36(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_37 = *_5;
  # DEBUG GroupIndex => GroupIndex_37
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_37;
  _8 = _7 * 68;
  GroupPtr_38 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_38
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_39 = GroupPtr_38->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_39
  # DEBUG BEGIN_STMT
  # DEBUG Index => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultPtr => 0B
  # DEBUG BEGIN_STMT
  # DEBUG DestOffset => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultIndex => 0
  # DEBUG BEGIN_STMT
  _9 = GroupPtr_38->AdcWithoutInterrupt;
  if (_9 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 3> [local count: 92189956]:
  # DEBUG BEGIN_STMT
  _10 = GroupPtr_38->Type;
  if (_10 == 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 6>; [33.00%]

  <bb 4> [local count: 61767271]:
  # DEBUG BEGIN_STMT
  _11 = GroupPtr_38->TriggerSource;
  if (_11 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 30883635]:
  # DEBUG BEGIN_STMT
  _12 = (int) LogicalHwUnitId_39;
  _13 ={v} Adc_axUnitStatus[_12].SwNormalQueue[0];
  if (_13 != Group_36(D))
    goto <bb 13>; [66.00%]
  else
    goto <bb 6>; [34.00%]

  <bb 6> [local count: 71806757]:
  # DEBUG ReadGroupRet => NULL
  # DEBUG BEGIN_STMT
  ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  # DEBUG ReadGroupRet => ReadGroupRet_51
  goto <bb 13>; [100.00%]

  <bb 7> [local count: 178956971]:
  # DEBUG BEGIN_STMT
  ChannelCount_40 = GroupPtr_38->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_40
  # DEBUG BEGIN_STMT
  _14 = (int) Group_36(D);
  _15 ={v} Adc_axGroupStatus[_14].Conversion;
  if (_15 == 1)
    goto <bb 13>; [34.00%]
  else
    goto <bb 8>; [66.00%]

  <bb 8> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _16 ={v} Adc_axGroupStatus[_14].ResultIndex;
  ResultIndex_41 = _16 + 65535;
  # DEBUG ResultIndex => ResultIndex_41
  # DEBUG BEGIN_STMT
  _17 ={v} Adc_axGroupStatus[_14].ResultIndex;
  if (_17 == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _18 = GroupPtr_38->NumSamples;
  ResultIndex_42 = _18 + 65535;
  # DEBUG ResultIndex => ResultIndex_42

  <bb 10> [local count: 118111600]:
  # ResultIndex_31 = PHI <ResultIndex_41(8), ResultIndex_42(9)>
  # DEBUG ResultIndex => ResultIndex_31
  # DEBUG BEGIN_STMT
  _19 = Adc_axGroupStatus[_14].ResultsBufferPtr;
  _20 = (unsigned int) ResultIndex_31;
  _21 = _20 * 2;
  ResultPtr_43 = _19 + _21;
  # DEBUG ResultPtr => ResultPtr_43
  # DEBUG BEGIN_STMT
  _22 = GroupPtr_38->NumSamples;
  DestOffset_44 = (uint32) _22;
  # DEBUG DestOffset => DestOffset_44
  # DEBUG BEGIN_STMT
  # DEBUG Index => 0
  goto <bb 12>; [100.00%]

  <bb 11> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _23 = (unsigned int) Index_29;
  _24 = _23 * 2;
  _25 = DataPtr_45(D) + _24;
  _26 = *ResultPtr_30;
  *_25 = _26;
  # DEBUG BEGIN_STMT
  _27 = DestOffset_44 * 2;
  ResultPtr_47 = ResultPtr_30 + _27;
  # DEBUG ResultPtr => ResultPtr_47
  # DEBUG BEGIN_STMT
  Index_48 = Index_29 + 1;
  # DEBUG Index => Index_48

  <bb 12> [local count: 1073741824]:
  # Index_29 = PHI <0(10), Index_48(11)>
  # ResultPtr_30 = PHI <ResultPtr_43(10), ResultPtr_47(11)>
  # DEBUG ResultPtr => ResultPtr_30
  # DEBUG Index => Index_29
  # DEBUG BEGIN_STMT
  if (Index_29 < ChannelCount_40)
    goto <bb 11>; [89.00%]
  else
    goto <bb 13>; [11.00%]

  <bb 13> [local count: 271146927]:
  # ReadGroupRet_28 = PHI <ReadGroupRet_51(6), 1(7), 0(12), 1(5)>
  # DEBUG ReadGroupRet => ReadGroupRet_28
  # DEBUG BEGIN_STMT
  return ReadGroupRet_28;

}


Adc_Ipw_StopCurrentConversion (Adc_HwUnitType Unit, Adc_GroupType Group, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_Sar_Ip_StatusType AdcSarStatus;
  Std_ReturnType Status;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG Status => 0
  # DEBUG BEGIN_STMT
  # DEBUG AdcSarStatus => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_8(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_9(D);
  PhysicalHwUnitId_10 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_10
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_10;
  Adc_Sar_Ip_DisableNotifications (_4, 1);
  # DEBUG BEGIN_STMT
  AdcSarStatus_13 = Adc_Sar_Ip_AbortChain (_4, 1, 0);
  # DEBUG AdcSarStatus => AdcSarStatus_13
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_ClearStatusFlags (_4, 1);
  # DEBUG BEGIN_STMT
  if (AdcSarStatus_13 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 3>; [33.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_ClearValidBit (Unit_9(D), Group_15(D), CoreId_8(D));

  <bb 4> [local count: 1073741824]:
  # Status_5 = PHI <1(2), 0(3)>
  # DEBUG Status => Status_5
  # DEBUG BEGIN_STMT
  return Status_5;

}


Adc_Ipw_StartNormalConversion (Adc_HwUnitType Unit, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  struct Adc_Sar_Ip_ChansIdxMaskType CmrMask;
  Adc_GroupType GroupIndex;
  Adc_GroupType Group;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  short unsigned int _4;
  const uint16 * _5;
  unsigned int _6;
  unsigned int _7;
  const uint16 * _8;
  const struct Adc_GroupConfigurationType * _9;
  unsigned int _10;
  unsigned int _11;
  int _12;
  _Bool _13;
  <unnamed type> _14;
  long unsigned int _15;
  <unnamed type> _16;
  unsigned char _17;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG Group => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_21(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_22(D);
  PhysicalHwUnitId_23 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_23
  # DEBUG BEGIN_STMT
  _4 ={v} Adc_axUnitStatus[_3].SwNormalQueueIndex;
  if (_4 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 3> [local count: 536870911]:
  # DEBUG BEGIN_STMT
  Group_24 ={v} Adc_axUnitStatus[_3].SwNormalQueue[0];
  # DEBUG Group => Group_24
  # DEBUG BEGIN_STMT
  _5 = _1->GroupIdToIndexMapPtr;
  _6 = (unsigned int) Group_24;
  _7 = _6 * 2;
  _8 = _5 + _7;
  GroupIndex_25 = *_8;
  # DEBUG GroupIndex => GroupIndex_25
  # DEBUG BEGIN_STMT
  _9 = _1->GroupsPtr;
  _10 = (unsigned int) GroupIndex_25;
  _11 = _10 * 68;
  GroupPtr_26 = _9 + _11;
  # DEBUG GroupPtr => GroupPtr_26
  # DEBUG BEGIN_STMT
  _12 = (int) Group_24;
  _13 ={v} Adc_axGroupStatus[_12].LimitCheckFailed;
  if (_13 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 5>; [33.00%]

  <bb 4> [local count: 359703512]:
  _14 = GroupPtr_26->Mode;
  if (_14 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 5> [local count: 357019156]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_PrepareGroupStart (Unit_22(D), GroupPtr_26, CoreId_21(D));
  # DEBUG BEGIN_STMT
  Adc_Ipw_GetCmrRegister (Unit_22(D), Group_24, &CmrMask, CoreId_21(D));
  # DEBUG BEGIN_STMT
  _15 = (long unsigned int) PhysicalHwUnitId_23;
  Adc_Sar_Ip_ChainConfig (_15, &CmrMask, 0);
  # DEBUG BEGIN_STMT
  _16 = GroupPtr_26->Mode;
  Adc_Sar_Ip_SetConversionMode (_15, _16);
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_ClearStatusFlags (_15, 1);
  # DEBUG BEGIN_STMT
  _17 = GroupPtr_26->AdcWithoutInterrupt;
  if (_17 == 0)
    goto <bb 6>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 6> [local count: 117816321]:
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_EnableNotifications (_15, 1);

  <bb 7> [local count: 357019156]:
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_StartConversion (_15, 0);

  <bb 8> [local count: 1073741824]:
  CmrMask ={v} {CLOBBER};
  return;

}


Adc_Ipw_DeInit (uint32 CoreId)
{
  Std_ReturnType ReturnStatus;
  Adc_Sar_Ip_StatusType IpStatus;
  Adc_GroupType GroupIter;
  Adc_GroupType GroupId;
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  unsigned char _4;
  long unsigned int _5;
  const struct Adc_GroupConfigurationType * _7;
  unsigned int _8;
  unsigned int _9;
  const struct Adc_GroupConfigurationType * _10;
  int _11;
  const struct Adc_ConfigType * _12;
  short unsigned int _13;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupId => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIter => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ReturnStatus => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_22(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_14;
  _4 = _2->Mapping.AdcHwUnitArr[_3];
  if (_4 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 4> [local count: 71717363]:
  # DEBUG BEGIN_STMT
  PhysicalHwUnitId_27 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_27
  # DEBUG BEGIN_STMT
  _5 = (long unsigned int) PhysicalHwUnitId_27;
  IpStatus_29 = Adc_Sar_Ip_Deinit (_5);
  # DEBUG IpStatus => IpStatus_29
  # DEBUG BEGIN_STMT
  if (IpStatus_29 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 35858682]:
  # DEBUG BEGIN_STMT
  # DEBUG ReturnStatus => 1

  <bb 6> [local count: 354334800]:
  # ReturnStatus_16 = PHI <ReturnStatus_17(3), ReturnStatus_17(4), 1(5)>
  # DEBUG ReturnStatus => ReturnStatus_16
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_30 = LogicalHwUnitId_14 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_30

  <bb 7> [local count: 472446400]:
  # LogicalHwUnitId_14 = PHI <0(2), LogicalHwUnitId_30(6)>
  # ReturnStatus_17 = PHI <0(2), ReturnStatus_16(6)>
  # DEBUG ReturnStatus => ReturnStatus_17
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_14
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_14 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 118111600]:
  # ReturnStatus_6 = PHI <ReturnStatus_17(7)>
  goto <bb 10>; [100.00%]

  <bb 9> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _7 = _12->GroupsPtr;
  _8 = (unsigned int) GroupIter_15;
  _9 = _8 * 68;
  _10 = _7 + _9;
  GroupId_23 = _10->GroupId;
  # DEBUG GroupId => GroupId_23
  # DEBUG BEGIN_STMT
  _11 = (int) GroupId_23;
  Adc_axGroupStatus[_11].ResultsBufferPtr = 0B;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_11].Notification = 0;
  # DEBUG BEGIN_STMT
  GroupIter_26 = GroupIter_15 + 1;
  # DEBUG GroupIter => GroupIter_26

  <bb 10> [local count: 1073741824]:
  # GroupIter_15 = PHI <GroupIter_26(9), 0(8)>
  # DEBUG GroupIter => GroupIter_15
  # DEBUG BEGIN_STMT
  _12 = Adc_apxCfgPtr[CoreId_22(D)];
  _13 = _12->GroupCount;
  if (_13 > GroupIter_15)
    goto <bb 9>; [89.00%]
  else
    goto <bb 11>; [11.00%]

  <bb 11> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  return ReturnStatus_6;

}


Adc_Ipw_Init (const struct Adc_Ipw_Config * IpwCfg, const uint32 CoreId)
{
  Std_ReturnType TimeOutStatus;
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  int _1;
  unsigned char _2;
  long unsigned int _4;
  const struct Adc_Sar_Ip_ConfigType * _5;
  <unnamed type> _6;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _1 = (int) LogicalHwUnitId_7;
  _2 = IpwCfg_13(D)->Mapping.AdcHwUnitArr[_1];
  if (_2 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 4> [local count: 162994008]:
  # DEBUG BEGIN_STMT
  PhysicalHwUnitId_14 = IpwCfg_13(D)->AdcPhysicalIdArr[_1];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_14
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_14;
  _5 = IpwCfg_13(D)->AdcConfigPtrArr[_1];
  _6 = Adc_Sar_Ip_Init (_4, _5);
  if (_6 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 81497004]:
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 1

  <bb 6> [local count: 805306369]:
  # TimeOutStatus_8 = PHI <TimeOutStatus_9(3), TimeOutStatus_9(4), 1(5)>
  # DEBUG TimeOutStatus => TimeOutStatus_8
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_16 = LogicalHwUnitId_7 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_16

  <bb 7> [local count: 1073741824]:
  # LogicalHwUnitId_7 = PHI <0(2), LogicalHwUnitId_16(6)>
  # TimeOutStatus_9 = PHI <0(2), TimeOutStatus_8(6)>
  # DEBUG TimeOutStatus => TimeOutStatus_9
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_7
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_7 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 268435456]:
  # TimeOutStatus_3 = PHI <TimeOutStatus_9(7)>
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return TimeOutStatus_3;

}


Adc_Ipw_ClearValidBit (Adc_HwUnitType Unit, Adc_GroupType Group, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_GroupType GroupIndex;
  Adc_ChannelIndexType ChannelCount;
  Adc_ChannelType ChIndexTemp;
  Adc_ChannelIndexType ChTemp;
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
  const struct Adc_GroupConfigurationType * _11;
  const struct Adc_ConfigType * _12;
  const struct Adc_GroupConfigurationType * _13;
  const struct Adc_GroupConfigurationType * _14;
  const Adc_GroupDefType * _15;
  unsigned int _16;
  unsigned int _17;
  const Adc_GroupDefType * _18;
  long unsigned int _19;
  const struct Adc_Ipw_Config * _20;
  const struct Adc_Sar_Ip_ConfigType * _21;
  const struct Adc_Sar_Ip_ChanConfigType * _22;
  unsigned int _23;
  unsigned int _24;
  const struct Adc_Sar_Ip_ChanConfigType * _25;
  unsigned char _26;
  long unsigned int _27;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_31(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_32(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_33 = *_5;
  # DEBUG GroupIndex => GroupIndex_33
  # DEBUG BEGIN_STMT
  _6 = _1->AdcIpwConfigPtr;
  _7 = (int) Unit_34(D);
  PhysicalHwUnitId_35 = _6->AdcPhysicalIdArr[_7];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_35
  # DEBUG BEGIN_STMT
  _8 = _1->GroupsPtr;
  _9 = (unsigned int) GroupIndex_33;
  _10 = _9 * 68;
  _11 = _8 + _10;
  ChannelCount_36 = _11->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_36
  # DEBUG BEGIN_STMT
  # DEBUG ChTemp => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _12 = Adc_apxCfgPtr[CoreId_31(D)];
  _13 = _12->GroupsPtr;
  _14 = _13 + _10;
  _15 = _14->AssignmentPtr;
  _16 = (unsigned int) ChTemp_28;
  _17 = _16 * 2;
  _18 = _15 + _17;
  ChIndexTemp_37 = *_18;
  # DEBUG ChIndexTemp => ChIndexTemp_37
  # DEBUG BEGIN_STMT
  _19 = (long unsigned int) PhysicalHwUnitId_35;
  _20 = _12->AdcIpwConfigPtr;
  _21 = _20->AdcConfigPtrArr[_7];
  _22 = _21->ChannelConfigsPtr;
  _23 = (unsigned int) ChIndexTemp_37;
  _24 = _23 * 3;
  _25 = _22 + _24;
  _26 = _25->ChanIndex;
  _27 = (long unsigned int) _26;
  Adc_Sar_Ip_GetConvData (_19, _27);
  # DEBUG BEGIN_STMT
  ChTemp_39 = ChTemp_28 + 1;
  # DEBUG ChTemp => ChTemp_39

  <bb 4> [local count: 1073741824]:
  # ChTemp_28 = PHI <0(2), ChTemp_39(3)>
  # DEBUG ChTemp => ChTemp_28
  # DEBUG BEGIN_STMT
  if (ChTemp_28 < ChannelCount_36)
    goto <bb 3>; [89.00%]
  else
    goto <bb 5>; [11.00%]

  <bb 5> [local count: 118111600]:
  return;

}


Adc_Ipw_PrepareGroupStart (Adc_HwUnitType Unit, const struct Adc_GroupConfigurationType * GroupPtr, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  const Adc_ConversionTimeType * ConvTimePtr;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  const struct Adc_Ipw_GroupConfig * _4;
  unsigned char _5;
  long unsigned int _6;
  <unnamed type> _7;
  const struct Adc_Ipw_GroupConfig * _8;
  long unsigned int _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_12(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_13(D);
  PhysicalHwUnitId_14 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_14
  # DEBUG BEGIN_STMT
  _4 = GroupPtr_15(D)->AdcIpwGroupConfigPtr;
  _5 = _4->GroupAvgEnable;
  if (_5 == 1)
    goto <bb 3>; [20.24%]
  else
    goto <bb 4>; [79.76%]

  <bb 3> [local count: 217325344]:
  # DEBUG BEGIN_STMT
  _6 = (long unsigned int) PhysicalHwUnitId_14;
  _7 = _4->GroupAvgSelect;
  Adc_Sar_Ip_SetAveraging (_6, 1, _7);

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _8 = GroupPtr_15(D)->AdcIpwGroupConfigPtr;
  ConvTimePtr_17 = &_8->ConvTime;
  # DEBUG ConvTimePtr => ConvTimePtr_17
  # DEBUG BEGIN_STMT
  _9 = (long unsigned int) PhysicalHwUnitId_14;
  Adc_Sar_Ip_SetSampleTimes (_9, ConvTimePtr_17);
  # DEBUG BEGIN_STMT
  return;

}


Adc_Ipw_ReadGroupNoInt (const Adc_GroupType Group, Adc_ValueGroupType * DataPtr, boolean * Flag, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const Adc_GroupType GroupIndex;
  uint32 IsrFlags;
  Adc_Sar_Ip_ConvChainType ConversionType;
  Std_ReturnType ReadGroupRet;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  const struct Adc_Ipw_Config * _9;
  int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ReadGroupRet => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG bCompletedConvChain => 0
  # DEBUG BEGIN_STMT
  # DEBUG IsrFlags => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_17(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_18(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_19 = *_5;
  # DEBUG GroupIndex => GroupIndex_19
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_19;
  _8 = _7 * 68;
  GroupPtr_20 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_20
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_21 = GroupPtr_20->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_21
  # DEBUG BEGIN_STMT
  _9 = _1->AdcIpwConfigPtr;
  _10 = (int) LogicalHwUnitId_21;
  PhysicalHwUnitId_22 = _9->AdcPhysicalIdArr[_10];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_22
  # DEBUG BEGIN_STMT
  _11 = (long unsigned int) PhysicalHwUnitId_22;
  IsrFlags_24 = Adc_Sar_Ip_GetStatusFlags (_11);
  # DEBUG IsrFlags => IsrFlags_24
  # DEBUG BEGIN_STMT
  ConversionType_25 = GroupPtr_20->Type;
  # DEBUG ConversionType => ConversionType_25
  # DEBUG BEGIN_STMT
  if (ConversionType_25 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  _12 = IsrFlags_24 & 1;
  if (_12 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 805306369]:
  if (ConversionType_25 == 1)
    goto <bb 5>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 5> [local count: 273804168]:
  _13 = IsrFlags_24 & 4;
  if (_13 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 405337540]:
  # DEBUG BEGIN_STMT
  # DEBUG bCompletedConvChain => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  ReadGroupRet_29 = Adc_Ipw_GetChanResultNoInt (Group_18(D), ConversionType_25, CoreId_17(D), DataPtr_26(D), Flag_27(D));
  # DEBUG ReadGroupRet => ReadGroupRet_29

  <bb 7> [local count: 1073741824]:
  # ReadGroupRet_14 = PHI <ReadGroupRet_29(6), 1(5), 1(4)>
  # DEBUG bCompletedConvChain => NULL
  # DEBUG ReadGroupRet => ReadGroupRet_14
  # DEBUG BEGIN_STMT
  return ReadGroupRet_14;

}


Adc_Ipw_GetChanResultNoInt (const Adc_GroupType Group, const Adc_Sar_Ip_ConvChainType ConversionType, const uint32 CoreId, Adc_ValueGroupType * DataPtr, boolean * Flag)
{
  boolean WriteFlag;
  uint16 ConvData;
  struct Adc_Sar_Ip_ChanResultType AdcResult;
  Adc_ChannelIndexType ChannelCount;
  Std_ReturnType ReadGroupRet;
  const struct Adc_Sar_Ip_ConfigType * AdcPtr;
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const Adc_GroupType GroupIndex;
  Adc_ChannelType ChIndex;
  Adc_ChannelIndexType Channel;
  struct Adc_Sar_Ip_ChanResultType AdcResultLastCh;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  const struct Adc_Ipw_Config * _9;
  int _10;
  _Bool _11;
  const Adc_GroupDefType * _12;
  unsigned int _13;
  unsigned int _14;
  const Adc_GroupDefType * _15;
  const struct Adc_Sar_Ip_ChanConfigType * _16;
  unsigned int _17;
  unsigned int _18;
  const struct Adc_Sar_Ip_ChanConfigType * _19;
  unsigned char _20;
  unsigned char _21;
  long unsigned int _22;
  long unsigned int _23;
  _Bool _24;
  _Bool _25;
  _Bool _26;
  int _27;
  int _28;
  Adc_ValueGroupType * _29;

  <bb 2> [local count: 172669232]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_41(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_42(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_43 = *_5;
  # DEBUG GroupIndex => GroupIndex_43
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_43;
  _8 = _7 * 68;
  GroupPtr_44 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_44
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_45 = GroupPtr_44->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_45
  # DEBUG BEGIN_STMT
  _9 = _1->AdcIpwConfigPtr;
  _10 = (int) LogicalHwUnitId_45;
  PhysicalHwUnitId_46 = _9->AdcPhysicalIdArr[_10];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_46
  # DEBUG BEGIN_STMT
  AdcPtr_47 = _9->AdcConfigPtrArr[_10];
  # DEBUG AdcPtr => AdcPtr_47
  # DEBUG BEGIN_STMT
  # DEBUG ReadGroupRet => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG WriteFlag => 1
  # DEBUG BEGIN_STMT
  ChannelCount_49 = GroupPtr_44->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_49
  # DEBUG BEGIN_STMT
  AdcResultLastCh = Adc_Ipw_CalculateLastChan (Group_42(D), ConversionType_50(D), CoreId_41(D)); [return slot optimization]
  # DEBUG BEGIN_STMT
  _11 = AdcResultLastCh.ValidFlag;
  if (_11 != 0)
    goto <bb 16>; [50.00%]
  else
    goto <bb 15>; [50.00%]

  <bb 16> [local count: 86334616]:
  goto <bb 14>; [100.00%]

  <bb 3> [local count: 1014686025]:
  # DEBUG BEGIN_STMT
  _12 = GroupPtr_44->AssignmentPtr;
  _13 = (unsigned int) Channel_30;
  _14 = _13 * 2;
  _15 = _12 + _14;
  ChIndex_53 = *_15;
  # DEBUG ChIndex => ChIndex_53
  # DEBUG BEGIN_STMT
  _16 = AdcPtr_47->ChannelConfigsPtr;
  _17 = (unsigned int) ChIndex_53;
  _18 = _17 * 3;
  _19 = _16 + _18;
  _20 = _19->ChanIndex;
  _21 = AdcResultLastCh.AdcChnIdx;
  if (_20 != _21)
    goto <bb 4>; [48.88%]
  else
    goto <bb 6>; [51.12%]

  <bb 4> [local count: 495978525]:
  # DEBUG BEGIN_STMT
  _22 = (long unsigned int) PhysicalHwUnitId_46;
  _23 = (long unsigned int) _20;
  Adc_Sar_Ip_GetConvResult (_22, _23, ConversionType_50(D), &AdcResult);
  # DEBUG BEGIN_STMT
  _24 = AdcResult.ValidFlag;
  if (_24 != 0)
    goto <bb 5>; [94.50%]
  else
    goto <bb 15>; [5.50%]

  <bb 5> [local count: 468699706]:
  # DEBUG BEGIN_STMT
  ConvData_56 = AdcResult.ConvData;
  # DEBUG ConvData => ConvData_56
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 518707499]:
  # DEBUG BEGIN_STMT
  ConvData_54 = AdcResultLastCh.ConvData;
  # DEBUG ConvData => ConvData_54

  <bb 7> [local count: 987407206]:
  # ConvData_33 = PHI <ConvData_56(5), ConvData_54(6)>
  # DEBUG ConvData => ConvData_33
  # DEBUG BEGIN_STMT
  _25 = GroupPtr_44->AdcGroupLimitcheck;
  if (_25 != 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 8> [local count: 493703603]:
  # DEBUG BEGIN_STMT
  _26 = Adc_Ipw_CheckConversionValuesInRange (ConvData_33, LogicalHwUnitId_45, ChIndex_53, CoreId_41(D));
  *Flag_57(D) = _26;
  # DEBUG BEGIN_STMT
  if (_26 != 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 9> [local count: 246851801]:
  # DEBUG BEGIN_STMT
  _27 = (int) Group_42(D);
  Adc_axGroupStatus[_27].LimitCheckFailed ={v} 1;
  # DEBUG BEGIN_STMT
  # DEBUG ReadGroupRet => 1
  # DEBUG BEGIN_STMT
  # DEBUG WriteFlag => 0
  # DEBUG ReadGroupRet => 1
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 10> [local count: 246851801]:
  # DEBUG BEGIN_STMT
  _28 = (int) Group_42(D);
  Adc_axGroupStatus[_28].LimitCheckFailed ={v} 0;

  <bb 11> [local count: 740555405]:
  # DEBUG WriteFlag => WriteFlag_34
  # DEBUG ReadGroupRet => ReadGroupRet_31
  # DEBUG BEGIN_STMT
  if (WriteFlag_34 != 0)
    goto <bb 12>; [50.00%]
  else
    goto <bb 13>; [50.00%]

  <bb 12> [local count: 370277702]:
  # DEBUG BEGIN_STMT
  _29 = DataPtr_61(D) + _14;
  *_29 = ConvData_33;

  <bb 13> [local count: 987407206]:
  # ReadGroupRet_48 = PHI <ReadGroupRet_31(11), ReadGroupRet_31(12), 1(9)>
  # WriteFlag_52 = PHI <WriteFlag_34(11), 1(12), 0(9)>
  # DEBUG BEGIN_STMT
  Channel_63 = Channel_30 + 1;
  # DEBUG Channel => Channel_63

  <bb 14> [local count: 1073741824]:
  # Channel_30 = PHI <Channel_63(13), 0(16)>
  # ReadGroupRet_31 = PHI <ReadGroupRet_48(13), 0(16)>
  # WriteFlag_34 = PHI <WriteFlag_52(13), 1(16)>
  # DEBUG WriteFlag => WriteFlag_34
  # DEBUG ReadGroupRet => ReadGroupRet_31
  # DEBUG Channel => Channel_30
  # DEBUG BEGIN_STMT
  if (Channel_30 < ChannelCount_49)
    goto <bb 3>; [94.50%]
  else
    goto <bb 15>; [5.50%]

  <bb 15> [local count: 172669235]:
  # ReadGroupRet_32 = PHI <ReadGroupRet_31(14), 1(2), 1(4)>
  # DEBUG ReadGroupRet => ReadGroupRet_32
  # DEBUG BEGIN_STMT
  AdcResultLastCh ={v} {CLOBBER};
  AdcResult ={v} {CLOBBER};
  return ReadGroupRet_32;

}


Adc_Ipw_CalculateLastChan (const Adc_GroupType Group, const Adc_Sar_Ip_ConvChainType ConversionType, const uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  const Adc_GroupType GroupIndex;
  Adc_ChannelType LastCh;
  struct Adc_Sar_Ip_ChanResultType AdcResultLastCh;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  const struct Adc_GroupConfigurationType * _9;
  const struct Adc_Ipw_Config * _10;
  int _11;
  long unsigned int _12;
  long unsigned int _13;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_15(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_16(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_17 = *_5;
  # DEBUG GroupIndex => GroupIndex_17
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_17;
  _8 = _7 * 68;
  _9 = _6 + _8;
  LogicalHwUnitId_18 = _9->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_18
  # DEBUG BEGIN_STMT
  _10 = _1->AdcIpwConfigPtr;
  _11 = (int) LogicalHwUnitId_18;
  PhysicalHwUnitId_19 = _10->AdcPhysicalIdArr[_11];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_19
  # DEBUG BEGIN_STMT
  # DEBUG GroupPtr => _9
  # DEBUG BEGIN_STMT
  LastCh_20 = _9->LastCh;
  # DEBUG LastCh => LastCh_20
  # DEBUG BEGIN_STMT
  AdcResultLastCh.ConvData = 0;
  # DEBUG BEGIN_STMT
  AdcResultLastCh.AdcChnIdx = 0;
  # DEBUG BEGIN_STMT
  AdcResultLastCh.ValidFlag = 0;
  # DEBUG BEGIN_STMT
  AdcResultLastCh.OverWrittenFlag = 0;
  # DEBUG BEGIN_STMT
  _12 = (long unsigned int) PhysicalHwUnitId_19;
  _13 = (long unsigned int) LastCh_20;
  Adc_Sar_Ip_GetConvResult (_12, _13, ConversionType_25(D), &AdcResultLastCh);
  # DEBUG BEGIN_STMT
  <retval> = AdcResultLastCh;
  AdcResultLastCh ={v} {CLOBBER};
  return <retval>;

}


Adc_Ipw_GetCmrRegister (Adc_HwUnitType Unit, Adc_GroupType Group, struct Adc_ChansIdxMaskType * CmrMask, uint32 CoreId)
{
  uint8 i;
  const struct Adc_GroupConfigurationType * GroupPtr;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  int _9;
  int _10;
  long unsigned int _11;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_17(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_18(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_19 = *_5;
  # DEBUG GroupIndex => GroupIndex_19
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_19;
  _8 = _7 * 68;
  GroupPtr_20 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_20
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _9 = (int) i_12;
  CmrMask_21(D)->ChanMaskArr[_9] = 0;
  # DEBUG BEGIN_STMT
  i_25 = i_12 + 1;
  # DEBUG i => i_25

  <bb 4> [local count: 1073741824]:
  # i_12 = PHI <0(2), i_25(3)>
  # DEBUG i => i_12
  # DEBUG BEGIN_STMT
  if (i_12 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 268435456]:
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _10 = (int) i_13;
  _11 = GroupPtr_20->AssignedChannelMask.ChanMaskArr[_10];
  CmrMask_21(D)->ChanMaskArr[_10] = _11;
  # DEBUG BEGIN_STMT
  i_23 = i_13 + 1;
  # DEBUG i => i_23

  <bb 6> [local count: 1073741824]:
  # i_13 = PHI <i_23(5), 0(8)>
  # DEBUG i => i_13
  # DEBUG BEGIN_STMT
  if (i_13 != 3)
    goto <bb 5>; [75.00%]
  else
    goto <bb 7>; [25.00%]

  <bb 7> [local count: 268435456]:
  return;

}


Adc_Ipw_RemoveFromQueue (const Adc_HwUnitType Unit, const Adc_QueueIndexType CurQueueIndex)
{
  Adc_QueueIndexType CurrentIndex;
  Adc_QueueIndexType PositionIndex;
  int _1;
  int _2;
  unsigned int _3;
  unsigned int _4;
  short unsigned int _5;
  short unsigned int _6;
  short unsigned int _7;

  <bb 2> [local count: 909950694]:
  # DEBUG BEGIN_STMT
  # DEBUG PositionIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG CurrentIndex => 0
  # DEBUG BEGIN_STMT
  SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00 ();
  # DEBUG BEGIN_STMT
  _1 = (int) Unit_13(D);
  CurrentIndex_14 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  # DEBUG CurrentIndex => CurrentIndex_14
  # DEBUG BEGIN_STMT
  if (CurrentIndex_14 <= 1)
    goto <bb 3>; [41.00%]
  else
    goto <bb 4>; [59.00%]

  <bb 3> [local count: 373079781]:
  # DEBUG BEGIN_STMT
  Adc_axUnitStatus[_1].SwNormalQueueIndex ={v} 0;
  goto <bb 8>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  PositionIndex_16 = CurQueueIndex_15(D) + 1;
  # DEBUG PositionIndex => PositionIndex_16
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = (int) PositionIndex_8;
  _3 = (unsigned int) PositionIndex_8;
  _4 = _3 + 4294967295;
  _5 ={v} Adc_axUnitStatus[_1].SwNormalQueue[_2];
  Adc_axUnitStatus[_1].SwNormalQueue[_4] ={v} _5;
  # DEBUG BEGIN_STMT
  PositionIndex_19 = PositionIndex_8 + 1;
  # DEBUG PositionIndex => PositionIndex_19

  <bb 6> [local count: 1073741824]:
  # PositionIndex_8 = PHI <PositionIndex_16(4), PositionIndex_19(5)>
  # DEBUG PositionIndex => PositionIndex_8
  # DEBUG BEGIN_STMT
  if (PositionIndex_8 < CurrentIndex_14)
    goto <bb 5>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _6 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  _7 = _6 + 65535;
  Adc_axUnitStatus[_1].SwNormalQueueIndex ={v} _7;

  <bb 8> [local count: 909950694]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00 ();
  return;

}


