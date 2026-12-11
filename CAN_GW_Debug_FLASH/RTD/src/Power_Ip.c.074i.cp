
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Power_Ip_CM7_DisableSleepOnExit/19:
  Jump functions of caller  Power_Ip_CM7_EnableSleepOnExit/18:
  Jump functions of caller  Power_Ip_DCM_GPR_GlobalPadkeepingConfig/17:
  Jump functions of caller  Power_Ip_PMC_PowerInit/16:
  Jump functions of caller  Power_Ip_MC_RGM_ResetInit/15:
  Jump functions of caller  Power_Ip_MC_RGM_GetResetRawValue/14:
  Jump functions of caller  Power_Ip_MC_RGM_GetResetReason/13:
  Jump functions of caller  Power_Ip_MC_ME_SocTriggerResetEvent/12:
  Jump functions of caller  Power_Ip_MC_ME_DisablePartitionClock/11:
  Jump functions of caller  Power_Ip_MC_ME_ConfigCoreCOFBClock/10:
  Jump functions of caller  Power_Ip_MC_ME_EnablePartitionClock/9:
  Jump functions of caller  Power_Ip_ReportPowerErrorsEmptyCallback/8:
  Jump functions of caller  Power_Ip_DisableSleepOnExit/7:
    callsite  Power_Ip_DisableSleepOnExit/7 -> Power_Ip_CM7_DisableSleepOnExit/19 : 
       no arg info
  Jump functions of caller  Power_Ip_EnableSleepOnExit/6:
    callsite  Power_Ip_EnableSleepOnExit/6 -> Power_Ip_CM7_EnableSleepOnExit/18 : 
       no arg info
  Jump functions of caller  Power_Ip_InstallNotificationsCallback/5:
  Jump functions of caller  Power_Ip_Init/4:
    callsite  Power_Ip_Init/4 -> Power_Ip_DCM_GPR_GlobalPadkeepingConfig/17 : 
       no arg info
    callsite  Power_Ip_Init/4 -> Power_Ip_PMC_PowerInit/16 : 
       no arg info
    callsite  Power_Ip_Init/4 -> Power_Ip_MC_RGM_ResetInit/15 : 
       no arg info
  Jump functions of caller  Power_Ip_GetResetRawValue/3:
    callsite  Power_Ip_GetResetRawValue/3 -> Power_Ip_MC_RGM_GetResetRawValue/14 : 
       no arg info
  Jump functions of caller  Power_Ip_GetResetReason/2:
    callsite  Power_Ip_GetResetReason/2 -> Power_Ip_MC_RGM_GetResetReason/13 : 
       no arg info
  Jump functions of caller  Power_Ip_SetMode/1:
    callsite  Power_Ip_SetMode/1 -> Power_Ip_MC_ME_SocTriggerResetEvent/12 : 
       no arg info
    callsite  Power_Ip_SetMode/1 -> Power_Ip_MC_ME_DisablePartitionClock/11 : 
       no arg info
    callsite  Power_Ip_SetMode/1 -> Power_Ip_MC_ME_ConfigCoreCOFBClock/10 : 
       no arg info
    callsite  Power_Ip_SetMode/1 -> Power_Ip_MC_ME_EnablePartitionClock/9 : 
       no arg info

 Propagating constants:

Not considering Power_Ip_InstallNotificationsCallback/5 for cloning; -fipa-cp-clone disabled.
Not considering Power_Ip_Init/4 for cloning; -fipa-cp-clone disabled.
Not considering Power_Ip_SetMode/1 for cloning; -fipa-cp-clone disabled.

overall_size: 50

IPA lattices after all propagation:

Lattices:
  Node: Power_Ip_DisableSleepOnExit/7:
  Node: Power_Ip_EnableSleepOnExit/6:
  Node: Power_Ip_InstallNotificationsCallback/5:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Power_Ip_Init/4:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Power_Ip_GetResetRawValue/3:
  Node: Power_Ip_GetResetReason/2:
  Node: Power_Ip_SetMode/1:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM

IPA decision stage:


IPA constant propagation end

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

;; Function Power_Ip_SetMode (Power_Ip_SetMode, funcdef_no=0, decl_uid=6078, cgraph_uid=1, symbol_order=1)

Modification phase of node Power_Ip_SetMode/1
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



;; Function Power_Ip_GetResetReason (Power_Ip_GetResetReason, funcdef_no=1, decl_uid=6080, cgraph_uid=2, symbol_order=2)

Modification phase of node Power_Ip_GetResetReason/2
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



;; Function Power_Ip_GetResetRawValue (Power_Ip_GetResetRawValue, funcdef_no=2, decl_uid=6082, cgraph_uid=3, symbol_order=3)

Modification phase of node Power_Ip_GetResetRawValue/3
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



;; Function Power_Ip_Init (Power_Ip_Init, funcdef_no=3, decl_uid=6076, cgraph_uid=4, symbol_order=4)

Modification phase of node Power_Ip_Init/4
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



;; Function Power_Ip_InstallNotificationsCallback (Power_Ip_InstallNotificationsCallback, funcdef_no=4, decl_uid=6084, cgraph_uid=5, symbol_order=5)

Modification phase of node Power_Ip_InstallNotificationsCallback/5
Power_Ip_InstallNotificationsCallback (void (*Power_Ip_ReportErrorsCallbackType) (Power_Ip_ReportErrorType, uint8) ReportErrorsCallback)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Power_Ip_pfReportErrorsCallback = ReportErrorsCallback_2(D);
  return;

}



;; Function Power_Ip_EnableSleepOnExit (Power_Ip_EnableSleepOnExit, funcdef_no=5, decl_uid=6086, cgraph_uid=6, symbol_order=6)

Modification phase of node Power_Ip_EnableSleepOnExit/6
Power_Ip_EnableSleepOnExit ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Power_Ip_CM7_EnableSleepOnExit ();
  return;

}



;; Function Power_Ip_DisableSleepOnExit (Power_Ip_DisableSleepOnExit, funcdef_no=6, decl_uid=6088, cgraph_uid=7, symbol_order=7)

Modification phase of node Power_Ip_DisableSleepOnExit/7
Power_Ip_DisableSleepOnExit ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Power_Ip_CM7_DisableSleepOnExit ();
  return;

}


