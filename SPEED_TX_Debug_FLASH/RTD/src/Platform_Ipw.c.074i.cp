
IPA constant propagation start:
Determining dynamic type for call: Platform_Ipw_InitIntCtrl (_1);
  Starting walk at: Platform_Ipw_InitIntCtrl (_1);
  instance pointer: _1  Outer instance pointer: _1 offset: 0 (bits) vtbl reference: 

IPA structures before propagation:

Jump functions:
  Jump functions of caller  IntCtrl_Ip_InstallHandler/20:
  Jump functions of caller  IntCtrl_Ip_SetTargetCores/19:
  Jump functions of caller  IntCtrl_Ip_DisableIrq/18:
  Jump functions of caller  IntCtrl_Ip_EnableIrq/17:
  Jump functions of caller  IntCtrl_Ip_SetPriority/16:
  Jump functions of caller  IntCtrl_Ip_ClearPending/15:
  Jump functions of caller  Platform_Ipw_InitNonCore/14:
    callsite  Platform_Ipw_InitNonCore/14 -> IntCtrl_Ip_InstallHandler/20 : 
       no arg info
    callsite  Platform_Ipw_InitNonCore/14 -> IntCtrl_Ip_SetTargetCores/19 : 
       no arg info
  Jump functions of caller  Platform_Ipw_Init/13:
    callsite  Platform_Ipw_Init/13 -> Platform_Ipw_InitIntCtrl/12 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Platform_Ipw_InitIntCtrl/12:
    callsite  Platform_Ipw_InitIntCtrl/12 -> IntCtrl_Ip_DisableIrq/18 : 
       no arg info
    callsite  Platform_Ipw_InitIntCtrl/12 -> IntCtrl_Ip_EnableIrq/17 : 
       no arg info
    callsite  Platform_Ipw_InitIntCtrl/12 -> IntCtrl_Ip_SetPriority/16 : 
       no arg info
    callsite  Platform_Ipw_InitIntCtrl/12 -> IntCtrl_Ip_ClearPending/15 : 
       no arg info

 Propagating constants:

Not considering Platform_Ipw_InitNonCore/14 for cloning; -fipa-cp-clone disabled.
Not considering Platform_Ipw_Init/13 for cloning; -fipa-cp-clone disabled.

overall_size: 67

IPA lattices after all propagation:

Lattices:
  Node: Platform_Ipw_InitNonCore/14:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_Ipw_Init/13:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Platform_Ipw_InitIntCtrl/12:
    param [0]: VARIABLE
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

IntCtrl_Ip_InstallHandler/20 (IntCtrl_Ip_InstallHandler) @06d92e00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitNonCore/14 (955630226 (estimated locally),5.66 per call) 
  Calls: 
IntCtrl_Ip_SetTargetCores/19 (IntCtrl_Ip_SetTargetCores) @06d92d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitNonCore/14 (955630226 (estimated locally),5.66 per call) 
  Calls: 
IntCtrl_Ip_DisableIrq/18 (IntCtrl_Ip_DisableIrq) @06d92b60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitIntCtrl/12 (477815112 (estimated locally),4.05 per call) 
  Calls: 
IntCtrl_Ip_EnableIrq/17 (IntCtrl_Ip_EnableIrq) @06d92a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitIntCtrl/12 (477815112 (estimated locally),4.05 per call) 
  Calls: 
IntCtrl_Ip_SetPriority/16 (IntCtrl_Ip_SetPriority) @06d929a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitIntCtrl/12 (955630225 (estimated locally),8.09 per call) 
  Calls: 
IntCtrl_Ip_ClearPending/15 (IntCtrl_Ip_ClearPending) @06d928c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Platform_Ipw_InitIntCtrl/12 (955630225 (estimated locally),8.09 per call) 
  Calls: 
Platform_Ipw_InitNonCore/14 (Platform_Ipw_InitNonCore) @06d922a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:168730857 (estimated locally) body optimize_size
  Called by: 
  Calls: IntCtrl_Ip_InstallHandler/20 (955630226 (estimated locally),5.66 per call) IntCtrl_Ip_SetTargetCores/19 (955630226 (estimated locally),5.66 per call) 
Platform_Ipw_Init/13 (Platform_Ipw_Init) @06d92000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Platform_Ipw_InitIntCtrl/12 (574129753 (estimated locally),0.53 per call) 
Platform_Ipw_InitIntCtrl/12 (Platform_Ipw_InitIntCtrl) @06d8ae00
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Platform_Ipw_Init/13 (574129753 (estimated locally),0.53 per call) 
  Calls: IntCtrl_Ip_DisableIrq/18 (477815112 (estimated locally),4.05 per call) IntCtrl_Ip_EnableIrq/17 (477815112 (estimated locally),4.05 per call) IntCtrl_Ip_SetPriority/16 (955630225 (estimated locally),8.09 per call) IntCtrl_Ip_ClearPending/15 (955630225 (estimated locally),8.09 per call) 

;; Function Platform_Ipw_Init (Platform_Ipw_Init, funcdef_no=13, decl_uid=9174, cgraph_uid=14, symbol_order=13)

Modification phase of node Platform_Ipw_Init/13
Platform_Ipw_Init (const struct Platform_Ipw_ConfigType * pConfig)
{
  const struct IntCtrl_Ip_CtrlConfigType * _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ret => 0
  # DEBUG BEGIN_STMT
  _1 = pConfig_4(D)->pIntCtrlConfig;
  if (_1 != 0B)
    goto <bb 3>; [53.47%]
  else
    goto <bb 4>; [46.53%]

  <bb 3> [local count: 574129753]:
  # DEBUG BEGIN_STMT
  Platform_Ipw_InitIntCtrl (_1);
  # DEBUG ret => NULL

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return;

}



;; Function Platform_Ipw_InitNonCore (Platform_Ipw_InitNonCore, funcdef_no=14, decl_uid=9176, cgraph_uid=15, symbol_order=14)

Modification phase of node Platform_Ipw_InitNonCore/14
Platform_Ipw_InitNonCore (const struct Platform_Ipw_NonCoreConfigType * pConfig)
{
  uint32 irqIdx;
  const struct IntCtrl_Ip_GlobalRouteConfigType * _1;
  const struct IntCtrl_Ip_IrqRouteConfigType * _2;
  long unsigned int _3;
  const struct IntCtrl_Ip_IrqRouteConfigType * _4;
  <unnamed type> _5;
  unsigned char _6;
  const struct IntCtrl_Ip_GlobalRouteConfigType * _7;
  const struct IntCtrl_Ip_IrqRouteConfigType * _8;
  const struct IntCtrl_Ip_IrqRouteConfigType * _9;
  <unnamed type> _10;
  void (*<T51f>) (void) _11;
  const struct IntCtrl_Ip_GlobalRouteConfigType * _12;
  long unsigned int _13;

  <bb 2> [local count: 168730857]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = pConfig_18(D)->pIntRouteConfig;
  if (_1 != 0B)
    goto <bb 6>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 6> [local count: 118111600]:
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630226]:
  # DEBUG BEGIN_STMT
  _2 = _12->aIrqConfig;
  _3 = irqIdx_14 * 12;
  _4 = _2 + _3;
  _5 = _4->eIrqNumber;
  _6 = _4->u8TargetCores;
  IntCtrl_Ip_SetTargetCores (_5, _6);
  # DEBUG BEGIN_STMT
  _7 = pConfig_18(D)->pIntRouteConfig;
  _8 = _7->aIrqConfig;
  _9 = _8 + _3;
  _10 = _9->eIrqNumber;
  _11 = _9->pfHandler;
  IntCtrl_Ip_InstallHandler (_10, _11, 0B);
  # DEBUG BEGIN_STMT
  irqIdx_21 = irqIdx_14 + 1;
  # DEBUG irqIdx => irqIdx_21

  <bb 4> [local count: 1073741824]:
  # irqIdx_14 = PHI <irqIdx_21(3), 0(6)>
  # DEBUG irqIdx => irqIdx_14
  # DEBUG BEGIN_STMT
  _12 = pConfig_18(D)->pIntRouteConfig;
  _13 = _12->u32ConfigIrqCount;
  if (_13 > irqIdx_14)
    goto <bb 3>; [89.00%]
  else
    goto <bb 5>; [11.00%]

  <bb 5> [local count: 168730857]:
  return;

}


