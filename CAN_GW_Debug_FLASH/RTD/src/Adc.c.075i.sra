Creating summary for Adc_ValidateStateNotIdle.part.0/46:
  Descriptor for parameter 0 ServiceIdD.7248
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.7249
    not a candidate for splitting


Creating summary for Adc_CheckCurrentCoreId.part.0/45:
  Descriptor for parameter 0 CfgPtrD.7231
    by_ref with 0 pass throughs
        * Access to offset: 160, size: 32, type: const uint8 * const, alias_ptr_type: const uint8 * *, nonarg: 1, reverse: 0
        * Access to offset: 192, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
  Descriptor for parameter 1 CoreIdD.7232
    not a candidate
----------------------------------------
  Descriptor for parameter 0 CfgPtrD.7231
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.7232
    not a candidate for splitting


Creating summary for Adc_Calibrate/33:
  Descriptor for parameter 0 UnitD.7001
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 pStatusD.7002
    not a candidate for splitting


Creating summary for Adc_GetVersionInfo/32:
  Descriptor for parameter 0 versioninfoD.6998
    not a candidate for splitting


Creating summary for Adc_GetStreamLastPointer/31:
  Descriptor for parameter 0 GroupD.6990
    not a candidate for splitting
  Descriptor for parameter 1 PtrToSamplePtrD.6991
    not a candidate for splitting


Creating summary for Adc_GetGroupStatus/30:
  Descriptor for parameter 0 GroupD.6986
    not a candidate for splitting


Creating summary for Adc_DisableGroupNotification/29:
  Descriptor for parameter 0 GroupD.6983
    not a candidate for splitting


Creating summary for Adc_EnableGroupNotification/28:
  Descriptor for parameter 0 GroupD.6980
    not a candidate for splitting


Creating summary for Adc_ReadGroup/27:
  Descriptor for parameter 0 GroupD.6973
    unused with 3 call_uses
    not a candidate
  Descriptor for parameter 1 DataBufferPtrD.6974
    unused with 1 call_uses
    by_ref with 1 pass throughs
----------------------------------------
  Descriptor for parameter 0 GroupD.6973
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 DataBufferPtrD.6974
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Creating summary for Adc_StopGroupConversion/26:
  Descriptor for parameter 0 GroupD.6967
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_StartGroupConversion/25:
  Descriptor for parameter 0 GroupD.6961
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_DeInit/24:


Creating summary for Adc_SetupResultBuffer/23:
  Descriptor for parameter 0 GroupD.6948
    not a candidate for splitting
  Descriptor for parameter 1 DataBufferPtrD.6949
    not a candidate for splitting


Creating summary for Adc_Init/22:
  Descriptor for parameter 0 ConfigPtrD.6941
    not a candidate for splitting


Creating summary for Adc_UpdateStatusAfterGetStream/21:
  Descriptor for parameter 0 GroupD.6936
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6937
    not a candidate for splitting


Creating summary for Adc_UpdateStatusReadGroupInt/20:
  Descriptor for parameter 0 GroupD.6931
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6932
    not a candidate for splitting


Creating summary for Adc_UpdateSwQueueIndexNoInt/19:
  Descriptor for parameter 0 GroupD.6920
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6921
    not a candidate for splitting


Creating summary for Adc_UpdateStatusReadGroupNoInt/18:
  Descriptor for parameter 0 GroupD.6914
    not a candidate for splitting
  Descriptor for parameter 1 FlagD.6915
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6916
    not a candidate for splitting


Creating summary for Adc_UpdateStatusReadGroup/17:
  Descriptor for parameter 0 GroupD.6908
    not a candidate for splitting
  Descriptor for parameter 1 FlagD.6909
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6910
    not a candidate for splitting


Creating summary for Adc_UpdateStatusStopConversion/16:
  Descriptor for parameter 0 GroupD.6896
    not a candidate for splitting
  Descriptor for parameter 1 UnitD.6897
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6898
    not a candidate for splitting


Creating summary for Adc_StopSwGroupConversion/15:
  Descriptor for parameter 0 RemovedPosD.6884
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6885
    not a candidate for splitting
  Descriptor for parameter 2 UnitD.6886
    not a candidate for splitting
  Descriptor for parameter 3 CoreIdD.6887
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_UpdateStatusStartConversion/14:
  Descriptor for parameter 0 GroupD.6877
    not a candidate for splitting
  Descriptor for parameter 1 UnitD.6878
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6879
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_CheckCurrentCoreId/13:
  Descriptor for parameter 0 CfgPtrD.6868
    by_ref with 1 pass throughs
        * Access to offset: 128, size: 32, type: const uint32, alias_ptr_type: long unsigned int *, nonarg: 1, reverse: 0
  Descriptor for parameter 1 CoreIdD.6869
    not a candidate
----------------------------------------
  Descriptor for parameter 0 CfgPtrD.6868
    param_size_limit: 4, size_reached: 4, by_ref
    * Access to unit offset: 16, unit size: 4, type: const uint32, alias_ptr_type: long unsigned int *, certain
  Descriptor for parameter 1 CoreIdD.6869
    not a candidate for splitting


Creating summary for Adc_InitUnitStatus/12:
  Descriptor for parameter 0 CoreIdD.6857
    not a candidate for splitting


Creating summary for Adc_InitGroupsStatus/11:
  Descriptor for parameter 0 CoreIdD.6849
    not a candidate for splitting


Creating summary for Adc_ValidateStateNotIdle/10:
  Descriptor for parameter 0 ServiceIdD.6838
    not a candidate for splitting
  Descriptor for parameter 1 GroupD.6839
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6840
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_ValidateStateStartGroupConvNotBusy/9:
  Descriptor for parameter 0 GroupD.6831
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6832
    not a candidate for splitting


Creating summary for Adc_ValidateSetupBufferNotBusy/8:
  Descriptor for parameter 0 GroupD.6827
    not a candidate for splitting


Creating summary for Adc_ValidateDeInitNotBusy/7:
  Descriptor for parameter 0 CoreIdD.6818
    not a candidate for splitting


Creating summary for Adc_ValidateCheckGroupNotConversion/6:
  Descriptor for parameter 0 ServiceIdD.6807
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 CoreIdD.6808
    not a candidate for splitting


Creating summary for Adc_ValidateNotBusyNoPrio/5:
  Descriptor for parameter 0 GroupD.6800
    not a candidate for splitting
  Descriptor for parameter 1 ImplicitlyD.6801
    not a candidate for splitting
  Descriptor for parameter 2 CoreIdD.6802
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_ValidateNotBusyNoQueue/4:
  Descriptor for parameter 0 UnitD.6794
    not a candidate for splitting
  Descriptor for parameter 1 ServiceIdD.6795
    (locally) unused
    not a candidate for splitting


Creating summary for Adc_ReportDetRuntimeError/3:
  Descriptor for parameter 0 ServiceIdD.6790
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 ErrorIdD.6791
    (locally) unused
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Adc_ValidateNotBusyNoPrio.constprop/51:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_ValidateNotBusyNoPrio.constprop/51->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_ValidateNotBusyNoPrio.constprop/51->Adc_ReportDetRuntimeError/3:
    return value ignored

Summary for node Adc_ValidateStateNotIdle.constprop/50:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_ValidateStateNotIdle.constprop/50->Adc_ValidateStateNotIdle.part.0/46:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Adc_ValidateStateNotIdle.constprop/50->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_ValidateStateNotIdle.constprop/50->Adc_ReportDetRuntimeError/3:
    return value ignored

Summary for node Adc_StopSwGroupConversion.constprop/49:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_StopSwGroupConversion.constprop/49->Adc_Ipw_StopCurrentConversion/41:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 2
    Parameter 1:
    Parameter 2:
      Scalar param sources: 3
  Summary for edge Adc_StopSwGroupConversion.constprop/49->Adc_Ipw_RemoveFromQueue/42:
    return value ignored
    Parameter 0:
      Scalar param sources: 2
    Parameter 1:

Summary for node Adc_ValidateStateNotIdle.part.0/46:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_ValidateStateNotIdle.part.0/46->Adc_ReportDetRuntimeError/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:

Summary for node Adc_CheckCurrentCoreId.part.0/45:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Adc_Calibrate/33:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_Calibrate/33->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_Calibrate/33->Adc_Ipw_Calibrate/44:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 2:
  Summary for edge Adc_Calibrate/33->Adc_ValidateCheckGroupNotConversion/6:
  Summary for edge Adc_Calibrate/33->Adc_ValidateNotBusyNoQueue/4:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_Calibrate/33->Adc_GetCoreID/34:

Summary for node Adc_GetVersionInfo/32:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_GetStreamLastPointer/31:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_GetStreamLastPointer/31->Adc_UpdateStatusAfterGetStream/21:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_GetStreamLastPointer/31->Adc_ValidateStateNotIdle.constprop/50:
  Summary for edge Adc_GetStreamLastPointer/31->Adc_GetCoreID/34:

Summary for node Adc_GetGroupStatus/30:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_DisableGroupNotification/29:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_EnableGroupNotification/28:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_ReadGroup/27:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref

  Summary for edge Adc_ReadGroup/27->Adc_UpdateStatusReadGroup/17:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
  Summary for edge Adc_ReadGroup/27->Adc_Ipw_ReadGroup/43:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 2:
    Parameter 3:
  Summary for edge Adc_ReadGroup/27->Adc_ValidateStateNotIdle.part.0/46:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
  Summary for edge Adc_ReadGroup/27->Adc_GetCoreID/34:

Summary for node Adc_StopGroupConversion/26:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_StopGroupConversion/26->Adc_UpdateStatusStopConversion/16:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
  Summary for edge Adc_StopGroupConversion/26->Adc_ValidateStateNotIdle.constprop/50:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
  Summary for edge Adc_StopGroupConversion/26->Adc_GetCoreID/34:

Summary for node Adc_StartGroupConversion/25:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_StartGroupConversion/25->Adc_UpdateStatusStartConversion/14:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
  Summary for edge Adc_StartGroupConversion/25->Adc_ValidateStateStartGroupConvNotBusy/9:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
  Summary for edge Adc_StartGroupConversion/25->Adc_GetCoreID/34:

Summary for node Adc_DeInit/24:
  No parameter information. 

  Summary for edge Adc_DeInit/24->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_DeInit/24->Adc_Ipw_DeInit/37:
  Summary for edge Adc_DeInit/24->Adc_ValidateDeInitNotBusy/7:
  Summary for edge Adc_DeInit/24->Adc_CheckCurrentCoreId/13:
  Summary for edge Adc_DeInit/24->Adc_GetCoreID/34:

Summary for node Adc_SetupResultBuffer/23:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_SetupResultBuffer/23->Adc_ValidateSetupBufferNotBusy/8:

Summary for node Adc_Init/22:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Adc_Init/22->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_Init/22->Adc_Ipw_Init/35:
  Summary for edge Adc_Init/22->Adc_InitGroupsStatus/11:
    return value ignored
  Summary for edge Adc_Init/22->Adc_InitUnitStatus/12:
    return value ignored
  Summary for edge Adc_Init/22->Adc_CheckCurrentCoreId/13:
    Parameter 0:
      Scalar param sources: 0
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 1:
  Summary for edge Adc_Init/22->Adc_GetCoreID/34:

Summary for node Adc_UpdateStatusAfterGetStream/21:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Adc_UpdateStatusReadGroupInt/20:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Adc_UpdateSwQueueIndexNoInt/19:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_UpdateSwQueueIndexNoInt/19->Adc_Ipw_StartNormalConversion/40:
    return value ignored
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Adc_UpdateSwQueueIndexNoInt/19->Adc_Ipw_RemoveFromQueue/42:
    return value ignored
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:

Summary for node Adc_UpdateStatusReadGroupNoInt/18:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Adc_UpdateStatusReadGroupNoInt/18->Adc_UpdateSwQueueIndexNoInt/19:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 2

Summary for node Adc_UpdateStatusReadGroup/17:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Adc_UpdateStatusReadGroup/17->Adc_UpdateStatusReadGroupInt/20:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 2
  Summary for edge Adc_UpdateStatusReadGroup/17->Adc_UpdateStatusReadGroupNoInt/18:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 2

Summary for node Adc_UpdateStatusStopConversion/16:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Adc_UpdateStatusStopConversion/16->Adc_ReportDetRuntimeError/3:
    return value ignored
  Summary for edge Adc_UpdateStatusStopConversion/16->Adc_Ipw_StartNormalConversion/40:
    return value ignored
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:
      Scalar param sources: 2
  Summary for edge Adc_UpdateStatusStopConversion/16->Adc_StopSwGroupConversion.constprop/49:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
    Parameter 3:
      Scalar param sources: 2

Summary for node Adc_UpdateStatusStartConversion/14:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_UpdateStatusStartConversion/14->SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39:
    return value ignored
  Summary for edge Adc_UpdateStatusStartConversion/14->Adc_Ipw_StartNormalConversion/40:
    return value ignored
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:
      Scalar param sources: 2
  Summary for edge Adc_UpdateStatusStartConversion/14->SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39:
    return value ignored
  Summary for edge Adc_UpdateStatusStartConversion/14->SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38:
    return value ignored

Summary for node Adc_CheckCurrentCoreId/13:
  Returns value
  Descriptor for parameter 0:
    param_size_limit: 4, size_reached: 4, by_ref
    * Access to unit offset: 16, unit size: 4, type: const uint32, alias_ptr_type: long unsigned int *, certain
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_CheckCurrentCoreId/13->Adc_CheckCurrentCoreId.part.0/45:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 1:
      Scalar param sources: 1

Summary for node Adc_InitUnitStatus/12:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_InitGroupsStatus/11:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Adc_ValidateStateStartGroupConvNotBusy/9:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_ValidateStateStartGroupConvNotBusy/9->Adc_ValidateNotBusyNoPrio.constprop/51:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1

Summary for node Adc_ValidateSetupBufferNotBusy/8:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Adc_ValidateSetupBufferNotBusy/8->Adc_ReportDetRuntimeError/3:
    return value ignored

Summary for node Adc_ValidateDeInitNotBusy/7:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Adc_ValidateDeInitNotBusy/7->Adc_ValidateCheckGroupNotConversion/6:
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
  Summary for edge Adc_ValidateDeInitNotBusy/7->Adc_ValidateNotBusyNoQueue/4:

Summary for node Adc_ValidateCheckGroupNotConversion/6:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Adc_ValidateCheckGroupNotConversion/6->Adc_ReportDetRuntimeError/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:

Summary for node Adc_ValidateNotBusyNoQueue/4:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_ValidateNotBusyNoQueue/4->Adc_ReportDetRuntimeError/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 1
    Parameter 1:

Summary for node Adc_ReportDetRuntimeError/3:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Adc_ReportDetRuntimeError/3->Det_ReportRuntimeError/36:
    return value ignored
    Parameter 0:
    Parameter 1:
    Parameter 2:
      Scalar param sources: 0
    Parameter 3:
      Scalar param sources: 1


Function Adc_Init/22 disqualified because it cannot be made local.
Function Adc_SetupResultBuffer/23 disqualified because it cannot be made local.
Function Adc_DeInit/24 disqualified because it cannot be made local.
Function Adc_StartGroupConversion/25 disqualified because it cannot be made local.
Function Adc_StopGroupConversion/26 disqualified because it cannot be made local.
Function Adc_ReadGroup/27 disqualified because it cannot be made local.
Function Adc_EnableGroupNotification/28 disqualified because it cannot be made local.
Function Adc_DisableGroupNotification/29 disqualified because it cannot be made local.
Function Adc_GetGroupStatus/30 disqualified because it cannot be made local.
Function Adc_GetStreamLastPointer/31 disqualified because it cannot be made local.
Function Adc_GetVersionInfo/32 disqualified because it cannot be made local.
Function Adc_Calibrate/33 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_ValidateNotBusyNoPrio.constprop.0/51 (Adc_ValidateNotBusyNoPrio.constprop) @073e67e0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Clone of Adc_ValidateNotBusyNoPrio/5
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_ValidateStateStartGroupConvNotBusy/9 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (177167400 (estimated locally),0.16 per call) Adc_ReportDetRuntimeError/3 (109561394 (estimated locally),0.10 per call) 
Adc_ValidateStateNotIdle.constprop.0/50 (Adc_ValidateStateNotIdle.constprop) @073e62a0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Clone of Adc_ValidateStateNotIdle/10
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_StopGroupConversion/26 (1073741824 (estimated locally),1.00 per call) Adc_GetStreamLastPointer/31 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ValidateStateNotIdle.part.0/46 (268435456 (estimated locally),0.25 per call) Adc_ReportDetRuntimeError/3 (88583700 (estimated locally),0.08 per call) Adc_ReportDetRuntimeError/3 (88583700 (estimated locally),0.08 per call) 
Adc_StopSwGroupConversion.constprop.0/49 (Adc_StopSwGroupConversion.constprop) @073caee0
  Type: function definition analyzed
  Visibility:
  References: Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) 
  Referring: 
  Clone of Adc_StopSwGroupConversion/15
  Availability: local
  Function flags: count:536870913 (estimated locally) local optimize_size
  Called by: Adc_UpdateStatusStopConversion/16 (860174574 (estimated locally),0.80 per call) 
  Calls: Adc_Ipw_StopCurrentConversion/41 (39592082 (estimated locally),0.07 per call) Adc_Ipw_RemoveFromQueue/42 (182536112 (estimated locally),0.34 per call) 
Adc_ValidateStateNotIdle.part.0/46 (Adc_ValidateStateNotIdle.part.0) @072bbb60
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local split_part optimize_size
  Called by: Adc_ValidateStateNotIdle.constprop.0/50 (268435456 (estimated locally),0.25 per call) Adc_ReadGroup/27 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (177167400 (estimated locally),0.16 per call) 
Adc_CheckCurrentCoreId.part.0/45 (Adc_CheckCurrentCoreId.part.0) @072bb000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: 
  Availability: local
  Function flags: count:114863530 (estimated locally) body local split_part optimize_size
  Called by: Adc_CheckCurrentCoreId/13 (114863530 (estimated locally),0.34 per call) 
  Calls: 
Adc_Ipw_Calibrate/44 (Adc_Ipw_Calibrate) @07271d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Calibrate/33 (116930483 (estimated locally),0.11 per call) 
  Calls: 
Adc_Ipw_ReadGroup/43 (Adc_Ipw_ReadGroup) @072712a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_ReadGroup/27 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/42 (Adc_Ipw_RemoveFromQueue) @072710e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_StopSwGroupConversion.constprop.0/49 (182536112 (estimated locally),0.34 per call) Adc_UpdateSwQueueIndexNoInt/19 (55807731 (estimated locally),0.24 per call) 
  Calls: 
Adc_Ipw_StopCurrentConversion/41 (Adc_Ipw_StopCurrentConversion) @07271000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_StopSwGroupConversion.constprop.0/49 (39592082 (estimated locally),0.07 per call) 
  Calls: 
Adc_Ipw_StartNormalConversion/40 (Adc_Ipw_StartNormalConversion) @068dac40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateSwQueueIndexNoInt/19 (18952483 (estimated locally),0.08 per call) Adc_UpdateStatusStopConversion/16 (141928804 (estimated locally),0.13 per call) Adc_UpdateStatusStartConversion/14 (839880857 (estimated locally),0.78 per call) 
  Calls: 
SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01) @068dab60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateStatusStartConversion/14 (233860966 (estimated locally),0.22 per call) Adc_UpdateStatusStartConversion/14 (839880857 (estimated locally),0.78 per call) 
  Calls: 
SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38 (SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01) @068da9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateStatusStartConversion/14 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_DeInit/37 (Adc_Ipw_DeInit) @068da1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_DeInit/24 (116930483 (estimated locally),0.11 per call) 
  Calls: 
Det_ReportRuntimeError/36 (Det_ReportRuntimeError) @070a22a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_ReportDetRuntimeError/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_Init/35 (Adc_Ipw_Init) @070a2c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_GetCoreID/34 (Adc_GetCoreID) @070a2b60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Calibrate/33 (1073741824 (estimated locally),1.00 per call) Adc_GetStreamLastPointer/31 (1073741824 (estimated locally),1.00 per call) Adc_ReadGroup/27 (1073741824 (estimated locally),1.00 per call) Adc_StopGroupConversion/26 (1073741824 (estimated locally),1.00 per call) Adc_StartGroupConversion/25 (1073741824 (estimated locally),1.00 per call) Adc_DeInit/24 (1073741824 (estimated locally),1.00 per call) Adc_Init/22 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Calibrate/33 (Adc_Calibrate) @070a2700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (23666730 (estimated locally),0.02 per call) Adc_Ipw_Calibrate/44 (116930483 (estimated locally),0.11 per call) Adc_ValidateCheckGroupNotConversion/6 (354334800 (estimated locally),0.33 per call) Adc_ValidateNotBusyNoQueue/4 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_GetVersionInfo/32 (Adc_GetVersionInfo) @070a2460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_GetStreamLastPointer/31 (Adc_GetStreamLastPointer) @070a21c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusAfterGetStream/21 (177167400 (estimated locally),0.16 per call) Adc_ValidateStateNotIdle.constprop.0/50 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_GetGroupStatus/30 (Adc_GetGroupStatus) @07096d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_DisableGroupNotification/29 (Adc_DisableGroupNotification) @070967e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_EnableGroupNotification/28 (Adc_EnableGroupNotification) @070962a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ReadGroup/27 (Adc_ReadGroup) @07096ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusReadGroup/17 (235632642 (estimated locally),0.22 per call) Adc_Ipw_ReadGroup/43 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateNotIdle.part.0/46 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_StopGroupConversion/26 (Adc_StopGroupConversion) @07096c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusStopConversion/16 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateNotIdle.constprop.0/50 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_StartGroupConversion/25 (Adc_StartGroupConversion) @070969a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusStartConversion/14 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateStartGroupConvNotBusy/9 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_DeInit/24 (Adc_DeInit) @07096700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (23666730 (estimated locally),0.02 per call) Adc_Ipw_DeInit/37 (116930483 (estimated locally),0.11 per call) Adc_ValidateDeInitNotBusy/7 (354334800 (estimated locally),0.33 per call) Adc_CheckCurrentCoreId/13 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_SetupResultBuffer/23 (Adc_SetupResultBuffer) @07096460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ValidateSetupBufferNotBusy/8 (1073741824 (estimated locally),1.00 per call) 
Adc_Init/22 (Adc_Init) @070961c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (write) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (71717363 (estimated locally),0.07 per call) Adc_Ipw_Init/35 (354334800 (estimated locally),0.33 per call) Adc_InitGroupsStatus/11 (354334800 (estimated locally),0.33 per call) Adc_InitUnitStatus/12 (354334800 (estimated locally),0.33 per call) Adc_CheckCurrentCoreId/13 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_UpdateStatusAfterGetStream/21 (Adc_UpdateStatusAfterGetStream) @07202d20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_GetStreamLastPointer/31 (177167400 (estimated locally),0.16 per call) 
  Calls: 
Adc_UpdateStatusReadGroupInt/20 (Adc_UpdateStatusReadGroupInt) @072027e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741823 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroup/17 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Adc_UpdateSwQueueIndexNoInt/19 (Adc_UpdateSwQueueIndexNoInt) @072022a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:229727060 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroupNoInt/18 (116930483 (estimated locally),0.11 per call) 
  Calls: Adc_Ipw_StartNormalConversion/40 (18952483 (estimated locally),0.08 per call) Adc_Ipw_RemoveFromQueue/42 (55807731 (estimated locally),0.24 per call) 
Adc_UpdateStatusReadGroupNoInt/18 (Adc_UpdateStatusReadGroupNoInt) @07202ee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroup/17 (365072224 (estimated locally),0.34 per call) 
  Calls: Adc_UpdateSwQueueIndexNoInt/19 (116930483 (estimated locally),0.11 per call) 
Adc_UpdateStatusReadGroup/17 (Adc_UpdateStatusReadGroup) @07202c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_ReadGroup/27 (235632642 (estimated locally),0.22 per call) 
  Calls: Adc_UpdateStatusReadGroupInt/20 (708669601 (estimated locally),0.66 per call) Adc_UpdateStatusReadGroupNoInt/18 (365072224 (estimated locally),0.34 per call) 
Adc_UpdateStatusStopConversion/16 (Adc_UpdateStatusStopConversion) @072029a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_StopGroupConversion/26 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (174099333 (estimated locally),0.16 per call) Adc_Ipw_StartNormalConversion/40 (141928804 (estimated locally),0.13 per call) Adc_StopSwGroupConversion.constprop.0/49 (860174574 (estimated locally),0.80 per call) 
Adc_StopSwGroupConversion/15 (Adc_StopSwGroupConversion) @07202700
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:536870913 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_UpdateStatusStartConversion/14 (Adc_UpdateStatusStartConversion) @07202460
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (write) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741823 (estimated locally) body local optimize_size
  Called by: Adc_StartGroupConversion/25 (354334800 (estimated locally),0.33 per call) 
  Calls: SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (233860966 (estimated locally),0.22 per call) Adc_Ipw_StartNormalConversion/40 (839880857 (estimated locally),0.78 per call) SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (839880857 (estimated locally),0.78 per call) SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38 (1073741823 (estimated locally),1.00 per call) 
Adc_CheckCurrentCoreId/13 (Adc_CheckCurrentCoreId) @072021c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:337833909 (estimated locally) body local optimize_size
  Called by: Adc_DeInit/24 (1073741824 (estimated locally),1.00 per call) Adc_Init/22 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_CheckCurrentCoreId.part.0/45 (114863530 (estimated locally),0.34 per call) 
Adc_InitUnitStatus/12 (Adc_InitUnitStatus) @07070d20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axUnitStatus/2 (write) Adc_axUnitStatus/2 (write) 
  Referring: 
  Availability: local
  Function flags: count:268435456 (estimated locally) body local optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_InitGroupsStatus/11 (Adc_InitGroupsStatus) @070707e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_ValidateStateNotIdle/10 (Adc_ValidateStateNotIdle) @070702a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ValidateStateStartGroupConvNotBusy/9 (Adc_ValidateStateStartGroupConvNotBusy) @07070ee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_StartGroupConversion/25 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ValidateNotBusyNoPrio.constprop.0/51 (1073741824 (estimated locally),1.00 per call) 
Adc_ValidateSetupBufferNotBusy/8 (Adc_ValidateSetupBufferNotBusy) @07070c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_SetupResultBuffer/23 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (354334800 (estimated locally),0.33 per call) 
Adc_ValidateDeInitNotBusy/7 (Adc_ValidateDeInitNotBusy) @070709a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:277400126 (estimated locally) body local optimize_size
  Called by: Adc_DeInit/24 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_ValidateCheckGroupNotConversion/6 (91542041 (estimated locally),0.33 per call) Adc_ValidateNotBusyNoQueue/4 (162994008 (estimated locally),0.59 per call) 
Adc_ValidateCheckGroupNotConversion/6 (Adc_ValidateCheckGroupNotConversion) @07070700
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Adc_Calibrate/33 (354334800 (estimated locally),0.33 per call) Adc_ValidateDeInitNotBusy/7 (91542041 (estimated locally),0.33 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (233556025 (estimated locally),1.98 per call) 
Adc_ValidateNotBusyNoPrio/5 (Adc_ValidateNotBusyNoPrio) @07070460
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ValidateNotBusyNoQueue/4 (Adc_ValidateNotBusyNoQueue) @070701c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Calibrate/33 (1073741824 (estimated locally),1.00 per call) Adc_ValidateDeInitNotBusy/7 (162994008 (estimated locally),0.59 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (354334800 (estimated locally),0.33 per call) 
Adc_ReportDetRuntimeError/3 (Adc_ReportDetRuntimeError) @0706ce00
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_ValidateNotBusyNoPrio.constprop.0/51 (177167400 (estimated locally),0.16 per call) Adc_ValidateNotBusyNoPrio.constprop.0/51 (109561394 (estimated locally),0.10 per call) Adc_ValidateStateNotIdle.constprop.0/50 (88583700 (estimated locally),0.08 per call) Adc_ValidateStateNotIdle.constprop.0/50 (88583700 (estimated locally),0.08 per call) Adc_Calibrate/33 (23666730 (estimated locally),0.02 per call) Adc_DeInit/24 (23666730 (estimated locally),0.02 per call) Adc_Init/22 (71717363 (estimated locally),0.07 per call) Adc_UpdateStatusStopConversion/16 (174099333 (estimated locally),0.16 per call) Adc_ValidateStateNotIdle.part.0/46 (177167400 (estimated locally),0.16 per call) Adc_ValidateCheckGroupNotConversion/6 (233556025 (estimated locally),1.98 per call) Adc_ValidateNotBusyNoQueue/4 (354334800 (estimated locally),0.33 per call) Adc_ValidateSetupBufferNotBusy/8 (354334800 (estimated locally),0.33 per call) 
  Calls: Det_ReportRuntimeError/36 (1073741824 (estimated locally),1.00 per call) 
Adc_axUnitStatus/2 (Adc_axUnitStatus) @07064750
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_UpdateStatusStartConversion/14 (read) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_UpdateStatusStopConversion/16 (read) Adc_InitUnitStatus/12 (write) Adc_ValidateNotBusyNoQueue/4 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateStatusStartConversion/14 (write) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_InitUnitStatus/12 (write) Adc_UpdateStatusStartConversion/14 (write) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) 
  Availability: available
  Varpool flags:
Adc_axGroupStatus/1 (Adc_axGroupStatus) @07064708
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_DisableGroupNotification/29 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusReadGroupInt/20 (write) Adc_UpdateStatusAfterGetStream/21 (write) Adc_ValidateSetupBufferNotBusy/8 (read) Adc_UpdateStatusAfterGetStream/21 (write) Adc_ValidateStateNotIdle.constprop.0/50 (read) Adc_UpdateStatusReadGroupInt/20 (write) Adc_UpdateStatusReadGroupInt/20 (read) Adc_UpdateStatusReadGroupInt/20 (write) Adc_ValidateCheckGroupNotConversion/6 (read) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusReadGroupInt/20 (read) Adc_UpdateStatusAfterGetStream/21 (write) Adc_UpdateStatusAfterGetStream/21 (read) Adc_ValidateStateNotIdle.constprop.0/50 (read) Adc_ValidateNotBusyNoPrio.constprop.0/51 (read) Adc_ValidateStateNotIdle.part.0/46 (read) Adc_ValidateStateNotIdle.part.0/46 (read) Adc_UpdateStatusStartConversion/14 (write) Adc_UpdateStatusStartConversion/14 (write) Adc_UpdateStatusStopConversion/16 (read) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_GetGroupStatus/30 (read) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_SetupResultBuffer/23 (write) Adc_EnableGroupNotification/28 (write) Adc_InitGroupsStatus/11 (write) Adc_UpdateStatusAfterGetStream/21 (read) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) 
  Availability: available
  Varpool flags:
Adc_apxCfgPtr/0 (Adc_apxCfgPtr) @07064678
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_ValidateDeInitNotBusy/7 (read) Adc_UpdateStatusReadGroupNoInt/18 (read) Adc_StopGroupConversion/26 (read) Adc_ValidateStateStartGroupConvNotBusy/9 (read) Adc_InitUnitStatus/12 (read) Adc_StartGroupConversion/25 (read) Adc_UpdateStatusReadGroup/17 (read) Adc_UpdateStatusAfterGetStream/21 (read) Adc_StartGroupConversion/25 (read) Adc_UpdateStatusReadGroupInt/20 (read) Adc_Init/22 (write) Adc_Init/22 (read) Adc_StopGroupConversion/26 (read) Adc_InitGroupsStatus/11 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateStatusStopConversion/16 (read) Adc_ValidateCheckGroupNotConversion/6 (read) Adc_DeInit/24 (read) Adc_DeInit/24 (write) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) 
  Availability: available
  Varpool flags:
Adc_ValidateStateNotIdle.part.0 (uint8 ServiceId, Adc_GroupType Group)
{
  Std_ReturnType ValidState;
  uint32 CoreId;
  int _2;
  <unnamed type> _3;
  <unnamed type> _4;

  <bb 6> [local count: 1073741824]:
  # DEBUG D#2 s=> CoreId
  # DEBUG CoreId => D#2

  <bb 2> [local count: 1073741824]:
<L0>:
  # DEBUG BEGIN_STMT
  _2 = (int) Group_1(D);
  _3 ={v} Adc_axGroupStatus[_2].Conversion;
  if (_3 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _4 ={v} Adc_axGroupStatus[_2].AlreadyConverted;
  if (_4 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (ServiceId_5(D), 12);
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 1

  <bb 5> [local count: 1073741824]:
  # ValidState_6 = PHI <0(2), 0(3), 1(4)>
<L1>:
  # DEBUG ValidState => ValidState_6
  # DEBUG BEGIN_STMT
  return ValidState_6;

}


Adc_CheckCurrentCoreId.part.0 (const struct Adc_ConfigType * CfgPtr, uint32 CoreId)
{
  uint8 Index;
  Std_ReturnType ValidCoreId;
  const uint8 * _2;
  sizetype _4;
  const uint8 * _5;
  unsigned char _6;
  long unsigned int _7;
  unsigned char _10;

  <bb 6> [local count: 114863530]:
  goto <bb 4>; [100.00%]

  <bb 2> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _2 = CfgPtr_1(D)->AssignmentPartitionPtr;
  _4 = (sizetype) Index_3;
  _5 = _2 + _4;
  _6 = *_5;
  _7 = (long unsigned int) _6;
  if (_7 == CoreId_8(D))
    goto <bb 5>; [5.50%]
  else
    goto <bb 3>; [94.50%]

  <bb 3> [local count: 958878296]:
  # DEBUG BEGIN_STMT
  Index_9 = Index_3 + 1;
  # DEBUG Index => Index_9

  <bb 4> [local count: 1073741824]:
  # Index_3 = PHI <Index_9(3), 0(6)>
  # DEBUG Index => Index_3
  # DEBUG BEGIN_STMT
  _10 = CfgPtr_1(D)->AssignedPartitionCount;
  if (Index_3 < _10)
    goto <bb 2>; [94.50%]
  else
    goto <bb 5>; [5.50%]

  <bb 5> [local count: 114863531]:
  # ValidCoreId_11 = PHI <0(2), 1(4)>
  # DEBUG ValidCoreId => ValidCoreId_11
  # DEBUG BEGIN_STMT
  return ValidCoreId_11;

}


Adc_Calibrate (Adc_HwUnitType Unit, struct Adc_CalibrationStatusType * pStatus)
{
  volatile uint32 CoreId;
  long unsigned int _1;
  unsigned char _2;
  long unsigned int CoreId.36_3;
  unsigned char _4;
  long unsigned int CoreId.37_5;
  unsigned char _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG IsCalibrateCalled => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  pStatus_11(D)->AdcUnitSelfTestStatus = 1;
  # DEBUG BEGIN_STMT
  _2 = Adc_ValidateNotBusyNoQueue (Unit_13(D), 41);
  if (_2 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 8>; [67.00%]

  <bb 4> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.36_3 ={v} CoreId;
  _4 = Adc_ValidateCheckGroupNotConversion (41, CoreId.36_3);
  if (_4 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 8>; [67.00%]

  <bb 5> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.37_5 ={v} CoreId;
  Adc_Ipw_Calibrate (Unit_13(D), pStatus_11(D), CoreId.37_5);
  # DEBUG BEGIN_STMT
  # DEBUG IsCalibrateCalled => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _6 = pStatus_11(D)->AdcUnitSelfTestStatus;
  if (_6 == 1)
    goto <bb 7>; [20.24%]
  else
    goto <bb 8>; [79.76%]

  <bb 7> [local count: 23666730]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (41, 43);

  <bb 8> [local count: 1073741824]:
  # DEBUG IsCalibrateCalled => NULL
  return;

}


Adc_GetVersionInfo (struct Std_VersionInfoType * versioninfo)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->vendorID = 43;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->moduleID = 123;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_major_version = 2;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_minor_version = 0;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_patch_version = 0;
  return;

}


Adc_GetStreamLastPointer (Adc_GroupType Group, Adc_ValueGroupType * * PtrToSamplePtr)
{
  Adc_StreamNumSampleType ResultIndex;
  Adc_StreamNumSampleType NumberOfResults;
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.31_2;
  unsigned char _3;
  int _4;
  <unnamed type> _5;
  <unnamed type> _6;
  long unsigned int CoreId.32_7;
  const struct Adc_ConfigType * _8;
  const uint16 * _9;
  unsigned int _10;
  unsigned int _11;
  const uint16 * _12;
  short unsigned int _13;
  long unsigned int CoreId.33_14;
  const struct Adc_ConfigType * _15;
  const struct Adc_GroupConfigurationType * _16;
  unsigned int _17;
  unsigned int _18;
  const struct Adc_GroupConfigurationType * _19;
  short unsigned int _20;
  long unsigned int CoreId.34_21;
  const struct Adc_ConfigType * _22;
  const struct Adc_GroupConfigurationType * _23;
  const struct Adc_GroupConfigurationType * _24;
  short unsigned int _25;
  Adc_ValueGroupType * _26;
  unsigned int _27;
  unsigned int _28;
  Adc_ValueGroupType * _29;
  long unsigned int CoreId.35_30;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG NumberOfResults => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultIndex => 0
  # DEBUG BEGIN_STMT
  CoreId.31_2 ={v} CoreId;
  _3 = Adc_ValidateStateNotIdle (11, Group_38(D), CoreId.31_2);
  if (_3 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  *PtrToSamplePtr_40(D) = 0B;
  # DEBUG BEGIN_STMT
  _4 = (int) Group_38(D);
  _5 ={v} Adc_axGroupStatus[_4].Conversion;
  if (_5 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 4> [local count: 268435456]:
  _6 ={v} Adc_axGroupStatus[_4].Conversion;
  if (_6 != 1)
    goto <bb 5>; [66.00%]
  else
    goto <bb 10>; [34.00%]

  <bb 5> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  CoreId.32_7 ={v} CoreId;
  _8 = Adc_apxCfgPtr[CoreId.32_7];
  _9 = _8->GroupIdToIndexMapPtr;
  _10 = (unsigned int) Group_38(D);
  _11 = _10 * 2;
  _12 = _9 + _11;
  GroupIndex_43 = *_12;
  # DEBUG GroupIndex => GroupIndex_43
  # DEBUG BEGIN_STMT
  _13 ={v} Adc_axGroupStatus[_4].ResultIndex;
  if (_13 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 88583700]:
  # DEBUG BEGIN_STMT
  CoreId.33_14 ={v} CoreId;
  _15 = Adc_apxCfgPtr[CoreId.33_14];
  _16 = _15->GroupsPtr;
  _17 = (unsigned int) GroupIndex_43;
  _18 = _17 * 68;
  _19 = _16 + _18;
  _20 = _19->NumSamples;
  ResultIndex_46 = _20 + 65535;
  # DEBUG ResultIndex => ResultIndex_46
  # DEBUG BEGIN_STMT
  CoreId.34_21 ={v} CoreId;
  _22 = Adc_apxCfgPtr[CoreId.34_21];
  _23 = _22->GroupsPtr;
  _24 = _23 + _18;
  NumberOfResults_47 = _24->NumSamples;
  # DEBUG NumberOfResults => NumberOfResults_47
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 88583700]:
  # DEBUG BEGIN_STMT
  _25 ={v} Adc_axGroupStatus[_4].ResultIndex;
  ResultIndex_44 = _25 + 65535;
  # DEBUG ResultIndex => ResultIndex_44
  # DEBUG BEGIN_STMT
  NumberOfResults_45 ={v} Adc_axGroupStatus[_4].ResultIndex;
  # DEBUG NumberOfResults => NumberOfResults_45

  <bb 8> [local count: 177167400]:
  # NumberOfResults_31 = PHI <NumberOfResults_47(6), NumberOfResults_45(7)>
  # ResultIndex_33 = PHI <ResultIndex_46(6), ResultIndex_44(7)>
  # DEBUG ResultIndex => ResultIndex_33
  # DEBUG NumberOfResults => NumberOfResults_31
  # DEBUG BEGIN_STMT
  _26 = Adc_axGroupStatus[_4].ResultsBufferPtr;
  _27 = (unsigned int) ResultIndex_33;
  _28 = _27 * 2;
  _29 = _26 + _28;
  *PtrToSamplePtr_40(D) = _29;
  # DEBUG BEGIN_STMT
  CoreId.35_30 ={v} CoreId;
  Adc_UpdateStatusAfterGetStream (Group_38(D), CoreId.35_30);
  goto <bb 10>; [100.00%]

  <bb 9> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  *PtrToSamplePtr_40(D) = 0B;

  <bb 10> [local count: 1073741824]:
  # NumberOfResults_32 = PHI <0(4), 0(9), 0(3), NumberOfResults_31(8)>
  # DEBUG NumberOfResults => NumberOfResults_32
  # DEBUG BEGIN_STMT
  return NumberOfResults_32;

}


Adc_GetGroupStatus (Adc_GroupType Group)
{
  Adc_StatusType TempReturn;
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 0
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  TempReturn_4 ={v} Adc_axGroupStatus[_1].Conversion;
  # DEBUG TempReturn => TempReturn_4
  # DEBUG BEGIN_STMT
  return TempReturn_4;

}


Adc_DisableGroupNotification (Adc_GroupType Group)
{
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  Adc_axGroupStatus[_1].Notification = 0;
  return;

}


Adc_EnableGroupNotification (Adc_GroupType Group)
{
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  Adc_axGroupStatus[_1].Notification = 1;
  return;

}


Adc_ReadGroup (Adc_GroupType Group, Adc_ValueGroupType * DataBufferPtr)
{
  Std_ReturnType ValidState;
  boolean Flag;
  Std_ReturnType GroupRet;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.25_2;
  long unsigned int CoreId.26_3;
  _Bool Flag.27_4;
  _Bool Flag.28_5;
  long unsigned int CoreId.29_6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupRet => 1
  # DEBUG BEGIN_STMT
  Flag = 1;
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.25_2 ={v} CoreId;
  # DEBUG ServiceId => 4
  # DEBUG Group => Group_13(D)
  # DEBUG CoreId => CoreId.25_2
  # DEBUG INLINE_ENTRY Adc_ValidateStateNotIdle
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG D#1 => CoreId.25_2
  ValidState_19 = Adc_ValidateStateNotIdle.part.0 (4, Group_13(D));
  # DEBUG ValidState => ValidState_19
  # DEBUG BEGIN_STMT
  # DEBUG ServiceId => NULL
  # DEBUG Group => NULL
  # DEBUG CoreId => NULL
  # DEBUG ValidState => NULL
  if (ValidState_19 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.26_3 ={v} CoreId;
  GroupRet_16 = Adc_Ipw_ReadGroup (Group_13(D), DataBufferPtr_14(D), &Flag, CoreId.26_3);
  # DEBUG GroupRet => GroupRet_16
  # DEBUG BEGIN_STMT
  if (GroupRet_16 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 4> [local count: 237404317]:
  Flag.27_4 = Flag;
  if (Flag.27_4 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 5> [local count: 235632642]:
  # DEBUG BEGIN_STMT
  Flag.28_5 = Flag;
  CoreId.29_6 ={v} CoreId;
  Adc_UpdateStatusReadGroup (Group_13(D), Flag.28_5, CoreId.29_6);

  <bb 6> [local count: 1073741824]:
  # GroupRet_7 = PHI <1(2), GroupRet_16(4), GroupRet_16(5)>
  # DEBUG GroupRet => GroupRet_7
  # DEBUG BEGIN_STMT
  Flag ={v} {CLOBBER};
  return GroupRet_7;

}


Adc_StopGroupConversion (Adc_GroupType Group)
{
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  Adc_HwUnitType LogicalHwUnitId;
  long unsigned int _1;
  long unsigned int CoreId.19_2;
  unsigned char _3;
  long unsigned int CoreId.20_4;
  const struct Adc_ConfigType * _5;
  const uint16 * _6;
  unsigned int _7;
  unsigned int _8;
  const uint16 * _9;
  long unsigned int CoreId.21_10;
  const struct Adc_ConfigType * _11;
  const struct Adc_GroupConfigurationType * _12;
  unsigned int _13;
  unsigned int _14;
  const struct Adc_GroupConfigurationType * _15;
  long unsigned int CoreId.22_16;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.19_2 ={v} CoreId;
  _3 = Adc_ValidateStateNotIdle (3, Group_21(D), CoreId.19_2);
  if (_3 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.20_4 ={v} CoreId;
  _5 = Adc_apxCfgPtr[CoreId.20_4];
  _6 = _5->GroupIdToIndexMapPtr;
  _7 = (unsigned int) Group_21(D);
  _8 = _7 * 2;
  _9 = _6 + _8;
  GroupIndex_23 = *_9;
  # DEBUG GroupIndex => GroupIndex_23
  # DEBUG BEGIN_STMT
  CoreId.21_10 ={v} CoreId;
  _11 = Adc_apxCfgPtr[CoreId.21_10];
  _12 = _11->GroupsPtr;
  _13 = (unsigned int) GroupIndex_23;
  _14 = _13 * 68;
  _15 = _12 + _14;
  LogicalHwUnitId_24 = _15->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_24
  # DEBUG BEGIN_STMT
  CoreId.22_16 ={v} CoreId;
  Adc_UpdateStatusStopConversion (Group_21(D), LogicalHwUnitId_24, CoreId.22_16);

  <bb 4> [local count: 1073741824]:
  return;

}


Adc_StartGroupConversion (Adc_GroupType Group)
{
  Adc_HwUnitType LogicalHwUnitId;
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.15_2;
  const struct Adc_ConfigType * _3;
  const uint16 * _4;
  unsigned int _5;
  unsigned int _6;
  const uint16 * _7;
  long unsigned int CoreId.16_8;
  unsigned char _9;
  long unsigned int CoreId.17_10;
  const struct Adc_ConfigType * _11;
  const struct Adc_GroupConfigurationType * _12;
  unsigned int _13;
  unsigned int _14;
  const struct Adc_GroupConfigurationType * _15;
  long unsigned int CoreId.18_16;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.15_2 ={v} CoreId;
  _3 = Adc_apxCfgPtr[CoreId.15_2];
  _4 = _3->GroupIdToIndexMapPtr;
  _5 = (unsigned int) Group_21(D);
  _6 = _5 * 2;
  _7 = _4 + _6;
  GroupIndex_22 = *_7;
  # DEBUG GroupIndex => GroupIndex_22
  # DEBUG BEGIN_STMT
  CoreId.16_8 ={v} CoreId;
  _9 = Adc_ValidateStateStartGroupConvNotBusy (Group_21(D), CoreId.16_8);
  if (_9 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.17_10 ={v} CoreId;
  _11 = Adc_apxCfgPtr[CoreId.17_10];
  _12 = _11->GroupsPtr;
  _13 = (unsigned int) GroupIndex_22;
  _14 = _13 * 68;
  _15 = _12 + _14;
  LogicalHwUnitId_24 = _15->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_24
  # DEBUG BEGIN_STMT
  CoreId.18_16 ={v} CoreId;
  Adc_UpdateStatusStartConversion (Group_21(D), LogicalHwUnitId_24, CoreId.18_16);

  <bb 4> [local count: 1073741824]:
  return;

}


Adc_DeInit ()
{
  Std_ReturnType ValidStatus;
  Std_ReturnType TempReturn;
  uint32 CoreIdTemp;
  Std_ReturnType ValidCoreId;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.9_2;
  const struct Adc_ConfigType * _3;
  long unsigned int CoreId.10_4;
  long unsigned int CoreId.11_5;
  long unsigned int CoreId.12_6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreIdTemp_12 ={v} CoreId;
  # DEBUG CoreIdTemp => CoreIdTemp_12
  # DEBUG BEGIN_STMT
  CoreId.9_2 ={v} CoreId;
  _3 = Adc_apxCfgPtr[CoreId.9_2];
  ValidCoreId_13 = Adc_CheckCurrentCoreId (_3, CoreIdTemp_12);
  # DEBUG ValidCoreId => ValidCoreId_13
  # DEBUG BEGIN_STMT
  if (ValidCoreId_13 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.10_4 ={v} CoreId;
  ValidStatus_15 = Adc_ValidateDeInitNotBusy (CoreId.10_4);
  # DEBUG ValidStatus => ValidStatus_15
  # DEBUG BEGIN_STMT
  if (ValidStatus_15 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 4> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.11_5 ={v} CoreId;
  TempReturn_17 = Adc_Ipw_DeInit (CoreId.11_5);
  # DEBUG TempReturn => TempReturn_17
  # DEBUG BEGIN_STMT
  if (TempReturn_17 == 1)
    goto <bb 5>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 5> [local count: 23666730]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (1, 43);

  <bb 6> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.12_6 ={v} CoreId;
  Adc_apxCfgPtr[CoreId.12_6] = 0B;

  <bb 7> [local count: 1073741824]:
  return;

}


Adc_SetupResultBuffer (Adc_GroupType Group, Adc_ValueGroupType * const DataBufferPtr)
{
  Std_ReturnType TempReturn;
  unsigned char _1;
  int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  _1 = Adc_ValidateSetupBufferNotBusy (Group_6(D));
  if (_1 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = (int) Group_6(D);
  Adc_axGroupStatus[_2].ResultsBufferPtr = DataBufferPtr_8(D);
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 0

  <bb 4> [local count: 1073741824]:
  # TempReturn_3 = PHI <1(2), 0(3)>
  # DEBUG TempReturn => TempReturn_3
  # DEBUG BEGIN_STMT
  return TempReturn_3;

}


Adc_Init (const struct Adc_ConfigType * ConfigPtr)
{
  Std_ReturnType TimeOutStatus;
  Std_ReturnType ValidCoreId;
  uint32 CoreIdTemp;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.0_2;
  long unsigned int CoreId.1_3;
  long unsigned int CoreId.2_4;
  long unsigned int CoreId.3_5;
  long unsigned int CoreId.4_6;
  const struct Adc_ConfigType * _7;
  const struct Adc_Ipw_Config * _8;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreIdTemp_13 ={v} CoreId;
  # DEBUG CoreIdTemp => CoreIdTemp_13
  # DEBUG BEGIN_STMT
  CoreId.0_2 ={v} CoreId;
  ValidCoreId_15 = Adc_CheckCurrentCoreId (ConfigPtr_14(D), CoreId.0_2);
  # DEBUG ValidCoreId => ValidCoreId_15
  # DEBUG BEGIN_STMT
  if (ValidCoreId_15 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.1_3 ={v} CoreId;
  Adc_apxCfgPtr[CoreId.1_3] = ConfigPtr_14(D);
  # DEBUG BEGIN_STMT
  CoreId.2_4 ={v} CoreId;
  Adc_InitUnitStatus (CoreId.2_4);
  # DEBUG BEGIN_STMT
  CoreId.3_5 ={v} CoreId;
  Adc_InitGroupsStatus (CoreId.3_5);
  # DEBUG BEGIN_STMT
  CoreId.4_6 ={v} CoreId;
  _7 = Adc_apxCfgPtr[CoreId.4_6];
  _8 = _7->AdcIpwConfigPtr;
  TimeOutStatus_20 = Adc_Ipw_Init (_8, CoreIdTemp_13);
  # DEBUG TimeOutStatus => TimeOutStatus_20
  # DEBUG BEGIN_STMT
  if (TimeOutStatus_20 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 5>; [79.76%]

  <bb 4> [local count: 71717363]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (0, 43);

  <bb 5> [local count: 1073741824]:
  return;

}


Adc_UpdateStatusAfterGetStream (Adc_GroupType Group, uint32 CoreId)
{
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  <unnamed type> _7;
  <unnamed type> _8;
  const struct Adc_GroupConfigurationType * _9;
  unsigned int _10;
  unsigned int _11;
  const struct Adc_GroupConfigurationType * _12;
  <unnamed type> _13;
  <unnamed type> _14;
  <unnamed type> _15;
  <unnamed type> _16;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_20(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_21(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_22 = *_5;
  # DEBUG GroupIndex => GroupIndex_22
  # DEBUG BEGIN_STMT
  _6 = (int) Group_21(D);
  _7 ={v} Adc_axGroupStatus[_6].Conversion;
  if (_7 == 2)
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _8 ={v} Adc_axGroupStatus[_6].Conversion;
  if (_8 == 3)
    goto <bb 5>; [34.00%]
  else
    goto <bb 12>; [66.00%]

  <bb 5> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  _9 = _1->GroupsPtr;
  _10 = (unsigned int) GroupIndex_22;
  _11 = _10 * 68;
  _12 = _9 + _11;
  _13 = _12->TriggerSource;
  if (_13 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 12>; [50.00%]

  <bb 6> [local count: 182536112]:
  # DEBUG BEGIN_STMT
  _14 = _12->Mode;
  if (_14 == 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 91268056]:
  if (_14 == 1)
    goto <bb 8>; [34.00%]
  else
    goto <bb 11>; [66.00%]

  <bb 8> [local count: 31031139]:
  _15 = _12->AccessMode;
  if (_15 == 1)
    goto <bb 9>; [34.00%]
  else
    goto <bb 11>; [66.00%]

  <bb 9> [local count: 10550588]:
  _16 = _12->BufferMode;
  if (_16 == 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 10> [local count: 96543350]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 0;
  goto <bb 12>; [100.00%]

  <bb 11> [local count: 85992762]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;

  <bb 12> [local count: 1073741824]:
  return;

}


Adc_UpdateStatusReadGroupInt (const Adc_GroupType Group, uint32 CoreId)
{
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  <unnamed type> _7;
  <unnamed type> _8;
  const struct Adc_GroupConfigurationType * _9;
  unsigned int _10;
  unsigned int _11;
  const struct Adc_GroupConfigurationType * _12;
  <unnamed type> _13;
  <unnamed type> _14;
  <unnamed type> _15;
  <unnamed type> _16;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_19(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_20(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_21 = *_5;
  # DEBUG GroupIndex => GroupIndex_21
  # DEBUG BEGIN_STMT
  _6 = (int) Group_20(D);
  _7 ={v} Adc_axGroupStatus[_6].Conversion;
  if (_7 == 2)
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;
  goto <bb 12>; [100.00%]

  <bb 4> [local count: 708669600]:
  # DEBUG BEGIN_STMT
  _8 ={v} Adc_axGroupStatus[_6].Conversion;
  if (_8 == 3)
    goto <bb 5>; [34.00%]
  else
    goto <bb 12>; [66.00%]

  <bb 5> [local count: 240947666]:
  # DEBUG BEGIN_STMT
  _9 = _1->GroupsPtr;
  _10 = (unsigned int) GroupIndex_21;
  _11 = _10 * 68;
  _12 = _9 + _11;
  _13 = _12->TriggerSource;
  if (_13 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 12>; [50.00%]

  <bb 6> [local count: 120473833]:
  # DEBUG BEGIN_STMT
  _14 = _12->Mode;
  if (_14 == 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 60236917]:
  if (_14 == 1)
    goto <bb 8>; [34.00%]
  else
    goto <bb 11>; [66.00%]

  <bb 8> [local count: 20480552]:
  _15 = _12->AccessMode;
  if (_15 == 1)
    goto <bb 9>; [34.00%]
  else
    goto <bb 11>; [66.00%]

  <bb 9> [local count: 6963388]:
  _16 = _12->BufferMode;
  if (_16 == 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 10> [local count: 63718610]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 0;
  goto <bb 12>; [100.00%]

  <bb 11> [local count: 56755223]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;

  <bb 12> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Adc_UpdateSwQueueIndexNoInt (const Adc_GroupType Group, uint32 CoreId)
{
  Adc_QueueIndexType NumOfSwNormalQueue;
  Adc_QueueIndexType SwNormalQueueIndex;
  Adc_HwUnitType LogicalHwUnitId;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _7;
  unsigned int _8;
  unsigned int _9;
  const struct Adc_GroupConfigurationType * _10;
  int _11;
  short unsigned int _12;
  int _14;
  short unsigned int _15;
  short unsigned int _16;

  <bb 2> [local count: 229727060]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_21(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_22(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_23 = *_5;
  # DEBUG GroupIndex => GroupIndex_23
  # DEBUG BEGIN_STMT
  _7 = _1->GroupsPtr;
  _8 = (unsigned int) GroupIndex_23;
  _9 = _8 * 68;
  _10 = _7 + _9;
  LogicalHwUnitId_24 = _10->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_24
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _11 = (int) LogicalHwUnitId_24;
  _12 ={v} Adc_axUnitStatus[_11].SwNormalQueueIndex;
  if (_12 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 3> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  NumOfSwNormalQueue_25 ={v} Adc_axUnitStatus[_11].SwNormalQueueIndex;
  # DEBUG NumOfSwNormalQueue => NumOfSwNormalQueue_25
  # DEBUG BEGIN_STMT
  # DEBUG SwNormalQueueIndex => 0
  goto <bb 7>; [100.00%]

  <bb 4> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _14 = (int) SwNormalQueueIndex_17;
  _15 ={v} Adc_axUnitStatus[_11].SwNormalQueue[_14];
  if (_15 == Group_22(D))
    goto <bb 5>; [5.50%]
  else
    goto <bb 6>; [94.50%]

  <bb 5> [local count: 55807731]:
  # SwNormalQueueIndex_6 = PHI <SwNormalQueueIndex_17(4)>
  # DEBUG BEGIN_STMT
  Adc_Ipw_RemoveFromQueue (LogicalHwUnitId_24, SwNormalQueueIndex_6);
  # DEBUG BEGIN_STMT
  goto <bb 8>; [100.00%]

  <bb 6> [local count: 958878296]:
  # DEBUG BEGIN_STMT
  SwNormalQueueIndex_26 = SwNormalQueueIndex_17 + 1;
  # DEBUG SwNormalQueueIndex => SwNormalQueueIndex_26

  <bb 7> [local count: 1073741824]:
  # SwNormalQueueIndex_17 = PHI <0(3), SwNormalQueueIndex_26(6)>
  # DEBUG SwNormalQueueIndex => SwNormalQueueIndex_17
  # DEBUG BEGIN_STMT
  if (SwNormalQueueIndex_17 < NumOfSwNormalQueue_25)
    goto <bb 4>; [94.50%]
  else
    goto <bb 8>; [5.50%]

  <bb 8> [local count: 114863531]:
  # SwNormalQueueIndex_13 = PHI <SwNormalQueueIndex_6(5), SwNormalQueueIndex_17(7)>
  # DEBUG BEGIN_STMT
  if (SwNormalQueueIndex_13 == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 9> [local count: 57431766]:
  # DEBUG BEGIN_STMT
  _16 ={v} Adc_axUnitStatus[_11].SwNormalQueueIndex;
  if (_16 != 0)
    goto <bb 10>; [33.00%]
  else
    goto <bb 11>; [67.00%]

  <bb 10> [local count: 18952483]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_StartNormalConversion (LogicalHwUnitId_24, CoreId_21(D));

  <bb 11> [local count: 229727061]:
  return;

}


Adc_UpdateStatusReadGroupNoInt (const Adc_GroupType Group, const boolean Flag, uint32 CoreId)
{
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  const struct Adc_GroupConfigurationType * _7;
  unsigned int _8;
  unsigned int _9;
  const struct Adc_GroupConfigurationType * _10;
  <unnamed type> _11;
  <unnamed type> _12;
  const struct Adc_GroupConfigurationType * _13;
  unsigned int _14;
  unsigned int _15;
  const struct Adc_GroupConfigurationType * _16;
  <unnamed type> _17;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_20(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_21(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_22 = *_5;
  # DEBUG GroupIndex => GroupIndex_22
  # DEBUG BEGIN_STMT
  _6 = (int) Group_21(D);
  Adc_axGroupStatus[_6].AlreadyConverted ={v} 1;
  # DEBUG BEGIN_STMT
  if (Flag_24(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _7 = _1->GroupsPtr;
  _8 = (unsigned int) GroupIndex_22;
  _9 = _8 * 68;
  _10 = _7 + _9;
  _11 = _10->Mode;
  if (_11 == 1)
    goto <bb 4>; [34.00%]
  else
    goto <bb 5>; [66.00%]

  <bb 4> [local count: 182536112]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;
  goto <bb 9>; [100.00%]

  <bb 5> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _12 = _10->TriggerSource;
  if (_12 == 0)
    goto <bb 6>; [33.00%]
  else
    goto <bb 9>; [67.00%]

  <bb 6> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_UpdateSwQueueIndexNoInt (Group_21(D), CoreId_20(D));
  goto <bb 9>; [100.00%]

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _13 = _1->GroupsPtr;
  _14 = (unsigned int) GroupIndex_22;
  _15 = _14 * 68;
  _16 = _13 + _15;
  _17 = _16->Mode;
  if (_17 == 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 8> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 1;

  <bb 9> [local count: 1073741824]:
  return;

}


Adc_UpdateStatusReadGroup (const Adc_GroupType Group, const boolean Flag, uint32 CoreId)
{
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  const struct Adc_GroupConfigurationType * _9;
  unsigned char _10;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_13(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_14(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_15 = *_5;
  # DEBUG GroupIndex => GroupIndex_15
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_15;
  _8 = _7 * 68;
  _9 = _6 + _8;
  _10 = _9->AdcWithoutInterrupt;
  if (_10 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  Adc_UpdateStatusReadGroupNoInt (Group_14(D), Flag_17(D), CoreId_13(D));
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 708669601]:
  # DEBUG BEGIN_STMT
  Adc_UpdateStatusReadGroupInt (Group_14(D), CoreId_13(D));

  <bb 5> [local count: 1073741824]:
  return;

}


Adc_UpdateStatusStopConversion (Adc_GroupType Group, Adc_HwUnitType Unit, uint32 CoreId)
{
  Adc_StatusType Conversion;
  Adc_StreamBufferModeType BufferMode;
  Adc_GroupAccessModeType AccessMode;
  Adc_GroupConvModeType Mode;
  Std_ReturnType TimeOutStatus;
  Adc_QueueIndexType RemovedPos;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  const struct Adc_GroupConfigurationType * _7;
  unsigned int _8;
  unsigned int _9;
  const struct Adc_GroupConfigurationType * _10;
  short unsigned int RemovedPos.23_11;
  int _12;
  short unsigned int _13;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_17(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_18(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_19 = *_5;
  # DEBUG GroupIndex => GroupIndex_19
  # DEBUG BEGIN_STMT
  RemovedPos = 0;
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _6 = (int) Group_18(D);
  Adc_axGroupStatus[_6].LimitCheckFailed ={v} 0;
  # DEBUG BEGIN_STMT
  _7 = _1->GroupsPtr;
  _8 = (unsigned int) GroupIndex_19;
  _9 = _8 * 68;
  _10 = _7 + _9;
  Mode_22 = _10->Mode;
  # DEBUG Mode => Mode_22
  # DEBUG BEGIN_STMT
  AccessMode_23 = _10->AccessMode;
  # DEBUG AccessMode => AccessMode_23
  # DEBUG BEGIN_STMT
  BufferMode_24 = _10->BufferMode;
  # DEBUG BufferMode => BufferMode_24
  # DEBUG BEGIN_STMT
  Conversion_25 ={v} Adc_axGroupStatus[_6].Conversion;
  # DEBUG Conversion => Conversion_25
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].ResultIndex ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Notification = 0;
  # DEBUG BEGIN_STMT
  if (Mode_22 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 536870913]:
  if (AccessMode_23 == 1)
    goto <bb 4>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 4> [local count: 182536112]:
  if (BufferMode_24 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 5> [local count: 628138969]:
  if (Conversion_25 == 3)
    goto <bb 6>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 6> [local count: 213567251]:
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 0;
  goto <bb 12>; [100.00%]

  <bb 7> [local count: 860174574]:
  # DEBUG BEGIN_STMT
  TimeOutStatus_31 = Adc_StopSwGroupConversion (&RemovedPos, Group_18(D), Unit_29(D), CoreId_17(D));
  # DEBUG TimeOutStatus => TimeOutStatus_31
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_6].Conversion ={v} 0;
  # DEBUG BEGIN_STMT
  RemovedPos.23_11 = RemovedPos;
  if (RemovedPos.23_11 == 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 8> [local count: 430087287]:
  # DEBUG BEGIN_STMT
  _12 = (int) Unit_29(D);
  _13 ={v} Adc_axUnitStatus[_12].SwNormalQueueIndex;
  if (_13 != 0)
    goto <bb 9>; [33.00%]
  else
    goto <bb 10>; [67.00%]

  <bb 9> [local count: 141928804]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_StartNormalConversion (Unit_29(D), CoreId_17(D));

  <bb 10> [local count: 860174574]:
  # DEBUG BEGIN_STMT
  if (TimeOutStatus_31 == 1)
    goto <bb 11>; [20.24%]
  else
    goto <bb 12>; [79.76%]

  <bb 11> [local count: 174099333]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (3, 43);

  <bb 12> [local count: 1073741824]:
  RemovedPos ={v} {CLOBBER};
  return;

}


Adc_UpdateStatusStartConversion (const Adc_GroupType Group, const Adc_HwUnitType Unit, uint32 CoreId)
{
  Adc_QueueIndexType SwNormalQueueIndex;
  int _1;
  int _2;
  short unsigned int _3;
  short unsigned int _4;
  short unsigned int _5;
  short unsigned int _6;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 0
  # DEBUG BEGIN_STMT
  _1 = (int) Group_9(D);
  Adc_axGroupStatus[_1].Conversion ={v} 1;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_1].ResultIndex ={v} 0;
  # DEBUG BEGIN_STMT
  SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01 ();
  # DEBUG BEGIN_STMT
  _2 = (int) Unit_14(D);
  SwNormalQueueIndex_15 ={v} Adc_axUnitStatus[_2].SwNormalQueueIndex;
  # DEBUG SwNormalQueueIndex => SwNormalQueueIndex_15
  # DEBUG BEGIN_STMT
  _3 ={v} Adc_axUnitStatus[_2].SwNormalQueue[0];
  if (_3 == Group_9(D))
    goto <bb 4>; [34.00%]
  else
    goto <bb 3>; [66.00%]

  <bb 3> [local count: 708669600]:
  if (SwNormalQueueIndex_15 == 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 7>; [33.00%]

  <bb 4> [local count: 839880857]:
  # DEBUG BEGIN_STMT
  _4 ={v} Adc_axUnitStatus[_2].SwNormalQueueIndex;
  if (_4 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 419940428]:
  # DEBUG BEGIN_STMT
  Adc_axUnitStatus[_2].SwNormalQueue[0] ={v} Group_9(D);
  # DEBUG BEGIN_STMT
  _5 ={v} Adc_axUnitStatus[_2].SwNormalQueueIndex;
  _6 = _5 + 1;
  Adc_axUnitStatus[_2].SwNormalQueueIndex ={v} _6;

  <bb 6> [local count: 839880857]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01 ();
  # DEBUG BEGIN_STMT
  Adc_Ipw_StartNormalConversion (Unit_14(D), CoreId_20(D));
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 233860966]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01 ();

  <bb 8> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Adc_CheckCurrentCoreId (const struct Adc_ConfigType * CfgPtr, uint32 CoreId)
{
  Std_ReturnType ValidCoreId;
  uint8 Index;
  long unsigned int _1;

  <bb 2> [local count: 337833909]:
  # DEBUG BEGIN_STMT
  # DEBUG Index => 0
  # DEBUG BEGIN_STMT
  # DEBUG ValidCoreId => 1
  # DEBUG BEGIN_STMT
  _1 = CfgPtr_6(D)->CoreId;
  if (_1 == CoreId_7(D))
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 114863530]:
  # Index_3 = PHI <0(2)>
  ValidCoreId_2 = Adc_CheckCurrentCoreId.part.0 (CfgPtr_6(D), CoreId_7(D));

  <bb 4> [local count: 337833910]:
  # ValidCoreId_4 = PHI <1(2), ValidCoreId_2(3)>
  # DEBUG ValidCoreId => ValidCoreId_4
  # DEBUG BEGIN_STMT
  return ValidCoreId_4;

}


Adc_InitUnitStatus (uint32 CoreId)
{
  Adc_QueueIndexType QueueIdx;
  Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  unsigned char _4;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG QueueIdx => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 8>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_11(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_5;
  _4 = _2->Mapping.AdcHwUnitArr[_3];
  if (_4 == 1)
    goto <bb 4>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 4> [local count: 265751100]:
  # DEBUG BEGIN_STMT
  Adc_axUnitStatus[_3].SwNormalQueueIndex ={v} 0;
  # DEBUG BEGIN_STMT
  # DEBUG QueueIdx => 0
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 265751100]:
  # DEBUG BEGIN_STMT
  Adc_axUnitStatus[_3].SwNormalQueue[0] ={v} 0;
  # DEBUG BEGIN_STMT
  # DEBUG QueueIdx => 1

  <bb 6> [local count: 531502200]:
  # QueueIdx_6 = PHI <0(4), 1(5)>
  # DEBUG QueueIdx => QueueIdx_6
  # DEBUG BEGIN_STMT
  if (QueueIdx_6 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_14 = LogicalHwUnitId_5 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_14

  <bb 8> [local count: 1073741824]:
  # LogicalHwUnitId_5 = PHI <0(2), LogicalHwUnitId_14(7)>
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_5
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_5 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 9>; [25.00%]

  <bb 9> [local count: 268435456]:
  return;

}


Adc_InitGroupsStatus (uint32 CoreId)
{
  Adc_GroupType GroupId;
  Adc_GroupType GroupCnt;
  const struct Adc_GroupConfigurationType * _1;
  unsigned int _2;
  unsigned int _3;
  const struct Adc_GroupConfigurationType * _4;
  int _5;
  const struct Adc_ConfigType * _6;
  short unsigned int _7;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG GroupCnt => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupId => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupCnt => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _1 = _6->GroupsPtr;
  _2 = (unsigned int) GroupCnt_8;
  _3 = _2 * 68;
  _4 = _1 + _3;
  GroupId_12 = _4->GroupId;
  # DEBUG GroupId => GroupId_12
  # DEBUG BEGIN_STMT
  _5 = (int) GroupId_12;
  Adc_axGroupStatus[_5].Conversion ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_5].AlreadyConverted ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_5].ResultIndex ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_5].ResultsBufferPtr = 0B;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_5].LimitCheckFailed ={v} 0;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_5].Notification = 0;
  # DEBUG BEGIN_STMT
  GroupCnt_19 = GroupCnt_8 + 1;
  # DEBUG GroupCnt => GroupCnt_19

  <bb 4> [local count: 1073741824]:
  # GroupCnt_8 = PHI <0(2), GroupCnt_19(3)>
  # DEBUG GroupCnt => GroupCnt_8
  # DEBUG BEGIN_STMT
  _6 = Adc_apxCfgPtr[CoreId_11(D)];
  _7 = _6->GroupCount;
  if (_7 > GroupCnt_8)
    goto <bb 3>; [89.00%]
  else
    goto <bb 5>; [11.00%]

  <bb 5> [local count: 118111600]:
  return;

}


Adc_ValidateStateStartGroupConvNotBusy (Adc_GroupType Group, uint32 CoreId)
{
  boolean Implicitly;
  Std_ReturnType ValidState;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  const struct Adc_GroupConfigurationType * _9;
  <unnamed type> _10;
  <unnamed type> _11;
  <unnamed type> _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 0
  # DEBUG BEGIN_STMT
  # DEBUG Implicitly => 0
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
  _10 = _9->Mode;
  if (_10 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 536870913]:
  if (_10 == 1)
    goto <bb 4>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 4> [local count: 182536112]:
  _11 = _9->AccessMode;
  if (_11 == 1)
    goto <bb 5>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 5> [local count: 62062279]:
  _12 = _9->BufferMode;
  if (_12 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 567902052]:
  # DEBUG BEGIN_STMT
  # DEBUG Implicitly => 1

  <bb 7> [local count: 1073741824]:
  # Implicitly_13 = PHI <0(3), 0(4), 0(5), 1(6)>
  # DEBUG Implicitly => Implicitly_13
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  ValidState_19 = Adc_ValidateNotBusyNoPrio (Group_16(D), Implicitly_13, CoreId_15(D));
  # DEBUG ValidState => ValidState_19
  # DEBUG BEGIN_STMT
  return ValidState_19;

}


Adc_ValidateSetupBufferNotBusy (Adc_GroupType Group)
{
  Std_ReturnType ValidState;
  int _1;
  <unnamed type> _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Group_5(D);
  _2 ={v} Adc_axGroupStatus[_1].Conversion;
  if (_2 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (12, 11);

  <bb 4> [local count: 1073741824]:
  # ValidState_3 = PHI <1(3), 0(2)>
  # DEBUG ValidState => ValidState_3
  # DEBUG BEGIN_STMT
  return ValidState_3;

}


Adc_ValidateDeInitNotBusy (uint32 CoreId)
{
  Adc_HwUnitType LogicalHwUnitId;
  Std_ReturnType ValidState;
  Std_ReturnType ErrorFound;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  unsigned char _4;
  unsigned char _5;

  <bb 2> [local count: 277400126]:
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 0
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 1
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 6>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_16(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_10;
  _4 = _2->Mapping.AdcHwUnitArr[_3];
  if (_4 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 5>; [79.76%]

  <bb 4> [local count: 162994008]:
  # DEBUG BEGIN_STMT
  ErrorFound_18 = Adc_ValidateNotBusyNoQueue (LogicalHwUnitId_10, 1);
  # DEBUG ErrorFound => ErrorFound_18
  # DEBUG BEGIN_STMT
  if (ErrorFound_18 == 1)
    goto <bb 7>; [5.50%]
  else
    goto <bb 5>; [94.50%]

  <bb 5> [local count: 796341698]:
  # ErrorFound_6 = PHI <ErrorFound_7(3), ErrorFound_18(4)>
  # DEBUG ErrorFound => ErrorFound_6
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_19 = LogicalHwUnitId_10 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_19

  <bb 6> [local count: 1073741824]:
  # ErrorFound_7 = PHI <0(2), ErrorFound_6(5)>
  # LogicalHwUnitId_10 = PHI <0(2), LogicalHwUnitId_19(5)>
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_10
  # DEBUG ErrorFound => ErrorFound_7
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_10 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 7>; [25.00%]

  <bb 7> [local count: 277400127]:
  # ErrorFound_8 = PHI <ErrorFound_18(4), ErrorFound_7(6)>
  # DEBUG ErrorFound => ErrorFound_8
  # DEBUG BEGIN_STMT
  if (ErrorFound_8 == 0)
    goto <bb 8>; [33.00%]
  else
    goto <bb 10>; [67.00%]

  <bb 8> [local count: 91542041]:
  # DEBUG BEGIN_STMT
  _5 = Adc_ValidateCheckGroupNotConversion (1, CoreId_16(D));
  if (_5 == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 45771021]:
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 0

  <bb 10> [local count: 277400127]:
  # ValidState_9 = PHI <1(7), 1(8), 0(9)>
  # DEBUG ValidState => ValidState_9
  # DEBUG BEGIN_STMT
  return ValidState_9;

}


Adc_ValidateCheckGroupNotConversion (uint8 ServiceId, uint32 CoreId)
{
  Std_ReturnType ErrorFound;
  Adc_GroupType GroupId;
  Adc_GroupType GroupIter;
  Adc_StatusType Conversion;
  const struct Adc_GroupConfigurationType * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Adc_GroupConfigurationType * _5;
  int _6;
  const struct Adc_ConfigType * _7;
  short unsigned int _8;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIter => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _2 = _7->GroupsPtr;
  _3 = (unsigned int) GroupIter_9;
  _4 = _3 * 68;
  _5 = _2 + _4;
  GroupId_16 = _5->GroupId;
  # DEBUG GroupId => GroupId_16
  # DEBUG BEGIN_STMT
  _6 = (int) GroupId_16;
  Conversion_17 ={v} Adc_axGroupStatus[_6].Conversion;
  # DEBUG Conversion => Conversion_17
  # DEBUG BEGIN_STMT
  if (Conversion_17 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 4> [local count: 477815112]:
  if (Conversion_17 != 3)
    goto <bb 5>; [48.88%]
  else
    goto <bb 6>; [51.12%]

  <bb 5> [local count: 233556025]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (ServiceId_18(D), 11);
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 1

  <bb 6> [local count: 955630227]:
  # ErrorFound_10 = PHI <ErrorFound_11(3), ErrorFound_11(4), 1(5)>
  # DEBUG ErrorFound => ErrorFound_10
  # DEBUG BEGIN_STMT
  GroupIter_20 = GroupIter_9 + 1;
  # DEBUG GroupIter => GroupIter_20

  <bb 7> [local count: 1073741824]:
  # GroupIter_9 = PHI <0(2), GroupIter_20(6)>
  # ErrorFound_11 = PHI <0(2), ErrorFound_10(6)>
  # DEBUG ErrorFound => ErrorFound_11
  # DEBUG GroupIter => GroupIter_9
  # DEBUG BEGIN_STMT
  _7 = Adc_apxCfgPtr[CoreId_15(D)];
  _8 = _7->GroupCount;
  if (_8 > GroupIter_9)
    goto <bb 3>; [89.00%]
  else
    goto <bb 8>; [11.00%]

  <bb 8> [local count: 118111600]:
  # ErrorFound_1 = PHI <ErrorFound_11(7)>
  # DEBUG BEGIN_STMT
  return ErrorFound_1;

}


Adc_ValidateNotBusyNoQueue (Adc_HwUnitType Unit, uint8 ServiceId)
{
  const Adc_QueueIndexType NoGroupsInSwNormalQueue;
  Std_ReturnType ErrorFound;
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 0
  # DEBUG BEGIN_STMT
  _1 = (int) Unit_4(D);
  NoGroupsInSwNormalQueue_6 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  # DEBUG NoGroupsInSwNormalQueue => NoGroupsInSwNormalQueue_6
  # DEBUG BEGIN_STMT
  if (NoGroupsInSwNormalQueue_6 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (ServiceId_7(D), 11);
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 1

  <bb 4> [local count: 1073741824]:
  # ErrorFound_2 = PHI <0(2), 1(3)>
  # DEBUG ErrorFound => ErrorFound_2
  # DEBUG BEGIN_STMT
  return ErrorFound_2;

}


Adc_ReportDetRuntimeError (uint8 ServiceId, uint8 ErrorId)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Det_ReportRuntimeError (123, 0, ServiceId_2(D), ErrorId_3(D));
  return;

}


