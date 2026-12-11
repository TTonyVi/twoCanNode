
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  IntCtrl_Ip_InstallHandler/25:
  Jump functions of caller  IntCtrl_Ip_GetPriority/24:
  Jump functions of caller  IntCtrl_Ip_SetPriority/23:
  Jump functions of caller  IntCtrl_Ip_DisableIrq/22:
  Jump functions of caller  IntCtrl_Ip_EnableIrq/21:
  Jump functions of caller  Platform_Ipw_Init/20:
  Jump functions of caller  Platform_Ipw_InitNonCore/19:
  Jump functions of caller  Det_ReportError/17:
  Jump functions of caller  Platform_InstallIrqHandler/16:
    callsite  Platform_InstallIrqHandler/16 -> IntCtrl_Ip_InstallHandler/25 : 
       no arg info
    callsite  Platform_InstallIrqHandler/16 -> Det_ReportError/17 : 
       no arg info
  Jump functions of caller  Platform_GetIrqPriority/15:
    callsite  Platform_GetIrqPriority/15 -> IntCtrl_Ip_GetPriority/24 : 
       no arg info
    callsite  Platform_GetIrqPriority/15 -> Det_ReportError/17 : 
       no arg info
    callsite  Platform_GetIrqPriority/15 -> Det_ReportError/17 : 
       no arg info
  Jump functions of caller  Platform_SetIrqPriority/14:
    callsite  Platform_SetIrqPriority/14 -> IntCtrl_Ip_SetPriority/23 : 
       no arg info
    callsite  Platform_SetIrqPriority/14 -> Det_ReportError/17 : 
       no arg info
  Jump functions of caller  Platform_SetIrq/13:
    callsite  Platform_SetIrq/13 -> Platform_Ipw_SetIrq/8 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0x1
         Unknown VR
    callsite  Platform_SetIrq/13 -> Det_ReportError/17 : 
       no arg info
  Jump functions of caller  Platform_Init/12:
    callsite  Platform_Init/12 -> Platform_Ipw_Init/20 : 
       no arg info
    callsite  Platform_Init/12 -> Platform_Ipw_InitNonCore/19 : 
       no arg info
    callsite  Platform_Init/12 -> Det_ReportError/17 : 
       no arg info
  Jump functions of caller  Platform_Ipw_SetIrq/8:
    callsite  Platform_Ipw_SetIrq/8 -> IntCtrl_Ip_DisableIrq/22 : 
       no arg info
    callsite  Platform_Ipw_SetIrq/8 -> IntCtrl_Ip_EnableIrq/21 : 
       no arg info

 Propagating constants:

Not considering Platform_InstallIrqHandler/16 for cloning; -fipa-cp-clone disabled.
Not considering Platform_GetIrqPriority/15 for cloning; -fipa-cp-clone disabled.
Not considering Platform_SetIrqPriority/14 for cloning; -fipa-cp-clone disabled.
Not considering Platform_SetIrq/13 for cloning; -fipa-cp-clone disabled.
Not considering Platform_Init/12 for cloning; -fipa-cp-clone disabled.

overall_size: 89

IPA lattices after all propagation:

Lattices:
  Node: Platform_InstallIrqHandler/16:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [1]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [2]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_GetIrqPriority/15:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [1]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_SetIrqPriority/14:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [1]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_SetIrq/13:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [1]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_Init/12:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_Ipw_SetIrq/8:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

IntCtrl_Ip_InstallHandler/25 (IntCtrl_Ip_InstallHandler) @0729a700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_InstallIrqHandler/16 (536870913 (estimated locally),0.50 per call) 
  Calls: 
IntCtrl_Ip_GetPriority/24 (IntCtrl_Ip_GetPriority) @0729a460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_GetIrqPriority/15 (503584919 (estimated locally),0.47 per call) 
  Calls: 
IntCtrl_Ip_SetPriority/23 (IntCtrl_Ip_SetPriority) @0729a1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_SetIrqPriority/14 (237404316 (estimated locally),0.22 per call) 
  Calls: 
IntCtrl_Ip_DisableIrq/22 (IntCtrl_Ip_DisableIrq) @07294540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) 
  Calls: 
IntCtrl_Ip_EnableIrq/21 (IntCtrl_Ip_EnableIrq) @072942a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) 
  Calls: 
Platform_Ipw_Init/20 (Platform_Ipw_Init) @07294e00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Init/12 (322122544 (estimated locally),0.30 per call) 
  Calls: 
Platform_Ipw_InitNonCore/19 (Platform_Ipw_InitNonCore) @07294d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Init/12 (322122544 (estimated locally),0.30 per call) 
  Calls: 
Platform_Config/18 (Platform_Config) @071528b8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Platform_Init/12 (read) 
  Availability: not_available
  Varpool flags: read-only
Det_ReportError/17 (Det_ReportError) @07294c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_InstallIrqHandler/16 (536870913 (estimated locally),0.50 per call) Platform_GetIrqPriority/15 (215822105 (estimated locally),0.20 per call) Platform_GetIrqPriority/15 (354334800 (estimated locally),0.33 per call) Platform_SetIrqPriority/14 (836337507 (estimated locally),0.78 per call) Platform_SetIrq/13 (536870913 (estimated locally),0.50 per call) Platform_Init/12 (751619281 (estimated locally),0.70 per call) 
  Calls: 
Platform_InstallIrqHandler/16 (Platform_InstallIrqHandler) @07294700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_InstallHandler/25 (536870913 (estimated locally),0.50 per call) Det_ReportError/17 (536870913 (estimated locally),0.50 per call) 
Platform_GetIrqPriority/15 (Platform_GetIrqPriority) @07294460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_GetPriority/24 (503584919 (estimated locally),0.47 per call) Det_ReportError/17 (215822105 (estimated locally),0.20 per call) Det_ReportError/17 (354334800 (estimated locally),0.33 per call) 
Platform_SetIrqPriority/14 (Platform_SetIrqPriority) @072941c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_SetPriority/23 (237404316 (estimated locally),0.22 per call) Det_ReportError/17 (836337507 (estimated locally),0.78 per call) 
Platform_SetIrq/13 (Platform_SetIrq) @07151d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Platform_Ipw_SetIrq/8 (536870913 (estimated locally),0.50 per call) Det_ReportError/17 (536870913 (estimated locally),0.50 per call) 
Platform_Init/12 (Platform_Init) @07151ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Platform_Config/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Platform_Ipw_Init/20 (322122544 (estimated locally),0.30 per call) Platform_Ipw_InitNonCore/19 (322122544 (estimated locally),0.30 per call) Det_ReportError/17 (751619281 (estimated locally),0.70 per call) 
Platform_Ipw_SetIrq/8 (Platform_Ipw_SetIrq) @0714e9a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Platform_SetIrq/13 (536870913 (estimated locally),0.50 per call) 
  Calls: IntCtrl_Ip_DisableIrq/22 (536870913 (estimated locally),0.50 per call) IntCtrl_Ip_EnableIrq/21 (536870913 (estimated locally),0.50 per call) 

;; Function Platform_Init (Platform_Init, funcdef_no=12, decl_uid=9101, cgraph_uid=13, symbol_order=12)

Modification phase of node Platform_Init/12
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



;; Function Platform_SetIrq (Platform_SetIrq, funcdef_no=13, decl_uid=9104, cgraph_uid=14, symbol_order=13)

Modification phase of node Platform_SetIrq/13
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



;; Function Platform_SetIrqPriority (Platform_SetIrqPriority, funcdef_no=14, decl_uid=9107, cgraph_uid=15, symbol_order=14)

Modification phase of node Platform_SetIrqPriority/14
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



;; Function Platform_GetIrqPriority (Platform_GetIrqPriority, funcdef_no=15, decl_uid=9110, cgraph_uid=16, symbol_order=15)

Modification phase of node Platform_GetIrqPriority/15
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



;; Function Platform_InstallIrqHandler (Platform_InstallIrqHandler, funcdef_no=16, decl_uid=9114, cgraph_uid=17, symbol_order=16)

Modification phase of node Platform_InstallIrqHandler/16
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


