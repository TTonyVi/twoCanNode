Creating summary for Platform_InstallIrqHandler/16:
  Descriptor for parameter 0 eIrqNumberD.9228
    not a candidate
  Descriptor for parameter 1 pfNewHandlerD.9229
    unused with 1 call_uses
    not a candidate
  Descriptor for parameter 2 pfOldHandlerD.9230
    unused with 1 call_uses
    by_ref with 1 pass throughs
----------------------------------------
  Descriptor for parameter 0 eIrqNumberD.9228
    not a candidate for splitting
  Descriptor for parameter 1 pfNewHandlerD.9229
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2 pfOldHandlerD.9230
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Creating summary for Platform_GetIrqPriority/15:
  Descriptor for parameter 0 eIrqNumberD.9223
    not a candidate for splitting
  Descriptor for parameter 1 u8PriorityD.9224
    not a candidate for splitting


Creating summary for Platform_SetIrqPriority/14:
  Descriptor for parameter 0 eIrqNumberD.9218
    not a candidate for splitting
  Descriptor for parameter 1 u8PriorityD.9219
    not a candidate for splitting


Creating summary for Platform_SetIrq/13:
  Descriptor for parameter 0 eIrqNumberD.9213
    not a candidate for splitting
  Descriptor for parameter 1 bEnableD.9214
    (locally) unused
    not a candidate for splitting


Creating summary for Platform_Init/12:
  Descriptor for parameter 0 pConfigD.9209
    not a candidate for splitting


Creating summary for Platform_Ipw_SetIrq/8:
  Descriptor for parameter 0 eIrqNumberD.9192
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 bEnableD.9193
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Platform_InstallIrqHandler/16:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref

  Summary for edge Platform_InstallIrqHandler/16->IntCtrl_Ip_InstallHandler/25:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:
      Scalar param sources: 2
      Pointer pass through from the param given above, safe_to_import_accesses: 0
  Summary for edge Platform_InstallIrqHandler/16->Det_ReportError/17:
    return value ignored
    Parameter 0:
    Parameter 1:
    Parameter 2:
    Parameter 3:

Summary for node Platform_GetIrqPriority/15:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Platform_GetIrqPriority/15->IntCtrl_Ip_GetPriority/24:
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Platform_GetIrqPriority/15->Det_ReportError/17:
    return value ignored
  Summary for edge Platform_GetIrqPriority/15->Det_ReportError/17:
    return value ignored

Summary for node Platform_SetIrqPriority/14:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Platform_SetIrqPriority/14->IntCtrl_Ip_SetPriority/23:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Platform_SetIrqPriority/14->Det_ReportError/17:
    return value ignored

Summary for node Platform_SetIrq/13:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Platform_SetIrq/13->Platform_Ipw_SetIrq/8:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
  Summary for edge Platform_SetIrq/13->Det_ReportError/17:
    return value ignored

Summary for node Platform_Init/12:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Platform_Init/12->Platform_Ipw_Init/20:
    return value ignored
  Summary for edge Platform_Init/12->Platform_Ipw_InitNonCore/19:
    return value ignored
  Summary for edge Platform_Init/12->Det_ReportError/17:
    return value ignored

Summary for node Platform_Ipw_SetIrq/8:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Platform_Ipw_SetIrq/8->IntCtrl_Ip_DisableIrq/22:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
  Summary for edge Platform_Ipw_SetIrq/8->IntCtrl_Ip_EnableIrq/21:
    return value ignored
    Parameter 0:
      Scalar param sources: 0


Function Platform_Init/12 disqualified because it cannot be made local.
Function Platform_SetIrq/13 disqualified because it cannot be made local.
Function Platform_SetIrqPriority/14 disqualified because it cannot be made local.
Function Platform_GetIrqPriority/15 disqualified because it cannot be made local.
Function Platform_InstallIrqHandler/16 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

IntCtrl_Ip_InstallHandler/25 (IntCtrl_Ip_InstallHandler) @06ea1700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_InstallIrqHandler/16 (536870913 (estimated locally),0.50 per call) 
  Calls: 
IntCtrl_Ip_GetPriority/24 (IntCtrl_Ip_GetPriority) @06ea1460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_GetIrqPriority/15 (503584919 (estimated locally),0.47 per call) 
  Calls: 
IntCtrl_Ip_SetPriority/23 (IntCtrl_Ip_SetPriority) @06ea11c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_SetIrqPriority/14 (237404316 (estimated locally),0.22 per call) 
  Calls: 
IntCtrl_Ip_DisableIrq/22 (IntCtrl_Ip_DisableIrq) @06e9b540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) 
  Calls: 
IntCtrl_Ip_EnableIrq/21 (IntCtrl_Ip_EnableIrq) @06e9b2a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) 
  Calls: 
Platform_Ipw_Init/20 (Platform_Ipw_Init) @06e9be00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Init/12 (322122544 (estimated locally),0.30 per call) 
  Calls: 
Platform_Ipw_InitNonCore/19 (Platform_Ipw_InitNonCore) @06e9bd20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Init/12 (322122544 (estimated locally),0.30 per call) 
  Calls: 
Platform_Config/18 (Platform_Config) @072a88b8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Platform_Init/12 (read) 
  Availability: not_available
  Varpool flags: read-only
Det_ReportError/17 (Det_ReportError) @06e9bc40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_InstallIrqHandler/16 (536870913 (estimated locally),0.50 per call) Platform_GetIrqPriority/15 (215822105 (estimated locally),0.20 per call) Platform_GetIrqPriority/15 (354334800 (estimated locally),0.33 per call) Platform_SetIrqPriority/14 (836337507 (estimated locally),0.78 per call) Platform_SetIrq/13 (536870913 (estimated locally),0.50 per call) Platform_Init/12 (751619281 (estimated locally),0.70 per call) 
  Calls: 
Platform_InstallIrqHandler/16 (Platform_InstallIrqHandler) @06e9b700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_InstallHandler/25 (536870913 (estimated locally),0.50 per call) Det_ReportError/17 (536870913 (estimated locally),0.50 per call) 
Platform_GetIrqPriority/15 (Platform_GetIrqPriority) @06e9b460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_GetPriority/24 (503584919 (estimated locally),0.47 per call) Det_ReportError/17 (215822105 (estimated locally),0.20 per call) Det_ReportError/17 (354334800 (estimated locally),0.33 per call) 
Platform_SetIrqPriority/14 (Platform_SetIrqPriority) @06e9b1c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_SetPriority/23 (237404316 (estimated locally),0.22 per call) Det_ReportError/17 (836337507 (estimated locally),0.78 per call) 
Platform_SetIrq/13 (Platform_SetIrq) @072a7d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) Det_ReportError/17 (536870913 (estimated locally),0.50 per call) 
Platform_Init/12 (Platform_Init) @072a7ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Platform_Config/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Platform_Ipw_Init/20 (322122544 (estimated locally),0.30 per call) Platform_Ipw_InitNonCore/19 (322122544 (estimated locally),0.30 per call) Det_ReportError/17 (751619281 (estimated locally),0.70 per call) 
Platform_Ipw_SetIrq/8 (Platform_Ipw_SetIrq) @072a49a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Platform_SetIrq/13 (536870913 (estimated locally),0.50 per call) 
  Calls: IntCtrl_Ip_DisableIrq/22 (536870913 (estimated locally),0.50 per call) IntCtrl_Ip_EnableIrq/21 (536870913 (estimated locally),0.50 per call) 
Platform_InstallIrqHandler (IRQn_Type eIrqNumber, void (*Platform_IrqHandlerType) (void) pfNewHandler, void (*Platform_IrqHandlerType) (void) * const pfOldHandler)
{
  Std_ReturnType RetValue;
  unsigned int eIrqNumber.3_1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 0
  # DEBUG BEGIN_STMT
  eIrqNumber.3_1 = (unsigned int) eIrqNumber_4(D);
  if (eIrqNumber.3_1 > 212)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 36, 2);
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 1
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG eIrqNumber => eIrqNumber_4(D)
  # DEBUG pfNewHandler => pfNewHandler_6(D)
  # DEBUG pfOldHandler => pfOldHandler_7(D)
  # DEBUG INLINE_ENTRY Platform_Ipw_InstallIrqHandler
  # DEBUG BEGIN_STMT
  IntCtrl_Ip_InstallHandler (eIrqNumber_4(D), pfNewHandler_6(D), pfOldHandler_7(D));

  <bb 5> [local count: 1073741824]:
  # RetValue_2 = PHI <1(3), 0(4)>
  # DEBUG eIrqNumber => NULL
  # DEBUG pfNewHandler => NULL
  # DEBUG pfOldHandler => NULL
  # DEBUG RetValue => RetValue_2
  # DEBUG BEGIN_STMT
  return RetValue_2;

}


Platform_GetIrqPriority (IRQn_Type eIrqNumber, uint8 * u8Priority)
{
  Std_ReturnType RetValue;
  unsigned int eIrqNumber.2_1;
  unsigned char _10;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 0
  # DEBUG BEGIN_STMT
  eIrqNumber.2_1 = (unsigned int) eIrqNumber_4(D);
  if (eIrqNumber.2_1 > 212)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 35, 2);
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 1
  goto <bb 7>; [100.00%]

  <bb 4> [local count: 719407025]:
  # DEBUG BEGIN_STMT
  if (u8Priority_5(D) == 0B)
    goto <bb 5>; [30.00%]
  else
    goto <bb 6>; [70.00%]

  <bb 5> [local count: 215822105]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 35, 1);
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 1
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 503584919]:
  # DEBUG BEGIN_STMT
  # DEBUG eIrqNumber => eIrqNumber_4(D)
  # DEBUG INLINE_ENTRY Platform_Ipw_GetIrqPriority
  # DEBUG BEGIN_STMT
  _10 = IntCtrl_Ip_GetPriority (eIrqNumber_4(D));
  # DEBUG eIrqNumber => NULL
  *u8Priority_5(D) = _10;

  <bb 7> [local count: 1073741824]:
  # RetValue_2 = PHI <1(3), 1(5), 0(6)>
  # DEBUG RetValue => RetValue_2
  # DEBUG BEGIN_STMT
  return RetValue_2;

}


Platform_SetIrqPriority (IRQn_Type eIrqNumber, uint8 u8Priority)
{
  Std_ReturnType RetValue;
  unsigned int eIrqNumber.1_1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 0
  # DEBUG BEGIN_STMT
  eIrqNumber.1_1 = (unsigned int) eIrqNumber_4(D);
  if (eIrqNumber.1_1 > 212)
    goto <bb 4>; [33.00%]
  else
    goto <bb 3>; [67.00%]

  <bb 3> [local count: 719407024]:
  if (u8Priority_5(D) > 15)
    goto <bb 4>; [67.00%]
  else
    goto <bb 5>; [33.00%]

  <bb 4> [local count: 836337507]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 34, 2);
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 1
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  # DEBUG eIrqNumber => eIrqNumber_4(D)
  # DEBUG u8Priority => u8Priority_5(D)
  # DEBUG INLINE_ENTRY Platform_Ipw_SetIrqPriority
  # DEBUG BEGIN_STMT
  IntCtrl_Ip_SetPriority (eIrqNumber_4(D), u8Priority_5(D));

  <bb 6> [local count: 1073741824]:
  # RetValue_2 = PHI <1(4), 0(5)>
  # DEBUG eIrqNumber => NULL
  # DEBUG u8Priority => NULL
  # DEBUG RetValue => RetValue_2
  # DEBUG BEGIN_STMT
  return RetValue_2;

}


Platform_SetIrq (IRQn_Type eIrqNumber, boolean bEnable)
{
  Std_ReturnType RetValue;
  unsigned int eIrqNumber.0_1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 0
  # DEBUG BEGIN_STMT
  eIrqNumber.0_1 = (unsigned int) eIrqNumber_4(D);
  if (eIrqNumber.0_1 > 212)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 33, 2);
  # DEBUG BEGIN_STMT
  # DEBUG RetValue => 1
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Platform_Ipw_SetIrq (eIrqNumber_4(D), bEnable_6(D));

  <bb 5> [local count: 1073741824]:
  # RetValue_2 = PHI <1(3), 0(4)>
  # DEBUG RetValue => RetValue_2
  # DEBUG BEGIN_STMT
  return RetValue_2;

}


Platform_Init (const struct Platform_ConfigType * pConfig)
{
  const struct Platform_ConfigType * _1;
  const struct Platform_Ipw_NonCoreConfigType * _2;
  const struct Platform_Ipw_ConfigType * _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG u8CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  if (pConfig_5(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 4>; [30.00%]

  <bb 3> [local count: 751619281]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 32, 1);
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 322122544]:
  # DEBUG BEGIN_STMT
  _1 = Platform_Config[0];
  _2 = _1->pIpwNonCoreConfig;
  Platform_Ipw_InitNonCore (_2);
  # DEBUG BEGIN_STMT
  _3 = _1->pIpwConfig;
  Platform_Ipw_Init (_3);

  <bb 5> [local count: 1073741824]:
  return;

}


Platform_Ipw_SetIrq (IRQn_Type eIrqNumber, boolean bEnable)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (bEnable_2(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  IntCtrl_Ip_EnableIrq (eIrqNumber_4(D));
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  IntCtrl_Ip_DisableIrq (eIrqNumber_4(D));

  <bb 5> [local count: 1073741824]:
  return;

}


