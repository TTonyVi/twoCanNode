Creating summary for Can_ProcessBusOffInterrupt/21:
  Descriptor for parameter 0 u8CtrlOffsetD.9913
    not a candidate for splitting


Creating summary for Can_ProcessMesgBufferCommonInterrupt/20:
  Descriptor for parameter 0 u8CtrlOffsetD.9900
    not a candidate for splitting
  Descriptor for parameter 1 u8MbIdxD.9901
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 mbTypeD.9902
    not a candidate for splitting


Creating summary for Can_MainFunction_Mode/19:


Creating summary for Can_MainFunction_BusOff/18:


Creating summary for Can_MainFunction_Read/17:


Creating summary for Can_MainFunction_Write/16:


Creating summary for Can_Write/15:
  Descriptor for parameter 0 HthD.9873
    not a candidate
  Descriptor for parameter 1 PduInfoD.9874
    unused with 1 call_uses
    by_ref with 1 pass throughs
----------------------------------------
  Descriptor for parameter 0 HthD.9873
    not a candidate for splitting
  Descriptor for parameter 1 PduInfoD.9874
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Creating summary for Can_GetControllerTxErrorCounter/14:
  Descriptor for parameter 0 ControllerIdD.9866
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 TxErrorCounterPtrD.9867
    not a candidate for splitting


Creating summary for Can_GetControllerRxErrorCounter/13:
  Descriptor for parameter 0 ControllerIdD.9859
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 RxErrorCounterPtrD.9860
    not a candidate for splitting


Creating summary for Can_GetControllerMode/12:
  Descriptor for parameter 0 ControllerD.9854
    not a candidate for splitting
  Descriptor for parameter 1 ControllerModePtrD.9855
    not a candidate for splitting


Creating summary for Can_GetControllerErrorState/11:
  Descriptor for parameter 0 ControllerIdD.9843
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 ErrorStatePtrD.9844
    not a candidate for splitting


Creating summary for Can_EnableControllerInterrupts/10:
  Descriptor for parameter 0 ControllerD.9838
    not a candidate for splitting


Creating summary for Can_DisableControllerInterrupts/9:
  Descriptor for parameter 0 ControllerD.9833
    not a candidate for splitting


Creating summary for Can_SetControllerMode/8:
  Descriptor for parameter 0 ControllerD.9812
    not a candidate for splitting
  Descriptor for parameter 1 TransitionD.9813
    not a candidate for splitting


Creating summary for Can_DeInit/7:


Creating summary for Can_Init/6:
  Descriptor for parameter 0 ConfigD.9798
    not a candidate for splitting


Creating summary for Can_DeInitControllers/5:
  Descriptor for parameter 0 u32CoreIdD.9790
    not a candidate for splitting


Creating summary for Can_InitControllers/4:
  Descriptor for parameter 0 u32CoreIdD.9777
    not a candidate for splitting


Creating summary for Can_IsControllersBusy/3:
  Descriptor for parameter 0 u32CoreIdD.9769
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Can_IsControllersBusy.constprop/43:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Can_InitControllers.constprop/42:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_InitControllers.constprop/42->Can_Ipw_Init/22:

Summary for node Can_DeInitControllers.constprop/41:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_DeInitControllers.constprop/41->Can_Ipw_DeInit/23:
    return value ignored
    Parameter 0:
      Scalar param sources: 0

Summary for node Can_ProcessBusOffInterrupt/21:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_ProcessBusOffInterrupt/21->CanIf_ControllerBusOff/40:
    return value ignored
  Summary for edge Can_ProcessBusOffInterrupt/21->Can_Ipw_SetControllerToStopMode/26:

Summary for node Can_ProcessMesgBufferCommonInterrupt/20:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Can_ProcessMesgBufferCommonInterrupt/20->Can_Ipw_ProcessRxMesgBuffer/39:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1
  Summary for edge Can_ProcessMesgBufferCommonInterrupt/20->Can_Ipw_ProcessRxMesgBuffer/39:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1
  Summary for edge Can_ProcessMesgBufferCommonInterrupt/20->Can_Ipw_ProcessTxMesgBuffer/38:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
      Scalar param sources: 1

Summary for node Can_MainFunction_Mode/19:
  No parameter information. 

  Summary for edge Can_MainFunction_Mode/19->Can_Ipw_MainFunction_Mode/37:
    return value ignored

Summary for node Can_MainFunction_BusOff/18:
  Not a candidate function

Summary for node Can_MainFunction_Read/17:
  Not a candidate function

Summary for node Can_MainFunction_Write/16:
  No parameter information. 


Summary for node Can_Write/15:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref

  Summary for edge Can_Write/15->Can_Ipw_Write/36:
    return value used only to compute caller return value
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
      Scalar param sources: 1
      Pointer pass through from the param given above, safe_to_import_accesses: 0

Summary for node Can_GetControllerTxErrorCounter/14:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Can_GetControllerTxErrorCounter/14->Can_Ipw_GetControllerTxErrorCounter/35:
    Parameter 0:
      Scalar param sources: 0

Summary for node Can_GetControllerRxErrorCounter/13:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Can_GetControllerRxErrorCounter/13->Can_Ipw_GetControllerRxErrorCounter/34:
    Parameter 0:
      Scalar param sources: 0

Summary for node Can_GetControllerMode/12:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Can_GetControllerErrorState/11:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Can_GetControllerErrorState/11->Can_Ipw_GetControllerErrorState/33:
    Parameter 0:
      Scalar param sources: 0

Summary for node Can_EnableControllerInterrupts/10:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_EnableControllerInterrupts/10->Can_Ipw_EnableControllerInterrupts/32:
    return value ignored
  Summary for edge Can_EnableControllerInterrupts/10->SchM_Exit_Can_CAN_EXCLUSIVE_AREA_01/31:
    return value ignored
  Summary for edge Can_EnableControllerInterrupts/10->SchM_Enter_Can_CAN_EXCLUSIVE_AREA_01/30:
    return value ignored

Summary for node Can_DisableControllerInterrupts/9:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_DisableControllerInterrupts/9->Can_Ipw_DisableControllerInterrupts/29:
    return value ignored
  Summary for edge Can_DisableControllerInterrupts/9->SchM_Exit_Can_CAN_EXCLUSIVE_AREA_00/28:
    return value ignored
  Summary for edge Can_DisableControllerInterrupts/9->SchM_Enter_Can_CAN_EXCLUSIVE_AREA_00/27:
    return value ignored

Summary for node Can_SetControllerMode/8:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Can_SetControllerMode/8->CanIf_ControllerModeIndication/25:
    return value ignored
  Summary for edge Can_SetControllerMode/8->CanIf_ControllerModeIndication/25:
    return value ignored
  Summary for edge Can_SetControllerMode/8->CanIf_ControllerModeIndication/25:
    return value ignored
  Summary for edge Can_SetControllerMode/8->Can_Ipw_SetControllerToStopMode/26:
  Summary for edge Can_SetControllerMode/8->CanIf_ControllerModeIndication/25:
    return value ignored
  Summary for edge Can_SetControllerMode/8->Can_Ipw_SetControllerToStartMode/24:

Summary for node Can_DeInit/7:
  No parameter information. 

  Summary for edge Can_DeInit/7->Can_DeInitControllers.constprop/41:
    return value ignored

Summary for node Can_Init/6:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Can_Init/6->Can_InitControllers.constprop/42:
    return value ignored
  Summary for edge Can_Init/6->Can_IsControllersBusy.constprop/43:


Function Can_Init/6 disqualified because it cannot be made local.
Function Can_DeInit/7 disqualified because it cannot be made local.
Function Can_SetControllerMode/8 disqualified because it cannot be made local.
Function Can_DisableControllerInterrupts/9 disqualified because it cannot be made local.
Function Can_EnableControllerInterrupts/10 disqualified because it cannot be made local.
Function Can_GetControllerErrorState/11 disqualified because it cannot be made local.
Function Can_GetControllerMode/12 disqualified because it cannot be made local.
Function Can_GetControllerRxErrorCounter/13 disqualified because it cannot be made local.
Function Can_GetControllerTxErrorCounter/14 disqualified because it cannot be made local.
Function Can_Write/15 disqualified because it cannot be made local.
Function Can_MainFunction_Write/16 disqualified because it cannot be made local.
Function Can_MainFunction_Mode/19 disqualified because it cannot be made local.
Function Can_ProcessMesgBufferCommonInterrupt/20 disqualified because it cannot be made local.
Function Can_ProcessBusOffInterrupt/21 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Can_IsControllersBusy.constprop.0/43 (Can_IsControllersBusy.constprop) @073bc460
  Type: function definition analyzed
  Visibility:
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (read) 
  Referring: 
  Clone of Can_IsControllersBusy/3
  Availability: local
  Function flags: count:96446980 (estimated locally) local optimize_size
  Called by: Can_Init/6 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_InitControllers.constprop.0/42 (Can_InitControllers.constprop) @073bc0e0
  Type: function definition analyzed
  Visibility:
  References: Can_apxConfig/2 (read) Can_au8DisableInterruptLevel/0 (write) Can_eControllerState/1 (write) Can_apxConfig/2 (read) Can_eControllerState/1 (write) 
  Referring: 
  Clone of Can_InitControllers/4
  Availability: local
  Function flags: count:61112314 (estimated locally) local optimize_size
  Called by: Can_Init/6 (354334800 (estimated locally),0.33 per call) 
  Calls: Can_Ipw_Init/22 (37391180 (estimated locally),0.61 per call) 
Can_DeInitControllers.constprop.0/41 (Can_DeInitControllers.constprop) @0727fee0
  Type: function definition analyzed
  Visibility:
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (write) 
  Referring: 
  Clone of Can_DeInitControllers/5
  Availability: local
  Function flags: count:59055800 (estimated locally) local optimize_size
  Called by: Can_DeInit/7 (31827503 (estimated locally),0.33 per call) 
  Calls: Can_Ipw_DeInit/23 (37391180 (estimated locally),0.63 per call) 
CanIf_ControllerBusOff/40 (CanIf_ControllerBusOff) @0726f1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_ProcessBusOffInterrupt/21 (132623972 (estimated locally),0.12 per call) 
  Calls: 
Can_Ipw_ProcessRxMesgBuffer/39 (Can_Ipw_ProcessRxMesgBuffer) @0726f000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_ProcessMesgBufferCommonInterrupt/20 (131533374 (estimated locally),0.12 per call) Can_ProcessMesgBufferCommonInterrupt/20 (131533374 (estimated locally),0.12 per call) 
  Calls: 
Can_Ipw_ProcessTxMesgBuffer/38 (Can_Ipw_ProcessTxMesgBuffer) @04e9ae00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_ProcessMesgBufferCommonInterrupt/20 (131533374 (estimated locally),0.12 per call) 
  Calls: 
Can_Ipw_MainFunction_Mode/37 (Can_Ipw_MainFunction_Mode) @04e9ac40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_MainFunction_Mode/19 (37391180 (estimated locally),0.44 per call) 
  Calls: 
Can_Ipw_Write/36 (Can_Ipw_Write) @04e9a7e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_Write/15 (152127741 (estimated locally),0.14 per call) 
  Calls: 
Can_Ipw_GetControllerTxErrorCounter/35 (Can_Ipw_GetControllerTxErrorCounter) @04e9a620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_GetControllerTxErrorCounter/14 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Ipw_GetControllerRxErrorCounter/34 (Can_Ipw_GetControllerRxErrorCounter) @04e9a460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_GetControllerRxErrorCounter/13 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Ipw_GetControllerErrorState/33 (Can_Ipw_GetControllerErrorState) @04e9a1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_GetControllerErrorState/11 (1073741817 (estimated locally),1.00 per call) 
  Calls: 
Can_Ipw_EnableControllerInterrupts/32 (Can_Ipw_EnableControllerInterrupts) @04e9a000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_EnableControllerInterrupts/10 (354334800 (estimated locally),0.33 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_01/31 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_01) @0717cee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_EnableControllerInterrupts/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_01/30 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_01) @0717ce00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_EnableControllerInterrupts/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Ipw_DisableControllerInterrupts/29 (Can_Ipw_DisableControllerInterrupts) @0717cc40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_DisableControllerInterrupts/9 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_00/28 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_00) @0717cb60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_DisableControllerInterrupts/9 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_00/27 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_00) @0717ca80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_DisableControllerInterrupts/9 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Ipw_SetControllerToStopMode/26 (Can_Ipw_SetControllerToStopMode) @0717c7e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_ProcessBusOffInterrupt/21 (401890828 (estimated locally),0.37 per call) Can_SetControllerMode/8 (89478486 (estimated locally),0.08 per call) 
  Calls: 
CanIf_ControllerModeIndication/25 (CanIf_ControllerModeIndication) @0717c700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_SetControllerMode/8 (68451042 (estimated locally),0.06 per call) Can_SetControllerMode/8 (89478486 (estimated locally),0.08 per call) Can_SetControllerMode/8 (29527900 (estimated locally),0.03 per call) Can_SetControllerMode/8 (17929341 (estimated locally),0.02 per call) 
  Calls: 
Can_Ipw_SetControllerToStartMode/24 (Can_Ipw_SetControllerToStartMode) @0717c620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_SetControllerMode/8 (54331336 (estimated locally),0.05 per call) 
  Calls: 
Can_Ipw_DeInit/23 (Can_Ipw_DeInit) @0717c380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_DeInitControllers.constprop.0/41 (37391180 (estimated locally),0.63 per call) 
  Calls: 
Can_Ipw_Init/22 (Can_Ipw_Init) @0717c000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_InitControllers.constprop.0/42 (37391180 (estimated locally),0.61 per call) 
  Calls: 
Can_ProcessBusOffInterrupt/21 (Can_ProcessBusOffInterrupt) @0716eee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: CanIf_ControllerBusOff/40 (132623972 (estimated locally),0.12 per call) Can_Ipw_SetControllerToStopMode/26 (401890828 (estimated locally),0.37 per call) 
Can_ProcessMesgBufferCommonInterrupt/20 (Can_ProcessMesgBufferCommonInterrupt) @0716ec40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_ProcessRxMesgBuffer/39 (131533374 (estimated locally),0.12 per call) Can_Ipw_ProcessRxMesgBuffer/39 (131533374 (estimated locally),0.12 per call) Can_Ipw_ProcessTxMesgBuffer/38 (131533374 (estimated locally),0.12 per call) 
Can_MainFunction_Mode/19 (Can_MainFunction_Mode) @0716e9a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_apxConfig/2 (read) Can_eControllerState/1 (addr) 
  Referring: 
  Availability: available
  Function flags: count:84365428 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_MainFunction_Mode/37 (37391180 (estimated locally),0.44 per call) 
Can_MainFunction_BusOff/18 (Can_MainFunction_BusOff) @0716e700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body icf_merged optimize_size
  Called by: 
  Calls: Can_MainFunction_Write/16 (1073741824 (estimated locally),1.00 per call) 
Can_MainFunction_Read/17 (Can_MainFunction_Read) @0716e460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body icf_merged optimize_size
  Called by: 
  Calls: Can_MainFunction_Write/16 (1073741824 (estimated locally),1.00 per call) 
Can_MainFunction_Write/16 (Can_MainFunction_Write) @0716e1c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body icf_merged optimize_size
  Called by: Can_MainFunction_BusOff/18 (1073741824 (estimated locally),1.00 per call) Can_MainFunction_Read/17 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Write/15 (Can_Write) @07162d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_Write/36 (152127741 (estimated locally),0.14 per call) 
Can_GetControllerTxErrorCounter/14 (Can_GetControllerTxErrorCounter) @071627e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_GetControllerTxErrorCounter/35 (1073741824 (estimated locally),1.00 per call) 
Can_GetControllerRxErrorCounter/13 (Can_GetControllerRxErrorCounter) @071622a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_GetControllerRxErrorCounter/34 (1073741824 (estimated locally),1.00 per call) 
Can_GetControllerMode/12 (Can_GetControllerMode) @07162ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_eControllerState/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Can_GetControllerErrorState/11 (Can_GetControllerErrorState) @07162c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741817 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_GetControllerErrorState/33 (1073741817 (estimated locally),1.00 per call) 
Can_EnableControllerInterrupts/10 (Can_EnableControllerInterrupts) @071629a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_au8DisableInterruptLevel/0 (read) Can_au8DisableInterruptLevel/0 (write) Can_au8DisableInterruptLevel/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_EnableControllerInterrupts/32 (354334800 (estimated locally),0.33 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_01/31 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_01/30 (1073741824 (estimated locally),1.00 per call) 
Can_DisableControllerInterrupts/9 (Can_DisableControllerInterrupts) @07162700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_au8DisableInterruptLevel/0 (read) Can_au8DisableInterruptLevel/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Ipw_DisableControllerInterrupts/29 (1073741824 (estimated locally),1.00 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_00/28 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_00/27 (1073741824 (estimated locally),1.00 per call) 
Can_SetControllerMode/8 (Can_SetControllerMode) @07162460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (read) Can_eControllerState/1 (write) Can_eControllerState/1 (read) Can_eControllerState/1 (write) Can_eControllerState/1 (write) Can_eControllerState/1 (read) Can_eControllerState/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741821 (estimated locally) body optimize_size
  Called by: 
  Calls: CanIf_ControllerModeIndication/25 (68451042 (estimated locally),0.06 per call) CanIf_ControllerModeIndication/25 (89478486 (estimated locally),0.08 per call) CanIf_ControllerModeIndication/25 (29527900 (estimated locally),0.03 per call) Can_Ipw_SetControllerToStopMode/26 (89478486 (estimated locally),0.08 per call) CanIf_ControllerModeIndication/25 (17929341 (estimated locally),0.02 per call) Can_Ipw_SetControllerToStartMode/24 (54331336 (estimated locally),0.05 per call) 
Can_DeInit/7 (Can_DeInit) @071621c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (read) Can_eControllerState/1 (read) Can_apxConfig/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:96446980 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_DeInitControllers.constprop.0/41 (31827503 (estimated locally),0.33 per call) 
Can_Init/6 (Can_Init) @07157e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Can_apxConfig/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_InitControllers.constprop.0/42 (354334800 (estimated locally),0.33 per call) Can_IsControllersBusy.constprop.0/43 (1073741824 (estimated locally),1.00 per call) 
Can_DeInitControllers/5 (Can_DeInitControllers) @071578c0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:59055800 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Can_InitControllers/4 (Can_InitControllers) @07157d20
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:61112314 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Can_IsControllersBusy/3 (Can_IsControllersBusy) @07157a80
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:96446980 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Can_apxConfig/2 (Can_apxConfig) @07152a20
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_InitControllers.constprop.0/42 (read) Can_MainFunction_Mode/19 (read) Can_Write/15 (read) Can_MainFunction_Mode/19 (read) Can_ProcessMesgBufferCommonInterrupt/20 (read) Can_InitControllers.constprop.0/42 (read) Can_IsControllersBusy.constprop.0/43 (read) Can_DeInit/7 (read) Can_DeInitControllers.constprop.0/41 (read) Can_Init/6 (write) Can_DeInit/7 (write) Can_SetControllerMode/8 (read) Can_DisableControllerInterrupts/9 (read) Can_EnableControllerInterrupts/10 (read) Can_GetControllerErrorState/11 (read) Can_GetControllerRxErrorCounter/13 (read) Can_GetControllerTxErrorCounter/14 (read) Can_ProcessBusOffInterrupt/21 (read) 
  Availability: available
  Varpool flags:
Can_eControllerState/1 (Can_eControllerState) @07152948
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_Write/15 (read) Can_GetControllerMode/12 (read) Can_MainFunction_Mode/19 (addr) Can_InitControllers.constprop.0/42 (write) Can_DeInitControllers.constprop.0/41 (write) Can_SetControllerMode/8 (write) Can_InitControllers.constprop.0/42 (write) Can_IsControllersBusy.constprop.0/43 (read) Can_DeInit/7 (read) Can_SetControllerMode/8 (read) Can_SetControllerMode/8 (write) Can_SetControllerMode/8 (read) Can_SetControllerMode/8 (write) Can_SetControllerMode/8 (write) Can_SetControllerMode/8 (read) Can_ProcessBusOffInterrupt/21 (write) 
  Availability: available
  Varpool flags:
Can_au8DisableInterruptLevel/0 (Can_au8DisableInterruptLevel) @07152870
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Can_InitControllers.constprop.0/42 (write) Can_DisableControllerInterrupts/9 (read) Can_DisableControllerInterrupts/9 (write) Can_EnableControllerInterrupts/10 (read) Can_EnableControllerInterrupts/10 (write) Can_EnableControllerInterrupts/10 (read) 
  Availability: available
  Varpool flags:
Can_ProcessBusOffInterrupt (uint8 u8CtrlOffset)
{
  const struct Can_ControllerConfigType * Can_pController;
  uint8 u8ControllerID;
  const struct Can_ConfigType * _1;
  const uint8 * _2;
  sizetype _3;
  const uint8 * _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned int _6;
  unsigned int _7;
  const struct Can_ControllerConfigType * const * _8;
  unsigned char _9;
  int _10;
  unsigned char _11;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  if (_1 != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 6>; [30.00%]

  <bb 3> [local count: 751619280]:
  # DEBUG BEGIN_STMT
  _2 = _1->Can_pCtrlOffsetToCtrlIDMap;
  _3 = (sizetype) u8CtrlOffset_14(D);
  _4 = _2 + _3;
  u8ControllerID_15 = *_4;
  # DEBUG u8ControllerID => u8ControllerID_15
  # DEBUG BEGIN_STMT
  _5 = _1->Can_ppController;
  _6 = (unsigned int) u8ControllerID_15;
  _7 = _6 * 4;
  _8 = _5 + _7;
  Can_pController_16 = *_8;
  # DEBUG Can_pController => Can_pController_16
  # DEBUG BEGIN_STMT
  if (Can_pController_16 != 0B)
    goto <bb 4>; [53.47%]
  else
    goto <bb 6>; [46.53%]

  <bb 4> [local count: 401890828]:
  # DEBUG BEGIN_STMT
  _9 = Can_Ipw_SetControllerToStopMode (Can_pController_16);
  if (_9 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 132623972]:
  # DEBUG BEGIN_STMT
  _10 = (int) u8ControllerID_15;
  Can_eControllerState[_10] = 2;
  # DEBUG BEGIN_STMT
  _11 = Can_pController_16->Can_u8AbstControllerID;
  CanIf_ControllerBusOff (_11);

  <bb 6> [local count: 1073741824]:
  return;

}


Can_ProcessMesgBufferCommonInterrupt (uint8 u8CtrlOffset, uint8 u8MbIdx, Can_MbType mbType)
{
  const struct Can_ControllerConfigType * Can_pController;
  uint8 u8ControllerID;
  const struct Can_ConfigType * _1;
  const uint8 * _2;
  sizetype _3;
  const uint8 * _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned int _6;
  unsigned int _7;
  const struct Can_ControllerConfigType * const * _8;
  const struct Can_HwObjectConfigType * _9;
  const struct Can_HwObjectConfigType * _10;
  const struct Can_HwObjectConfigType * _11;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  if (_1 != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 8>; [30.00%]

  <bb 3> [local count: 751619280]:
  # DEBUG BEGIN_STMT
  _2 = _1->Can_pCtrlOffsetToCtrlIDMap;
  _3 = (sizetype) u8CtrlOffset_14(D);
  _4 = _2 + _3;
  u8ControllerID_15 = *_4;
  # DEBUG u8ControllerID => u8ControllerID_15
  # DEBUG BEGIN_STMT
  _5 = _1->Can_ppController;
  _6 = (unsigned int) u8ControllerID_15;
  _7 = _6 * 4;
  _8 = _5 + _7;
  Can_pController_16 = *_8;
  # DEBUG Can_pController => Can_pController_16
  # DEBUG BEGIN_STMT
  if (Can_pController_16 != 0B)
    goto <bb 4>; [70.00%]
  else
    goto <bb 8>; [30.00%]

  <bb 4> [local count: 526133497]:
  # DEBUG BEGIN_STMT
  switch (mbType_17(D)) <default: <L9> [25.00%], case 0: <L3> [25.00%], case 1: <L4> [25.00%], case 3: <L2> [25.00%]>

  <bb 5> [local count: 131533374]:
<L2>:
  # DEBUG BEGIN_STMT
  _9 = _1->Can_pHwObjectConfig;
  Can_Ipw_ProcessTxMesgBuffer (Can_pController_16, _9, u8MbIdx_18(D));
  # DEBUG BEGIN_STMT
  goto <bb 8>; [100.00%]

  <bb 6> [local count: 131533374]:
<L3>:
  # DEBUG BEGIN_STMT
  _10 = _1->Can_pHwObjectConfig;
  Can_Ipw_ProcessRxMesgBuffer (Can_pController_16, _10, u8MbIdx_18(D));
  # DEBUG BEGIN_STMT
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 131533374]:
<L4>:
  # DEBUG BEGIN_STMT
  _11 = _1->Can_pHwObjectConfig;
  Can_Ipw_ProcessRxMesgBuffer (Can_pController_16, _11, u8MbIdx_18(D));
  # DEBUG BEGIN_STMT

  <bb 8> [local count: 1073741824]:
<L9>:
  return;

}


Can_MainFunction_Mode ()
{
  const struct Can_ControllerConfigType * Can_pController;
  uint8 u8ControllerID;
  const struct Can_ConfigType * _1;
  const struct Can_ConfigType * _2;
  const struct Can_ControllerConfigType * const * _3;
  const struct Can_ControllerConfigType * const * _6;
  _Bool _7;

  <bb 2> [local count: 84365428]:
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  if (_1 != 0B)
    goto <bb 11>; [70.00%]
  else
    goto <bb 8>; [30.00%]

  <bb 11> [local count: 59055800]:
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _2 = Can_apxConfig[0];
  _3 = _2->Can_ppController;
  _6 = _3;
  Can_pController_14 = *_6;
  # DEBUG Can_pController => Can_pController_14
  # DEBUG BEGIN_STMT
  if (Can_pController_14 != 0B)
    goto <bb 4>; [67.00%]
  else
    goto <bb 13>; [33.00%]

  <bb 13> [local count: 334846387]:
  goto <bb 9>; [100.00%]

  <bb 4> [local count: 679839640]:
  # DEBUG BEGIN_STMT
  _7 = Can_pController_14->Can_bActivation;
  if (_7 != 0)
    goto <bb 5>; [5.50%]
  else
    goto <bb 12>; [94.50%]

  <bb 12> [local count: 642448460]:
  goto <bb 10>; [100.00%]

  <bb 5> [local count: 37391180]:
  # DEBUG BEGIN_STMT
  Can_Ipw_MainFunction_Mode (Can_pController_14, &MEM <Can_ControllerStateType> [(void *)&Can_eControllerState]);

  <bb 7> [local count: 96446980]:
  # u8ControllerID_5 = PHI <1(5), 0(11)>

  <bb 10> [local count: 738895440]:
  # u8ControllerID_10 = PHI <u8ControllerID_5(7), 1(12)>

  <bb 9> [local count: 1073741824]:
  # u8ControllerID_9 = PHI <u8ControllerID_10(10), 1(13)>
  # DEBUG u8ControllerID => u8ControllerID_9
  # DEBUG BEGIN_STMT
  if (u8ControllerID_9 == 0)
    goto <bb 3>; [94.50%]
  else
    goto <bb 8>; [5.50%]

  <bb 8> [local count: 84365428]:
  return;

}


Can_MainFunction_BusOff ()
{
  <bb 2> [local count: 1073741824]:
  Can_MainFunction_Write (); [tail call]
  return;

}


Can_MainFunction_Read ()
{
  <bb 2> [local count: 1073741824]:
  Can_MainFunction_Write (); [tail call]
  return;

}


Can_MainFunction_Write ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Can_Write (Can_HwHandleType Hth, const struct Can_PduType * PduInfo)
{
  const struct Can_HwObjectConfigType * Can_pHwObject;
  const struct Can_ControllerConfigType * Can_pController;
  uint8 u8ControllerID;
  Std_ReturnType eRetVal;
  const struct Can_ConfigType * _1;
  const uint8 * _2;
  sizetype _3;
  const uint8 * _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned int _6;
  unsigned int _7;
  const struct Can_ControllerConfigType * const * _8;
  const struct Can_HwObjectConfigType * _9;
  unsigned int _10;
  int _11;
  <unnamed type> _12;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG Can_pHwObject => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_pHwObjIDToCtrlIDMap;
  _3 = (sizetype) Hth_16(D);
  _4 = _2 + _3;
  u8ControllerID_17 = *_4;
  # DEBUG u8ControllerID => u8ControllerID_17
  # DEBUG BEGIN_STMT
  _5 = _1->Can_ppController;
  _6 = (unsigned int) u8ControllerID_17;
  _7 = _6 * 4;
  _8 = _5 + _7;
  Can_pController_18 = *_8;
  # DEBUG Can_pController => Can_pController_18
  # DEBUG BEGIN_STMT
  if (Can_pController_18 != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 3> [local count: 751619280]:
  # DEBUG BEGIN_STMT
  _9 = _1->Can_pHwObjectConfig;
  _10 = _3 * 36;
  Can_pHwObject_19 = _9 + _10;
  # DEBUG Can_pHwObject => Can_pHwObject_19
  # DEBUG BEGIN_STMT
  _11 = (int) u8ControllerID_17;
  _12 = Can_eControllerState[_11];
  if (_12 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 5>; [79.76%]

  <bb 4> [local count: 152127741]:
  # DEBUG BEGIN_STMT
  eRetVal_22 = Can_Ipw_Write (Can_pController_18, Can_pHwObject_19, PduInfo_20(D));
  # DEBUG eRetVal => eRetVal_22

  <bb 5> [local count: 1073741824]:
  # eRetVal_13 = PHI <1(2), 1(3), eRetVal_22(4)>
  # DEBUG eRetVal => eRetVal_13
  # DEBUG BEGIN_STMT
  return eRetVal_13;

}


Can_GetControllerTxErrorCounter (uint8 ControllerId, uint8 * TxErrorCounterPtr)
{
  const struct Can_ControllerConfigType * Can_pController;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned char _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) ControllerId_8(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_9 = *_5;
  # DEBUG Can_pController => Can_pController_9
  # DEBUG BEGIN_STMT
  _6 = Can_Ipw_GetControllerTxErrorCounter (Can_pController_9);
  *TxErrorCounterPtr_11(D) = _6;
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT
  return 0;

}


Can_GetControllerRxErrorCounter (uint8 ControllerId, uint8 * RxErrorCounterPtr)
{
  const struct Can_ControllerConfigType * Can_pController;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned char _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) ControllerId_8(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_9 = *_5;
  # DEBUG Can_pController => Can_pController_9
  # DEBUG BEGIN_STMT
  _6 = Can_Ipw_GetControllerRxErrorCounter (Can_pController_9);
  *RxErrorCounterPtr_11(D) = _6;
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT
  return 0;

}


Can_GetControllerMode (uint8 Controller, Can_ControllerStateType * ControllerModePtr)
{
  int _1;
  <unnamed type> _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Controller_3(D);
  _2 = Can_eControllerState[_1];
  *ControllerModePtr_5(D) = _2;
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT
  return 0;

}


Can_GetControllerErrorState (uint8 ControllerId, Can_ErrorStateType * ErrorStatePtr)
{
  const struct Can_ControllerConfigType * Can_pController;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  unsigned char _6;

  <bb 2> [local count: 1073741817]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) ControllerId_9(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_10 = *_5;
  # DEBUG Can_pController => Can_pController_10
  # DEBUG BEGIN_STMT
  _6 = Can_Ipw_GetControllerErrorState (Can_pController_10);
  switch (_6) <default: <L2> [33.33%], case 0: <L0> [33.33%], case 1: <L1> [33.33%]>

  <bb 3> [local count: 357913942]:
<L0>:
  # DEBUG BEGIN_STMT
  *ErrorStatePtr_12(D) = 0;
  # DEBUG BEGIN_STMT
  goto <bb 6>; [100.00%]

  <bb 4> [local count: 357913942]:
<L1>:
  # DEBUG BEGIN_STMT
  *ErrorStatePtr_12(D) = 1;
  # DEBUG BEGIN_STMT
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 357913942]:
<L2>:
  # DEBUG BEGIN_STMT
  *ErrorStatePtr_12(D) = 2;
  # DEBUG BEGIN_STMT

  <bb 6> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT
  return 0;

}


Can_EnableControllerInterrupts (uint8 Controller)
{
  const struct Can_ControllerConfigType * Can_pController;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  int _6;
  unsigned char _7;
  unsigned char _8;
  unsigned char _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) Controller_13(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_14 = *_5;
  # DEBUG Can_pController => Can_pController_14
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_01 ();
  # DEBUG BEGIN_STMT
  _6 = (int) Controller_13(D);
  _7 = Can_au8DisableInterruptLevel[_6];
  if (_7 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _8 = _7 + 255;
  Can_au8DisableInterruptLevel[_6] = _8;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_01 ();
  # DEBUG BEGIN_STMT
  _9 = Can_au8DisableInterruptLevel[_6];
  if (_9 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Can_Ipw_EnableControllerInterrupts (Can_pController_14);

  <bb 6> [local count: 1073741824]:
  return;

}


Can_DisableControllerInterrupts (uint8 Controller)
{
  const struct Can_ControllerConfigType * Can_pController;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  int _6;
  unsigned char _7;
  unsigned char _8;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) Controller_10(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_11 = *_5;
  # DEBUG Can_pController => Can_pController_11
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_00 ();
  # DEBUG BEGIN_STMT
  _6 = (int) Controller_10(D);
  _7 = Can_au8DisableInterruptLevel[_6];
  _8 = _7 + 1;
  Can_au8DisableInterruptLevel[_6] = _8;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_00 ();
  # DEBUG BEGIN_STMT
  Can_Ipw_DisableControllerInterrupts (Can_pController_11);
  return;

}


Can_SetControllerMode (uint8 Controller, Can_ControllerStateType Transition)
{
  const struct Can_ControllerConfigType * Can_pController;
  Std_ReturnType eRetVal;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Can_ControllerConfigType * const * _5;
  int _6;
  <unnamed type> _7;
  unsigned char _8;
  unsigned char _9;
  int _10;
  <unnamed type> _11;
  unsigned char _12;
  unsigned char _13;
  unsigned char _14;
  int _15;
  <unnamed type> _16;
  unsigned char _17;
  unsigned int _24;

  <bb 2> [local count: 1073741821]:
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 1
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG Can_pController => 0B
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _3 = (unsigned int) Controller_21(D);
  _4 = _3 * 4;
  _5 = _2 + _4;
  Can_pController_22 = *_5;
  # DEBUG Can_pController => Can_pController_22
  # DEBUG BEGIN_STMT
  switch (Transition_23(D)) <default: <L22> [25.00%], case 1: <L0> [25.00%], case 2: <L5> [25.00%], case 3: <L13> [25.00%]>

  <bb 3> [local count: 268435455]:
<L0>:
  # DEBUG BEGIN_STMT
  _6 = (int) Controller_21(D);
  _7 = Can_eControllerState[_6];
  if (_7 == 2)
    goto <bb 4>; [20.24%]
  else
    goto <bb 12>; [79.76%]

  <bb 4> [local count: 54331336]:
  # DEBUG BEGIN_STMT
  _8 = Can_Ipw_SetControllerToStartMode (Can_pController_22);
  if (_8 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 12>; [67.00%]

  <bb 5> [local count: 17929341]:
  # DEBUG BEGIN_STMT
  Can_eControllerState[_6] = 1;
  # DEBUG BEGIN_STMT
  _9 = Can_pController_22->Can_u8AbstControllerID;
  CanIf_ControllerModeIndication (_9, 1);
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  goto <bb 12>; [100.00%]

  <bb 6> [local count: 268435455]:
<L5>:
  # DEBUG BEGIN_STMT
  _10 = (int) Controller_21(D);
  _11 = Can_eControllerState[_10];
  switch (_11) <default: <L22> [33.33%], case 1: <L6> [33.33%], case 2 ... 3: <L9> [33.33%]>

  <bb 7> [local count: 89478486]:
<L6>:
  # DEBUG BEGIN_STMT
  _12 = Can_Ipw_SetControllerToStopMode (Can_pController_22);
  if (_12 == 0)
    goto <bb 8>; [33.00%]
  else
    goto <bb 12>; [67.00%]

  <bb 8> [local count: 29527900]:
  # DEBUG BEGIN_STMT
  Can_eControllerState[_10] = 2;
  # DEBUG BEGIN_STMT
  _13 = Can_pController_22->Can_u8AbstControllerID;
  CanIf_ControllerModeIndication (_13, 2);
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  goto <bb 12>; [100.00%]

  <bb 9> [local count: 89478486]:
<L9>:
  # DEBUG BEGIN_STMT
  Can_eControllerState[_10] = 2;
  # DEBUG BEGIN_STMT
  _14 = Can_pController_22->Can_u8AbstControllerID;
  CanIf_ControllerModeIndication (_14, 2);
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT
  goto <bb 12>; [100.00%]

  <bb 10> [local count: 268435455]:
<L13>:
  # DEBUG BEGIN_STMT
  _15 = (int) Controller_21(D);
  _16 = Can_eControllerState[_15];
  _24 = _16 + 4294967294;
  if (_24 <= 1)
    goto <bb 11>; [25.50%]
  else
    goto <bb 12>; [74.50%]

  <bb 11> [local count: 68451042]:
<L14>:
  # DEBUG BEGIN_STMT
  Can_eControllerState[_15] = 3;
  # DEBUG BEGIN_STMT
  _17 = Can_pController_22->Can_u8AbstControllerID;
  CanIf_ControllerModeIndication (_17, 3);
  # DEBUG BEGIN_STMT
  # DEBUG eRetVal => 0
  # DEBUG BEGIN_STMT

  <bb 12> [local count: 1073741824]:
  # eRetVal_18 = PHI <1(4), 0(9), 1(10), 1(2), 1(3), 0(5), 0(8), 1(7), 1(6), 0(11)>
<L22>:
  # DEBUG eRetVal => eRetVal_18
  # DEBUG BEGIN_STMT
  return eRetVal_18;

}


Can_DeInit ()
{
  boolean bCtrlBusy;
  uint8 u8ControllerID;
  const struct Can_ConfigType * _1;
  const struct Can_ControllerConfigType * const * _2;
  const struct Can_ControllerConfigType * const * _4;
  const struct Can_ControllerConfigType * _5;
  <unnamed type> _6;

  <bb 2> [local count: 96446980]:
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  # DEBUG BEGIN_STMT
  # DEBUG bCtrlBusy => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG u8ControllerID => 0
  goto <bb 5>; [100.00%]

  <bb 3> [local count: 1014686025]:
  # DEBUG BEGIN_STMT
  _1 = Can_apxConfig[0];
  _2 = _1->Can_ppController;
  _4 = _2;
  _5 = *_4;
  if (_5 != 0B)
    goto <bb 4>; [67.00%]
  else
    goto <bb 11>; [33.00%]

  <bb 11> [local count: 334846386]:
  goto <bb 6>; [100.00%]

  <bb 4> [local count: 679839639]:
  # DEBUG BEGIN_STMT
  _6 = Can_eControllerState[0];
  if (_6 == 1)
    goto <bb 7>; [5.50%]
  else
    goto <bb 10>; [94.50%]

  <bb 10> [local count: 642448460]:

  <bb 5> [local count: 738895439]:
  # u8ControllerID_3 = PHI <0(2), 1(10)>

  <bb 6> [local count: 1073741824]:
  # u8ControllerID_7 = PHI <u8ControllerID_3(5), 1(11)>
  # DEBUG u8ControllerID => u8ControllerID_7
  # DEBUG BEGIN_STMT
  if (u8ControllerID_7 == 0)
    goto <bb 3>; [94.50%]
  else
    goto <bb 7>; [5.50%]

  <bb 7> [local count: 96446980]:
  # bCtrlBusy_8 = PHI <1(4), 0(6)>
  # DEBUG bCtrlBusy => bCtrlBusy_8
  # DEBUG BEGIN_STMT
  if (bCtrlBusy_8 != 0)
    goto <bb 9>; [67.00%]
  else
    goto <bb 8>; [33.00%]

  <bb 8> [local count: 31827503]:
  # DEBUG BEGIN_STMT
  Can_DeInitControllers (0);
  # DEBUG BEGIN_STMT
  Can_apxConfig[0] = 0B;

  <bb 9> [local count: 96446980]:
  return;

}


Can_Init (const struct Can_ConfigType * Config)
{
  boolean bCtrlBusy;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG bCtrlBusy => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32CoreId => 0
  # DEBUG BEGIN_STMT
  Can_apxConfig[0] = Config_3(D);
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  bCtrlBusy_5 = Can_IsControllersBusy (0);
  # DEBUG bCtrlBusy => bCtrlBusy_5
  # DEBUG BEGIN_STMT
  if (bCtrlBusy_5 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 3>; [33.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Can_InitControllers (0);

  <bb 4> [local count: 1073741824]:
  return;

}


