Creating summary for Power_Ip_DisableSleepOnExit/7:


Creating summary for Power_Ip_EnableSleepOnExit/6:


Creating summary for Power_Ip_InstallNotificationsCallback/5:
  Descriptor for parameter 0 ReportErrorsCallbackD.6142
    not a candidate for splitting


Creating summary for Power_Ip_Init/4:
  Descriptor for parameter 0 HwIPsConfigPtrD.6139
    unused with 2 call_uses
    not a candidate
----------------------------------------
  Descriptor for parameter 0 HwIPsConfigPtrD.6139
    (locally) unused
    not a candidate for splitting


Creating summary for Power_Ip_GetResetRawValue/3:


Creating summary for Power_Ip_GetResetReason/2:


Creating summary for Power_Ip_SetMode/1:
  Descriptor for parameter 0 ModeConfigPtrD.6127
    not a candidate
----------------------------------------
  Descriptor for parameter 0 ModeConfigPtrD.6127
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Power_Ip_DisableSleepOnExit/7:
  No parameter information. 

  Summary for edge Power_Ip_DisableSleepOnExit/7->Power_Ip_CM7_DisableSleepOnExit/19:
    return value ignored

Summary for node Power_Ip_EnableSleepOnExit/6:
  No parameter information. 

  Summary for edge Power_Ip_EnableSleepOnExit/6->Power_Ip_CM7_EnableSleepOnExit/18:
    return value ignored

Summary for node Power_Ip_InstallNotificationsCallback/5:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node Power_Ip_Init/4:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting

  Summary for edge Power_Ip_Init/4->Power_Ip_DCM_GPR_GlobalPadkeepingConfig/17:
    return value ignored
  Summary for edge Power_Ip_Init/4->Power_Ip_PMC_PowerInit/16:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Power_Ip_Init/4->Power_Ip_MC_RGM_ResetInit/15:
    return value ignored
    Parameter 0:
      Scalar param sources: 0

Summary for node Power_Ip_GetResetRawValue/3:
  Returns value
  No parameter information. 

  Summary for edge Power_Ip_GetResetRawValue/3->Power_Ip_MC_RGM_GetResetRawValue/14:
    return value used only to compute caller return value

Summary for node Power_Ip_GetResetReason/2:
  Returns value
  No parameter information. 

  Summary for edge Power_Ip_GetResetReason/2->Power_Ip_MC_RGM_GetResetReason/13:
    return value used only to compute caller return value

Summary for node Power_Ip_SetMode/1:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Power_Ip_SetMode/1->Power_Ip_MC_ME_SocTriggerResetEvent/12:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Power_Ip_SetMode/1->Power_Ip_MC_ME_DisablePartitionClock/11:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Power_Ip_SetMode/1->Power_Ip_MC_ME_ConfigCoreCOFBClock/10:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Power_Ip_SetMode/1->Power_Ip_MC_ME_EnablePartitionClock/9:
    return value ignored
    Parameter 0:
      Scalar param sources: 0


Function Power_Ip_SetMode/1 disqualified because it cannot be made local.
Function Power_Ip_GetResetReason/2 disqualified because it cannot be made local.
Function Power_Ip_GetResetRawValue/3 disqualified because it cannot be made local.
Function Power_Ip_Init/4 disqualified because it cannot be made local.
Function Power_Ip_InstallNotificationsCallback/5 disqualified because it cannot be made local.
Function Power_Ip_EnableSleepOnExit/6 disqualified because it cannot be made local.
Function Power_Ip_DisableSleepOnExit/7 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Power_Ip_CM7_DisableSleepOnExit/19 (Power_Ip_CM7_DisableSleepOnExit) @061bfa80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_DisableSleepOnExit/7 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_CM7_EnableSleepOnExit/18 (Power_Ip_CM7_EnableSleepOnExit) @061bf8c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_EnableSleepOnExit/6 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_DCM_GPR_GlobalPadkeepingConfig/17 (Power_Ip_DCM_GPR_GlobalPadkeepingConfig) @061bf620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_PMC_PowerInit/16 (Power_Ip_PMC_PowerInit) @061bf540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_RGM_ResetInit/15 (Power_Ip_MC_RGM_ResetInit) @061bf460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_RGM_GetResetRawValue/14 (Power_Ip_MC_RGM_GetResetRawValue) @061bf2a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_GetResetRawValue/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_RGM_GetResetReason/13 (Power_Ip_MC_RGM_GetResetReason) @061bf0e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_GetResetReason/2 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_ME_SocTriggerResetEvent/12 (Power_Ip_MC_ME_SocTriggerResetEvent) @061bd8c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_SetMode/1 (273804168 (estimated locally),0.26 per call) 
  Calls: 
Power_Ip_MC_ME_DisablePartitionClock/11 (Power_Ip_MC_ME_DisablePartitionClock) @061bd620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_SetMode/1 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_ME_ConfigCoreCOFBClock/10 (Power_Ip_MC_ME_ConfigCoreCOFBClock) @061bd380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_SetMode/1 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_ME_EnablePartitionClock/9 (Power_Ip_MC_ME_EnablePartitionClock) @061bd0e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_SetMode/1 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_ReportPowerErrorsEmptyCallback/8 (Power_Ip_ReportPowerErrorsEmptyCallback) @061bdb60
  Type: function
  Visibility: external public
  Address is taken.
  References: 
  Referring: Power_Ip_pfReportErrorsCallback/0 (addr) 
  Availability: not_available
  Function flags: optimize_size
  Called by: 
  Calls: 
Power_Ip_DisableSleepOnExit/7 (Power_Ip_DisableSleepOnExit) @061bda80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_CM7_DisableSleepOnExit/19 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_EnableSleepOnExit/6 (Power_Ip_EnableSleepOnExit) @061bd7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_CM7_EnableSleepOnExit/18 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_InstallNotificationsCallback/5 (Power_Ip_InstallNotificationsCallback) @061bd540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Power_Ip_pfReportErrorsCallback/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Power_Ip_Init/4 (Power_Ip_Init) @061bd2a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_DCM_GPR_GlobalPadkeepingConfig/17 (1073741824 (estimated locally),1.00 per call) Power_Ip_PMC_PowerInit/16 (1073741824 (estimated locally),1.00 per call) Power_Ip_MC_RGM_ResetInit/15 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_GetResetRawValue/3 (Power_Ip_GetResetRawValue) @061bd000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_RGM_GetResetRawValue/14 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_GetResetReason/2 (Power_Ip_GetResetReason) @061b2b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_RGM_GetResetReason/13 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_SetMode/1 (Power_Ip_SetMode) @061b2d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_ME_SocTriggerResetEvent/12 (273804168 (estimated locally),0.26 per call) Power_Ip_MC_ME_DisablePartitionClock/11 (1073741824 (estimated locally),1.00 per call) Power_Ip_MC_ME_ConfigCoreCOFBClock/10 (1073741824 (estimated locally),1.00 per call) Power_Ip_MC_ME_EnablePartitionClock/9 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_pfReportErrorsCallback/0 (Power_Ip_pfReportErrorsCallback) @061b3c18
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: Power_Ip_ReportPowerErrorsEmptyCallback/8 (addr) 
  Referring: Power_Ip_InstallNotificationsCallback/5 (write) 
  Availability: available
  Varpool flags: initialized
Power_Ip_DisableSleepOnExit ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Power_Ip_CM7_DisableSleepOnExit ();
  return;

}


Power_Ip_EnableSleepOnExit ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Power_Ip_CM7_EnableSleepOnExit ();
  return;

}


Power_Ip_InstallNotificationsCallback (void (*Power_Ip_ReportErrorsCallbackType) (Power_Ip_ReportErrorType, uint8) ReportErrorsCallback)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Power_Ip_pfReportErrorsCallback = ReportErrorsCallback_2(D);
  return;

}


Power_Ip_Init (const struct Power_Ip_HwIPsConfigType * HwIPsConfigPtr)
{
  const struct Power_Ip_MC_RGM_ConfigType * _1;
  const struct Power_Ip_PMC_ConfigType * _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = HwIPsConfigPtr_4(D)->McRgmConfigPtr;
  Power_Ip_MC_RGM_ResetInit (_1);
  # DEBUG BEGIN_STMT
  _2 = HwIPsConfigPtr_4(D)->PMCConfigPtr;
  Power_Ip_PMC_PowerInit (_2);
  # DEBUG BEGIN_STMT
  Power_Ip_DCM_GPR_GlobalPadkeepingConfig (1);
  # DEBUG BEGIN_STMT
  return;

}


Power_Ip_GetResetRawValue ()
{
  Power_Ip_RawResetType ResetReason;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  ResetReason_3 = Power_Ip_MC_RGM_GetResetRawValue ();
  # DEBUG ResetReason => ResetReason_3
  # DEBUG BEGIN_STMT
  return ResetReason_3;

}


Power_Ip_GetResetReason ()
{
  Power_Ip_ResetType ResetReason;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ResetReason => 27
  # DEBUG BEGIN_STMT
  ResetReason_3 = Power_Ip_MC_RGM_GetResetReason ();
  # DEBUG ResetReason => ResetReason_3
  # DEBUG BEGIN_STMT
  return ResetReason_3;

}


Power_Ip_SetMode (const struct Power_Ip_ModeConfigType * ModeConfigPtr)
{
  Power_Ip_PowerModeType PowerMode;
  const struct Power_Ip_MC_ME_ModeConfigType * _1;
  const struct Power_Ip_MC_ME_ModeConfigType * _2;
  const struct Power_Ip_MC_ME_ModeConfigType * _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  PowerMode_7 = ModeConfigPtr_6(D)->PowerMode;
  # DEBUG PowerMode => PowerMode_7
  # DEBUG BEGIN_STMT
  _1 = ModeConfigPtr_6(D)->McMeModeConfigPtr;
  Power_Ip_MC_ME_EnablePartitionClock (_1);
  # DEBUG BEGIN_STMT
  _2 = ModeConfigPtr_6(D)->McMeModeConfigPtr;
  Power_Ip_MC_ME_ConfigCoreCOFBClock (_2);
  # DEBUG BEGIN_STMT
  _3 = ModeConfigPtr_6(D)->McMeModeConfigPtr;
  Power_Ip_MC_ME_DisablePartitionClock (_3);
  # DEBUG BEGIN_STMT
  if (PowerMode_7 <= 1)
    goto <bb 3>; [25.50%]
  else
    goto <bb 4>; [74.50%]

  <bb 3> [local count: 273804168]:
  # DEBUG BEGIN_STMT
  Power_Ip_MC_ME_SocTriggerResetEvent (PowerMode_7);

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


