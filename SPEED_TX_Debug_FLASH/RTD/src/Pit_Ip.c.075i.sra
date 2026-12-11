Creating summary for PIT_0_ISR/28:


Creating summary for Pit_Ip_GetLifetimeTimer/27:
  Descriptor for parameter 0 instanceD.6167
    not a candidate for splitting


Creating summary for Pit_Ip_SetLifetimeTimer/26:
  Descriptor for parameter 0 instanceD.6164
    not a candidate for splitting


Creating summary for Pit_Ip_DisableChannelInterrupt/25:
  Descriptor for parameter 0 instanceD.6160
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6161
    (locally) unused
    not a candidate for splitting


Creating summary for Pit_Ip_EnableChannelInterrupt/24:
  Descriptor for parameter 0 instanceD.6156
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6157
    (locally) unused
    not a candidate for splitting


Creating summary for Pit_Ip_GetCurrentTimer/23:
  Descriptor for parameter 0 instanceD.6151
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6152
    not a candidate for splitting


Creating summary for Pit_Ip_StopChannel/22:
  Descriptor for parameter 0 instanceD.6147
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6148
    (locally) unused
    not a candidate for splitting


Creating summary for Pit_Ip_StartChannel/21:
  Descriptor for parameter 0 instanceD.6140
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6141
    not a candidate for splitting
  Descriptor for parameter 2 countValueD.6142
    not a candidate for splitting


Creating summary for Pit_Ip_Deinit/20:
  Descriptor for parameter 0 instanceD.6129
    not a candidate for splitting


Creating summary for Pit_Ip_InitChannel/19:
  Descriptor for parameter 0 instanceD.6125
    not a candidate
  Descriptor for parameter 1 chnlConfigD.6126
    not a candidate
----------------------------------------
  Descriptor for parameter 0 instanceD.6125
    not a candidate for splitting
  Descriptor for parameter 1 chnlConfigD.6126
    not a candidate for splitting


Creating summary for Pit_Ip_Init/18:
  Descriptor for parameter 0 instanceD.6121
    unused with 2 call_uses
    not a candidate
  Descriptor for parameter 1 configD.6122
    not a candidate
----------------------------------------
  Descriptor for parameter 0 instanceD.6121
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 configD.6122
    not a candidate for splitting


Creating summary for Pit_Ip_ProcessCommonInterrupt/17:
  Descriptor for parameter 0 instanceD.6115
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6116
    not a candidate for splitting


Creating summary for Pit_Ip_GetInterruptBit/14:
  Descriptor for parameter 0 instanceD.6102
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6103
    not a candidate for splitting


Creating summary for Pit_Ip_ClearInterruptFlag/13:
  Descriptor for parameter 0 instanceD.6098
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6099
    not a candidate for splitting


Creating summary for Pit_Ip_EnableInterrupt/12:
  Descriptor for parameter 0 instanceD.6093
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6094
    not a candidate for splitting
  Descriptor for parameter 2 enableD.6095
    not a candidate for splitting


Creating summary for Pit_Ip_Reset/8:
  Descriptor for parameter 0 instanceD.6066
    not a candidate for splitting
  Descriptor for parameter 1 channelNumD.6067
    not a candidate for splitting
  Descriptor for parameter 2 availableD.6068
    not a candidate for splitting
  Descriptor for parameter 3 bitExistsD.6069
    not a candidate for splitting


Creating summary for Pit_Ip_SetChainMode/7:
  Descriptor for parameter 0 instanceD.6061
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6062
    not a candidate for splitting
  Descriptor for parameter 2 enableD.6063
    not a candidate for splitting


Creating summary for Pit_Ip_SetDebugMode/6:
  Descriptor for parameter 0 instanceD.6057
    not a candidate for splitting
  Descriptor for parameter 1 stopRunD.6058
    not a candidate for splitting


Creating summary for Pit_Ip_EnableTimer/5:
  Descriptor for parameter 0 instanceD.6052
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6053
    not a candidate for splitting
  Descriptor for parameter 2 enableD.6054
    not a candidate for splitting


Creating summary for Pit_Ip_EnableModule/4:
  Descriptor for parameter 0 instanceD.6048
    not a candidate for splitting
  Descriptor for parameter 1 timerTypeD.6049
    not a candidate for splitting


Creating summary for Pit_Ip_GetInterruptFlags/3:
  Descriptor for parameter 0 instanceD.6043
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6044
    not a candidate for splitting


Creating summary for Pit_Ip_GetLoadValue/2:
  Descriptor for parameter 0 instanceD.6038
    not a candidate for splitting
  Descriptor for parameter 1 channelD.6039
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Pit_Ip_EnableModule.constprop/44:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Pit_Ip_SetChainMode.constprop/43:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Pit_Ip_SetChainMode.constprop/43->SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_01/35:
    return value ignored
  Summary for edge Pit_Ip_SetChainMode.constprop/43->SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_01/36:
    return value ignored

Summary for node Pit_Ip_GetInterruptBit.constprop/42:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Pit_Ip_ProcessCommonInterrupt.constprop/41:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Pit_Ip_ProcessCommonInterrupt.constprop/41->Pit_Ip_GetInterruptFlags/3:
  Summary for edge Pit_Ip_ProcessCommonInterrupt.constprop/41->Pit_Ip_GetInterruptBit.constprop/42:
  Summary for edge Pit_Ip_ProcessCommonInterrupt.constprop/41->Pit_Ip_ClearInterruptFlag/13:
    return value ignored
  Summary for edge Pit_Ip_ProcessCommonInterrupt.constprop/41->Pit_Ip_StopChannel/22:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1

Summary for node PIT_0_ISR/28:
  No parameter information. 

  Summary for edge PIT_0_ISR/28->Pit_Ip_ProcessCommonInterrupt.constprop/41:
    return value ignored

Summary for node Pit_Ip_GetLifetimeTimer/27:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Pit_Ip_SetLifetimeTimer/26:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Pit_Ip_SetLifetimeTimer/26->Pit_Ip_EnableTimer/5:
    return value ignored
  Summary for edge Pit_Ip_SetLifetimeTimer/26->Pit_Ip_EnableTimer/5:
    return value ignored
  Summary for edge Pit_Ip_SetLifetimeTimer/26->Pit_Ip_SetChainMode.constprop/43:
    return value ignored
  Summary for edge Pit_Ip_SetLifetimeTimer/26->Pit_Ip_EnableInterrupt/12:
    return value ignored

Summary for node Pit_Ip_DisableChannelInterrupt/25:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Pit_Ip_DisableChannelInterrupt/25->Pit_Ip_ClearInterruptFlag/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Pit_Ip_DisableChannelInterrupt/25->Pit_Ip_EnableInterrupt/12:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:

Summary for node Pit_Ip_EnableChannelInterrupt/24:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Pit_Ip_EnableChannelInterrupt/24->Pit_Ip_EnableInterrupt/12:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
  Summary for edge Pit_Ip_EnableChannelInterrupt/24->Pit_Ip_ClearInterruptFlag/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1

Summary for node Pit_Ip_GetCurrentTimer/23:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Pit_Ip_StopChannel/22:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Pit_Ip_StopChannel/22->Pit_Ip_ClearInterruptFlag/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Pit_Ip_StopChannel/22->Pit_Ip_EnableTimer/5:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:

Summary for node Pit_Ip_StartChannel/21:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Pit_Ip_StartChannel/21->Pit_Ip_EnableTimer/5:
    return value ignored

Summary for node Pit_Ip_Deinit/20:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Pit_Ip_Deinit/20->Pit_Ip_Reset/8:
    return value ignored

Summary for node Pit_Ip_InitChannel/19:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Pit_Ip_InitChannel/19->Pit_Ip_ClearInterruptFlag/13:
    return value ignored
  Summary for edge Pit_Ip_InitChannel/19->Pit_Ip_EnableInterrupt/12:
    return value ignored
  Summary for edge Pit_Ip_InitChannel/19->Pit_Ip_EnableTimer/5:
    return value ignored

Summary for node Pit_Ip_Init/18:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Pit_Ip_Init/18->Pit_Ip_SetDebugMode/6:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Pit_Ip_Init/18->Pit_Ip_EnableModule.constprop/44:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:

Summary for node Pit_Ip_ClearInterruptFlag/13:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Pit_Ip_ClearInterruptFlag/13->SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_03/34:
    return value ignored
  Summary for edge Pit_Ip_ClearInterruptFlag/13->SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_03/33:
    return value ignored

Summary for node Pit_Ip_EnableInterrupt/12:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Pit_Ip_EnableInterrupt/12->SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_02/32:
    return value ignored
  Summary for edge Pit_Ip_EnableInterrupt/12->SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_02/31:
    return value ignored

Summary for node Pit_Ip_Reset/8:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting


Summary for node Pit_Ip_SetDebugMode/6:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Pit_Ip_EnableTimer/5:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge Pit_Ip_EnableTimer/5->SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_00/30:
    return value ignored
  Summary for edge Pit_Ip_EnableTimer/5->SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_00/29:
    return value ignored

Summary for node Pit_Ip_GetInterruptFlags/3:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node Pit_Ip_GetLoadValue/2:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting



Function Pit_Ip_GetLoadValue/2 disqualified because it cannot be made local.
Function Pit_Ip_GetInterruptFlags/3 disqualified because it cannot be made local.
Function Pit_Ip_Init/18 disqualified because it cannot be made local.
Function Pit_Ip_InitChannel/19 disqualified because it cannot be made local.
Function Pit_Ip_Deinit/20 disqualified because it cannot be made local.
Function Pit_Ip_StartChannel/21 disqualified because it cannot be made local.
Function Pit_Ip_StopChannel/22 disqualified because it cannot be made local.
Function Pit_Ip_GetCurrentTimer/23 disqualified because it cannot be made local.
Function Pit_Ip_EnableChannelInterrupt/24 disqualified because it cannot be made local.
Function Pit_Ip_DisableChannelInterrupt/25 disqualified because it cannot be made local.
Function Pit_Ip_SetLifetimeTimer/26 disqualified because it cannot be made local.
Function Pit_Ip_GetLifetimeTimer/27 disqualified because it cannot be made local.
Function PIT_0_ISR/28 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Pit_Ip_EnableModule.constprop.0/44 (Pit_Ip_EnableModule.constprop) @05fe17e0
  Type: function definition analyzed
  Visibility:
  References: pitBase/0 (read) 
  Referring: 
  Clone of Pit_Ip_EnableModule/4
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Pit_Ip_Init/18 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Pit_Ip_SetChainMode.constprop.0/43 (Pit_Ip_SetChainMode.constprop) @05fe1620
  Type: function definition analyzed
  Visibility:
  References: pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Clone of Pit_Ip_SetChainMode/7
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Pit_Ip_SetLifetimeTimer/26 (1073741824 (estimated locally),1.00 per call) 
  Calls: SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_01/35 (1073741824 (estimated locally),1.00 per call) SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_01/36 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_GetInterruptBit.constprop.0/42 (Pit_Ip_GetInterruptBit.constprop) @05fe10e0
  Type: function definition analyzed
  Visibility:
  References: pitBase/0 (read) 
  Referring: 
  Clone of Pit_Ip_GetInterruptBit/14
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (Pit_Ip_ProcessCommonInterrupt.constprop) @0620a8c0
  Type: function definition analyzed
  Visibility:
  References: Pit_Ip_u32ChState/1 (read) Pit_Ip_u32ChState/1 (read) Pit_Ip_u32ChState/1 (read) Pit_Ip_u32ChState/1 (read) 
  Referring: 
  Clone of Pit_Ip_ProcessCommonInterrupt/17
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: PIT_0_ISR/28 (858993457 (estimated locally),4.00 per call) 
  Calls: Pit_Ip_GetInterruptFlags/3 (1073741824 (estimated locally),1.00 per call) Pit_Ip_GetInterruptBit.constprop.0/42 (1073741824 (estimated locally),1.00 per call) Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) Pit_Ip_StopChannel/22 (25122810 (estimated locally),0.02 per call) 
   Indirect call(43443595 (estimated locally),0.04 per call)  Num speculative call targets: 0
CSWTCH.21/38 (CSWTCH.21) @062073a8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: Pit_Ip_Deinit/20 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
CSWTCH.20/37 (CSWTCH.20) @06207318
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: Pit_Ip_Deinit/20 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_01/36 (SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_01) @05f792a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_SetChainMode.constprop.0/43 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_01/35 (SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_01) @05f791c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_SetChainMode.constprop.0/43 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_03/34 (SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_03) @05f6b540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_03/33 (SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_03) @05f6b460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_02/32 (SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_02) @05f6b2a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_02/31 (SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_02) @05f6b1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_00/30 (SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_00) @05f6b000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_00/29 (SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_00) @05f60620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
PIT_0_ISR/28 (PIT_0_ISR) @05f607e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:214748368 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (858993457 (estimated locally),4.00 per call) 
Pit_Ip_GetLifetimeTimer/27 (Pit_Ip_GetLifetimeTimer) @05f60540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_SetLifetimeTimer/26 (Pit_Ip_SetLifetimeTimer) @05f602a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) Pit_Ip_SetChainMode.constprop.0/43 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_DisableChannelInterrupt/25 (Pit_Ip_DisableChannelInterrupt) @05f60000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_EnableChannelInterrupt/24 (Pit_Ip_EnableChannelInterrupt) @05eacb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_GetCurrentTimer/23 (Pit_Ip_GetCurrentTimer) @05eac620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_StopChannel/22 (Pit_Ip_StopChannel) @05eac0e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (25122810 (estimated locally),0.02 per call) 
  Calls: Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_StartChannel/21 (Pit_Ip_StartChannel) @05eacd20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_EnableTimer/5 (354334800 (estimated locally),0.33 per call) 
Pit_Ip_Deinit/20 (Pit_Ip_Deinit) @05eaca80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: CSWTCH.20/37 (read) CSWTCH.21/38 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_Reset/8 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_InitChannel/19 (Pit_Ip_InitChannel) @05eac7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Pit_Ip_u32ChState/1 (write) Pit_Ip_u32ChState/1 (write) Pit_Ip_u32ChState/1 (write) Pit_Ip_u32ChState/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_ClearInterruptFlag/13 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableInterrupt/12 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableTimer/5 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_Init/18 (Pit_Ip_Init) @05eac540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_SetDebugMode/6 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableModule.constprop.0/44 (354334800 (estimated locally),0.33 per call) 
Pit_Ip_ProcessCommonInterrupt/17 (Pit_Ip_ProcessCommonInterrupt) @05eac2a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_GetInterruptBit/14 (Pit_Ip_GetInterruptBit) @05ea6540
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_ClearInterruptFlag/13 (Pit_Ip_ClearInterruptFlag) @05ea6ee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: pitBase/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (1073741824 (estimated locally),1.00 per call) Pit_Ip_DisableChannelInterrupt/25 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableChannelInterrupt/24 (1073741824 (estimated locally),1.00 per call) Pit_Ip_StopChannel/22 (1073741824 (estimated locally),1.00 per call) Pit_Ip_InitChannel/19 (1073741824 (estimated locally),1.00 per call) 
  Calls: SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_03/34 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_03/33 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_EnableInterrupt/12 (Pit_Ip_EnableInterrupt) @05ea6c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Pit_Ip_SetLifetimeTimer/26 (1073741824 (estimated locally),1.00 per call) Pit_Ip_DisableChannelInterrupt/25 (1073741824 (estimated locally),1.00 per call) Pit_Ip_EnableChannelInterrupt/24 (1073741824 (estimated locally),1.00 per call) Pit_Ip_InitChannel/19 (1073741824 (estimated locally),1.00 per call) 
  Calls: SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_02/32 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_02/31 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_Reset/8 (Pit_Ip_Reset) @05ea61c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: pitBase/0 (read) pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Pit_Ip_Deinit/20 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_SetChainMode/7 (Pit_Ip_SetChainMode) @05ed2460
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_SetDebugMode/6 (Pit_Ip_SetDebugMode) @05ed21c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Pit_Ip_Init/18 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_EnableTimer/5 (Pit_Ip_EnableTimer) @05ecbe00
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Pit_Ip_SetLifetimeTimer/26 (1073741824 (estimated locally),1.00 per call) Pit_Ip_SetLifetimeTimer/26 (1073741824 (estimated locally),1.00 per call) Pit_Ip_StopChannel/22 (1073741824 (estimated locally),1.00 per call) Pit_Ip_StartChannel/21 (354334800 (estimated locally),0.33 per call) Pit_Ip_InitChannel/19 (1073741824 (estimated locally),1.00 per call) 
  Calls: SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_00/30 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_00/29 (1073741824 (estimated locally),1.00 per call) 
Pit_Ip_EnableModule/4 (Pit_Ip_EnableModule) @05ecb8c0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_GetInterruptFlags/3 (Pit_Ip_GetInterruptFlags) @05ecbd20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_GetLoadValue/2 (Pit_Ip_GetLoadValue) @05ecba80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: pitBase/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Pit_Ip_u32ChState/1 (Pit_Ip_u32ChState) @05ea1dc8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Pit_Ip_InitChannel/19 (write) Pit_Ip_InitChannel/19 (write) Pit_Ip_InitChannel/19 (write) Pit_Ip_InitChannel/19 (write) Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (read) Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (read) Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (read) Pit_Ip_ProcessCommonInterrupt.constprop.0/41 (read) 
  Availability: available
  Varpool flags: initialized
pitBase/0 (pitBase) @05ea19d8
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Pit_Ip_ClearInterruptFlag/13 (read) Pit_Ip_GetInterruptFlags/3 (read) Pit_Ip_SetChainMode.constprop.0/43 (read) Pit_Ip_EnableModule.constprop.0/44 (read) Pit_Ip_GetCurrentTimer/23 (read) Pit_Ip_EnableInterrupt/12 (read) Pit_Ip_StartChannel/21 (read) Pit_Ip_SetChainMode.constprop.0/43 (read) Pit_Ip_GetLoadValue/2 (read) Pit_Ip_SetDebugMode/6 (read) Pit_Ip_Reset/8 (read) Pit_Ip_SetDebugMode/6 (read) Pit_Ip_GetInterruptFlags/3 (read) Pit_Ip_GetInterruptBit.constprop.0/42 (read) Pit_Ip_Reset/8 (read) Pit_Ip_Reset/8 (read) Pit_Ip_SetLifetimeTimer/26 (read) Pit_Ip_EnableTimer/5 (read) Pit_Ip_EnableTimer/5 (read) Pit_Ip_EnableInterrupt/12 (read) Pit_Ip_GetLifetimeTimer/27 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
PIT_0_ISR ()
{
  uint8 channel;

  <bb 2> [local count: 214748368]:
  # DEBUG BEGIN_STMT
  # DEBUG instance => 0
  # DEBUG BEGIN_STMT
  # DEBUG channel => 0
  # DEBUG BEGIN_STMT
  # DEBUG channel => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 858993457]:
  # DEBUG BEGIN_STMT
  Pit_Ip_ProcessCommonInterrupt (0, channel_1);
  # DEBUG BEGIN_STMT
  channel_5 = channel_1 + 1;
  # DEBUG channel => channel_5

  <bb 4> [local count: 1073741824]:
  # channel_1 = PHI <0(2), channel_5(3)>
  # DEBUG channel => channel_1
  # DEBUG BEGIN_STMT
  if (channel_1 != 4)
    goto <bb 3>; [80.00%]
  else
    goto <bb 5>; [20.00%]

  <bb 5> [local count: 214748368]:
  return;

}


Pit_Ip_GetLifetimeTimer (uint8 instance)
{
  uint32 upperValue;
  uint32 lowerValue;
  uint64 lifeTimeValue;
  long long unsigned int _1;
  long long unsigned int _2;
  long long unsigned int _3;
  int _8;
  struct PIT_Type * _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG lifeTimeValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG valueH => 0
  # DEBUG BEGIN_STMT
  # DEBUG valueL => 0
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_5(D)
  # DEBUG INLINE_ENTRY Pit_Ip_GetUpperLifetimerValue
  # DEBUG BEGIN_STMT
  # DEBUG upperValue => 0
  # DEBUG BEGIN_STMT
  _8 = (int) instance_5(D);
  _9 = pitBase[_8];
  upperValue_10 ={v} _9->LTMR64H;
  # DEBUG upperValue => upperValue_10
  # DEBUG BEGIN_STMT
  # DEBUG instance => NULL
  # DEBUG upperValue => NULL
  # DEBUG valueH => upperValue_10
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_5(D)
  # DEBUG INLINE_ENTRY Pit_Ip_GetLowerLifetimerValue
  # DEBUG BEGIN_STMT
  # DEBUG lowerValue => 0
  # DEBUG BEGIN_STMT
  lowerValue_7 ={v} _9->LTMR64L;
  # DEBUG lowerValue => lowerValue_7
  # DEBUG BEGIN_STMT
  # DEBUG instance => NULL
  # DEBUG lowerValue => NULL
  # DEBUG valueL => lowerValue_7
  # DEBUG BEGIN_STMT
  _1 = (long long unsigned int) upperValue_10;
  _2 = _1 << 32;
  _3 = (long long unsigned int) lowerValue_7;
  lifeTimeValue_6 = _2 + _3;
  # DEBUG lifeTimeValue => lifeTimeValue_6
  # DEBUG BEGIN_STMT
  return lifeTimeValue_6;

}


Pit_Ip_SetLifetimeTimer (uint8 instance)
{
  int _7;
  struct PIT_Type * _8;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_2(D)
  # DEBUG channel => 1
  # DEBUG value => 4294967295
  # DEBUG INLINE_ENTRY Pit_Ip_SetCounterValue
  # DEBUG BEGIN_STMT
  _7 = (int) instance_2(D);
  _8 = pitBase[_7];
  _8->TIMER[1].LDVAL ={v} 4294967295;
  # DEBUG instance => NULL
  # DEBUG channel => NULL
  # DEBUG value => NULL
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableInterrupt (instance_2(D), 1, 0);
  # DEBUG BEGIN_STMT
  Pit_Ip_SetChainMode (instance_2(D), 1, 1);
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableTimer (instance_2(D), 1, 1);
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_2(D)
  # DEBUG channel => 0
  # DEBUG value => 4294967295
  # DEBUG INLINE_ENTRY Pit_Ip_SetCounterValue
  # DEBUG BEGIN_STMT
  _8->TIMER[0].LDVAL ={v} 4294967295;
  # DEBUG instance => NULL
  # DEBUG channel => NULL
  # DEBUG value => NULL
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableTimer (instance_2(D), 0, 1);
  return;

}


Pit_Ip_DisableChannelInterrupt (uint8 instance, uint8 channel)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableInterrupt (instance_2(D), channel_3(D), 0);
  # DEBUG BEGIN_STMT
  Pit_Ip_ClearInterruptFlag (instance_2(D), channel_3(D));
  return;

}


Pit_Ip_EnableChannelInterrupt (uint8 instance, uint8 channel)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Pit_Ip_ClearInterruptFlag (instance_2(D), channel_3(D));
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableInterrupt (instance_2(D), channel_3(D), 1);
  return;

}


Pit_Ip_GetCurrentTimer (uint8 instance, uint8 channel)
{
  uint32 counterValue;
  uint64 counterValue;
  int _5;
  struct PIT_Type * _6;
  int _7;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG counterValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_2(D)
  # DEBUG channel => channel_3(D)
  # DEBUG INLINE_ENTRY Pit_Ip_GetCounterValue
  # DEBUG BEGIN_STMT
  # DEBUG counterValue => 0
  # DEBUG BEGIN_STMT
  _5 = (int) instance_2(D);
  _6 = pitBase[_5];
  _7 = (int) channel_3(D);
  counterValue_8 ={v} _6->TIMER[_7].CVAL;
  # DEBUG counterValue => counterValue_8
  # DEBUG BEGIN_STMT
  # DEBUG instance => NULL
  # DEBUG channel => NULL
  # DEBUG counterValue => NULL
  counterValue_4 = (uint64) counterValue_8;
  # DEBUG counterValue => counterValue_4
  # DEBUG BEGIN_STMT
  return counterValue_4;

}


Pit_Ip_StopChannel (uint8 instance, uint8 channel)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableTimer (instance_2(D), channel_3(D), 0);
  # DEBUG BEGIN_STMT
  Pit_Ip_ClearInterruptFlag (instance_2(D), channel_3(D));
  return;

}


Pit_Ip_StartChannel (uint8 instance, uint8 channel, uint32 countValue)
{
  boolean isRunning;
  Pit_Ip_StatusType status;
  long unsigned int _1;
  int _9;
  struct PIT_Type * _10;
  int _11;
  long unsigned int _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG isRunning => 0
  # DEBUG BEGIN_STMT
  # DEBUG status => 1
  # DEBUG BEGIN_STMT
  # DEBUG instance => instance_5(D)
  # DEBUG channel => channel_6(D)
  # DEBUG INLINE_ENTRY Pit_Ip_IsChannelRunning
  # DEBUG BEGIN_STMT
  # DEBUG isRunning => 0
  # DEBUG BEGIN_STMT
  _9 = (int) instance_5(D);
  _10 = pitBase[_9];
  _11 = (int) channel_6(D);
  _12 ={v} _10->TIMER[_11].TCTRL;
  isRunning_13 = (boolean) _12;
  # DEBUG isRunning => isRunning_13
  # DEBUG BEGIN_STMT
  # DEBUG instance => NULL
  # DEBUG channel => NULL
  # DEBUG isRunning => NULL
  # DEBUG isRunning => isRunning_13
  # DEBUG BEGIN_STMT
  if (isRunning_13 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 3>; [33.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _1 = countValue_7(D) + 4294967295;
  # DEBUG instance => instance_5(D)
  # DEBUG channel => channel_6(D)
  # DEBUG value => _1
  # DEBUG INLINE_ENTRY Pit_Ip_SetCounterValue
  # DEBUG BEGIN_STMT
  _10->TIMER[_11].LDVAL ={v} _1;
  # DEBUG instance => NULL
  # DEBUG channel => NULL
  # DEBUG value => NULL
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableTimer (instance_5(D), channel_6(D), 1);
  # DEBUG BEGIN_STMT
  # DEBUG status => 0

  <bb 4> [local count: 1073741824]:
  # status_2 = PHI <1(2), 0(3)>
  # DEBUG status => status_2
  # DEBUG BEGIN_STMT
  return status_2;

}


Pit_Ip_Deinit (uint8 instance)
{
  boolean mdisBitExists;
  boolean rtiChannelExists;
  uint8 channelNum;
  unsigned char _1;
  unsigned char _6;
  _Bool _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG channelNum => 0
  # DEBUG BEGIN_STMT
  # DEBUG rtiChannelExists => 0
  # DEBUG BEGIN_STMT
  # DEBUG mdisBitExists => 0
  # DEBUG BEGIN_STMT
  _1 = instance_8(D);
  if (_1 <= 2)
    goto <bb 4>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 536870913]:
<L6>:
  channelNum_11 = 0;
  rtiChannelExists_12 = 0;
  mdisBitExists_13 = 0;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
<L7>:
  _6 = CSWTCH.20[_1];
  channelNum_5 = _6;
  _9 = CSWTCH.21[_1];
  rtiChannelExists_7 = _9;
  mdisBitExists_10 = 1;

  <bb 5> [local count: 1073741824]:
  # channelNum_2 = PHI <channelNum_5(4), channelNum_11(3)>
  # rtiChannelExists_3 = PHI <rtiChannelExists_7(4), rtiChannelExists_12(3)>
  # mdisBitExists_4 = PHI <mdisBitExists_10(4), mdisBitExists_13(3)>
<L8>:
<L5>:
  # DEBUG mdisBitExists => mdisBitExists_4
  # DEBUG rtiChannelExists => rtiChannelExists_3
  # DEBUG channelNum => channelNum_2
  # DEBUG BEGIN_STMT
  Pit_Ip_Reset (instance_8(D), channelNum_2, rtiChannelExists_3, mdisBitExists_4);
  return;

}


Pit_Ip_InitChannel (uint8 instance, const struct Pit_Ip_ChannelConfigType * chnlConfig)
{
  unsigned char _1;
  unsigned char _2;
  unsigned char _3;
  int _4;
  unsigned char _5;
  int _6;
  void (*<T4c5>) (uint8) _7;
  unsigned char _8;
  <unnamed type> _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = chnlConfig_11(D)->hwChannel;
  Pit_Ip_EnableTimer (instance_12(D), _1, 0);
  # DEBUG BEGIN_STMT
  _2 = chnlConfig_11(D)->hwChannel;
  Pit_Ip_EnableInterrupt (instance_12(D), _2, 0);
  # DEBUG BEGIN_STMT
  _3 = chnlConfig_11(D)->hwChannel;
  Pit_Ip_ClearInterruptFlag (instance_12(D), _3);
  # DEBUG BEGIN_STMT
  _4 = (int) instance_12(D);
  _5 = chnlConfig_11(D)->hwChannel;
  _6 = (int) _5;
  Pit_Ip_u32ChState[_4][_6].chInit = 1;
  # DEBUG BEGIN_STMT
  _7 = chnlConfig_11(D)->callback;
  Pit_Ip_u32ChState[_4][_6].callback = _7;
  # DEBUG BEGIN_STMT
  _8 = chnlConfig_11(D)->callbackParam;
  Pit_Ip_u32ChState[_4][_6].callbackParam = _8;
  # DEBUG BEGIN_STMT
  _9 = chnlConfig_11(D)->channelMode;
  Pit_Ip_u32ChState[_4][_6].channelMode = _9;
  return;

}


Pit_Ip_Init (uint8 instance, const struct Pit_Ip_InstanceConfigType * config)
{
  _Bool _1;
  _Bool _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = config_5(D)->enableStandardTimers;
  if (_1 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Pit_Ip_EnableModule (instance_6(D), 0);

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _2 = config_5(D)->stopRunInDebug;
  Pit_Ip_SetDebugMode (instance_6(D), _2);
  return;

}


Pit_Ip_ClearInterruptFlag (uint8 instance, uint8 channel)
{
  int _1;
  struct PIT_Type * _2;
  int _3;
  long unsigned int _4;
  long unsigned int _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_03 ();
  # DEBUG BEGIN_STMT
  _1 = (int) instance_8(D);
  _2 = pitBase[_1];
  _3 = (int) channel_9(D);
  _4 ={v} _2->TIMER[_3].TFLG;
  _5 = _4 | 1;
  _2->TIMER[_3].TFLG ={v} _5;
  # DEBUG BEGIN_STMT
  SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_03 ();
  return;

}


Pit_Ip_EnableInterrupt (uint8 instance, uint8 channel, boolean enable)
{
  int _1;
  struct PIT_Type * _2;
  int _3;
  long unsigned int _4;
  long unsigned int _5;
  int _6;
  struct PIT_Type * _7;
  int _8;
  long unsigned int _9;
  long unsigned int _10;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_02 ();
  # DEBUG BEGIN_STMT
  if (enable_14(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _1 = (int) instance_15(D);
  _2 = pitBase[_1];
  _3 = (int) channel_16(D);
  _4 ={v} _2->TIMER[_3].TCTRL;
  _5 = _4 | 2;
  _2->TIMER[_3].TCTRL ={v} _5;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _6 = (int) instance_15(D);
  _7 = pitBase[_6];
  _8 = (int) channel_16(D);
  _9 ={v} _7->TIMER[_8].TCTRL;
  _10 = _9 & 4294967293;
  _7->TIMER[_8].TCTRL ={v} _10;

  <bb 5> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_02 ();
  return;

}


Pit_Ip_Reset (uint8 instance, uint8 channelNum, boolean available, boolean bitExists)
{
  uint8 i;
  uint32 channelIndex;
  uint32 mask;
  int _1;
  struct PIT_Type * _2;
  int _3;
  struct PIT_Type * _4;
  int _5;
  long unsigned int _6;
  int _7;
  struct PIT_Type * _8;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG mask => 0
  # DEBUG BEGIN_STMT
  channelIndex_15 = (uint32) channelNum_14(D);
  # DEBUG channelIndex => channelIndex_15
  # DEBUG BEGIN_STMT
  if (available_16(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 3> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  channelIndex_19 = channelIndex_15 + 4294967295;
  # DEBUG channelIndex => channelIndex_19
  # DEBUG BEGIN_STMT
  _1 = (int) instance_20(D);
  _2 = pitBase[_1];
  _2->RTI_TCTRL ={v} 0;
  # DEBUG BEGIN_STMT
  _2->RTI_LDVAL ={v} 0;
  # DEBUG BEGIN_STMT
  _2->RTI_TFLG ={v} 1;
  # DEBUG BEGIN_STMT
  if (bitExists_17(D) != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 4> [local count: 29527900]:
  # DEBUG BEGIN_STMT
  # DEBUG mask => 6
  goto <bb 7>; [100.00%]

  <bb 5> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  if (bitExists_17(D) != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 29527900]:
  # DEBUG BEGIN_STMT
  # DEBUG mask => 2

  <bb 7> [local count: 118111600]:
  # mask_9 = PHI <6(4), 0(5), 2(6), 4(3)>
  # channelIndex_10 = PHI <channelIndex_19(4), channelIndex_15(5), channelIndex_15(6), channelIndex_19(3)>
  # DEBUG channelIndex => channelIndex_10
  # DEBUG mask => mask_9
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _3 = (int) instance_20(D);
  _4 = pitBase[_3];
  _5 = (int) i_11;
  _4->TIMER[_5].TCTRL ={v} 0;
  # DEBUG BEGIN_STMT
  _4->TIMER[_5].LDVAL ={v} 0;
  # DEBUG BEGIN_STMT
  _4->TIMER[_5].TFLG ={v} 1;
  # DEBUG BEGIN_STMT
  i_28 = i_11 + 1;
  # DEBUG i => i_28

  <bb 9> [local count: 1073741824]:
  # i_11 = PHI <0(7), i_28(8)>
  # DEBUG i => i_11
  # DEBUG BEGIN_STMT
  _6 = (long unsigned int) i_11;
  if (_6 < channelIndex_10)
    goto <bb 8>; [89.00%]
  else
    goto <bb 10>; [11.00%]

  <bb 10> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _7 = (int) instance_20(D);
  _8 = pitBase[_7];
  _8->MCR ={v} mask_9;
  return;

}


Pit_Ip_SetDebugMode (uint8 instance, boolean stopRun)
{
  int _1;
  struct PIT_Type * _2;
  long unsigned int _3;
  long unsigned int _4;
  int _5;
  struct PIT_Type * _6;
  long unsigned int _7;
  long unsigned int _8;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (stopRun_10(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _1 = (int) instance_11(D);
  _2 = pitBase[_1];
  _3 ={v} _2->MCR;
  _4 = _3 | 1;
  _2->MCR ={v} _4;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _5 = (int) instance_11(D);
  _6 = pitBase[_5];
  _7 ={v} _6->MCR;
  _8 = _7 & 4294967294;
  _6->MCR ={v} _8;

  <bb 5> [local count: 1073741824]:
  return;

}


Pit_Ip_EnableTimer (uint8 instance, uint8 channel, boolean enable)
{
  int _1;
  struct PIT_Type * _2;
  int _3;
  long unsigned int _4;
  long unsigned int _5;
  int _6;
  struct PIT_Type * _7;
  int _8;
  long unsigned int _9;
  long unsigned int _10;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Gpt_GPT_EXCLUSIVE_AREA_00 ();
  # DEBUG BEGIN_STMT
  if (enable_14(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _1 = (int) instance_15(D);
  _2 = pitBase[_1];
  _3 = (int) channel_16(D);
  _4 ={v} _2->TIMER[_3].TCTRL;
  _5 = _4 | 1;
  _2->TIMER[_3].TCTRL ={v} _5;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _6 = (int) instance_15(D);
  _7 = pitBase[_6];
  _8 = (int) channel_16(D);
  _9 ={v} _7->TIMER[_8].TCTRL;
  _10 = _9 & 4294967294;
  _7->TIMER[_8].TCTRL ={v} _10;

  <bb 5> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Gpt_GPT_EXCLUSIVE_AREA_00 ();
  return;

}


Pit_Ip_GetInterruptFlags (uint8 instance, uint8 channel)
{
  uint32 returnFlag;
  int _1;
  struct PIT_Type * _2;
  long unsigned int _3;
  int _4;
  struct PIT_Type * _5;
  int _6;
  long unsigned int _7;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG returnFlag => 0
  # DEBUG BEGIN_STMT
  if (channel_9(D) == 4)
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  _1 = (int) instance_10(D);
  _2 = pitBase[_1];
  _3 ={v} _2->RTI_TFLG;
  returnFlag_13 = _3 & 1;
  # DEBUG returnFlag => returnFlag_13
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 708669601]:
  # DEBUG BEGIN_STMT
  _4 = (int) instance_10(D);
  _5 = pitBase[_4];
  _6 = (int) channel_9(D);
  _7 ={v} _5->TIMER[_6].TFLG;
  returnFlag_12 = _7 & 1;
  # DEBUG returnFlag => returnFlag_12

  <bb 5> [local count: 1073741824]:
  # returnFlag_8 = PHI <returnFlag_13(3), returnFlag_12(4)>
  # DEBUG returnFlag => returnFlag_8
  # DEBUG BEGIN_STMT
  return returnFlag_8;

}


Pit_Ip_GetLoadValue (uint8 instance, uint8 channel)
{
  uint32 periodValue;
  int _1;
  struct PIT_Type * _2;
  int _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG periodValue => 0
  # DEBUG BEGIN_STMT
  _1 = (int) instance_4(D);
  _2 = pitBase[_1];
  _3 = (int) channel_6(D);
  periodValue_7 ={v} _2->TIMER[_3].LDVAL;
  # DEBUG periodValue => periodValue_7
  # DEBUG BEGIN_STMT
  return periodValue_7;

}


