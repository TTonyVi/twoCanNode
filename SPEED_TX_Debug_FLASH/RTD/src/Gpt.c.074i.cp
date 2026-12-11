
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Gpt_Ipw_StopTimer/17:
  Jump functions of caller  Gpt_Ipw_GetTimeElapsed/16:
  Jump functions of caller  Det_ReportRuntimeError/14:
  Jump functions of caller  Gpt_Ipw_StartTimer/13:
  Jump functions of caller  Gpt_Ipw_EnableInterrupt/12:
  Jump functions of caller  Gpt_Ipw_Init/11:
  Jump functions of caller  Gpt_Ipw_InitInstances/10:
  Jump functions of caller  Gpt_ProcessCommonInterrupt/9:
  Jump functions of caller  Gpt_StopTimer/8:
    callsite  Gpt_StopTimer/8 -> Gpt_Ipw_StopTimer/17 : 
       no arg info
    callsite  Gpt_StopTimer/8 -> Gpt_Ipw_GetTimeElapsed/16 : 
       no arg info
  Jump functions of caller  Gpt_StartTimer/7:
    callsite  Gpt_StartTimer/7 -> Det_ReportRuntimeError/14 : 
       no arg info
    callsite  Gpt_StartTimer/7 -> Gpt_Ipw_StartTimer/13 : 
       no arg info
    callsite  Gpt_StartTimer/7 -> Gpt_Ipw_EnableInterrupt/12 : 
       no arg info
    callsite  Gpt_StartTimer/7 -> Gpt_ValidateChannelStatus/4 : 
       param 0: CONST: 5
         value: 0x5, mask: 0x0
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 2: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
  Jump functions of caller  Gpt_Init/6:
    callsite  Gpt_Init/6 -> Gpt_Ipw_Init/11 : 
       no arg info
    callsite  Gpt_Init/6 -> Gpt_ConvertChannelIndexToChannel/5 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
    callsite  Gpt_Init/6 -> Gpt_Ipw_InitInstances/10 : 
       no arg info
  Jump functions of caller  Gpt_ConvertChannelIndexToChannel/5:
  Jump functions of caller  Gpt_ValidateChannelStatus/4:
    callsite  Gpt_ValidateChannelStatus/4 -> Det_ReportRuntimeError/14 : 
       no arg info

 Propagating constants:

Not considering Gpt_ProcessCommonInterrupt/9 for cloning; -fipa-cp-clone disabled.
Not considering Gpt_StopTimer/8 for cloning; -fipa-cp-clone disabled.
Not considering Gpt_StartTimer/7 for cloning; -fipa-cp-clone disabled.
Not considering Gpt_Init/6 for cloning; -fipa-cp-clone disabled.

overall_size: 145
 - context independent values, size: 9, time_benefit: 1.947867
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 10, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.

IPA lattices after all propagation:

Lattices:
  Node: Gpt_ProcessCommonInterrupt/9:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Gpt_StopTimer/8:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Gpt_StartTimer/7:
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
  Node: Gpt_Init/6:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Gpt_ConvertChannelIndexToChannel/5:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint32 [0, 0]
        AGGS VARIABLE
  Node: Gpt_ValidateChannelStatus/4:
    param [0]: 5 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x5, mask = 0x0
         uint8 [5, 5]
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [2]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint32 [0, 0]
        AGGS VARIABLE

IPA decision stage:

 - Creating a specialized node of Gpt_ConvertChannelIndexToChannel/5 for all known contexts.
    replacing param #1 coreID with const 0
 - Creating a specialized node of Gpt_ValidateChannelStatus/4 for all known contexts.
    replacing param #0 u8ServiceId with const 5
    replacing param #2 coreID with const 0
Propagated bits info for function Gpt_ValidateChannelStatus.constprop/19:
 param 0: value = 0x5, mask = 0x0
 param 2: value = 0x0, mask = 0x0
Propagated bits info for function Gpt_ConvertChannelIndexToChannel.constprop/18:
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Gpt_ConvertChannelIndexToChannel/5:
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Gpt_ValidateChannelStatus/4:
 param 0: value = 0x5, mask = 0x0
 param 2: value = 0x0, mask = 0x0

IPA constant propagation end

Reclaiming functions: Gpt_ConvertChannelIndexToChannel/5 Gpt_ValidateChannelStatus/4
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Gpt_ValidateChannelStatus.constprop.0/19 (Gpt_ValidateChannelStatus.constprop) @061d6700
  Type: function definition analyzed
  Visibility:
  References: Gpt_aChannelInfo/2 (read) 
  Referring: 
  Clone of Gpt_ValidateChannelStatus/4
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Gpt_StartTimer/7 (1073741824 (estimated locally),1.00 per call) 
  Calls: Det_ReportRuntimeError/14 (217325344 (estimated locally),0.20 per call) 
Gpt_ConvertChannelIndexToChannel.constprop.0/18 (Gpt_ConvertChannelIndexToChannel.constprop) @061d6380
  Type: function definition analyzed
  Visibility:
  References: Gpt_pConfig/1 (read) 
  Referring: 
  Clone of Gpt_ConvertChannelIndexToChannel/5
  Availability: local
  Function flags: count:566398813 (estimated locally) local optimize_size
  Called by: Gpt_Init/6 (955630225 (estimated locally),8.09 per call) 
  Calls: 
Gpt_Ipw_StopTimer/17 (Gpt_Ipw_StopTimer) @05c372a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_StopTimer/8 (217325344 (estimated locally),0.20 per call) 
  Calls: 
Gpt_Ipw_GetTimeElapsed/16 (Gpt_Ipw_GetTimeElapsed) @05c370e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_StopTimer/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
returnHwChannelInfo.0/15 (returnHwChannelInfo) @05c34a68
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Gpt_StopTimer/8 (write) Gpt_StopTimer/8 (write) Gpt_StopTimer/8 (addr) Gpt_StopTimer/8 (read) 
  Availability: available
  Varpool flags:
Det_ReportRuntimeError/14 (Det_ReportRuntimeError) @064c8000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_ValidateChannelStatus.constprop.0/19 (217325344 (estimated locally),0.20 per call) Gpt_StartTimer/7 (177167400 (estimated locally),0.16 per call) 
  Calls: 
Gpt_Ipw_StartTimer/13 (Gpt_Ipw_StartTimer) @064c8ee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_StartTimer/7 (536870913 (estimated locally),0.50 per call) 
  Calls: 
Gpt_Ipw_EnableInterrupt/12 (Gpt_Ipw_EnableInterrupt) @064c8d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_StartTimer/7 (108662672 (estimated locally),0.10 per call) 
  Calls: 
Gpt_Ipw_Init/11 (Gpt_Ipw_Init) @064c8a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Init/6 (955630225 (estimated locally),8.09 per call) 
  Calls: 
Gpt_Ipw_InitInstances/10 (Gpt_Ipw_InitInstances) @064c88c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Init/6 (118111600 (estimated locally),1.00 per call) 
  Calls: 
Gpt_ProcessCommonInterrupt/9 (Gpt_ProcessCommonInterrupt) @064c8460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Gpt_pConfig/1 (read) Gpt_aChannelInfo/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Gpt_StopTimer/8 (Gpt_StopTimer) @064c81c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: returnHwChannelInfo.0/15 (write) returnHwChannelInfo.0/15 (write) Gpt_pConfig/1 (read) returnHwChannelInfo.0/15 (addr) Gpt_aChannelInfo/2 (read) Gpt_pConfig/1 (read) returnHwChannelInfo.0/15 (read) Gpt_pConfig/1 (read) Gpt_aChannelInfo/2 (write) Gpt_aStopTime/3 (write) Gpt_aChannelInfo/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Gpt_Ipw_StopTimer/17 (217325344 (estimated locally),0.20 per call) Gpt_Ipw_GetTimeElapsed/16 (1073741824 (estimated locally),1.00 per call) 
Gpt_StartTimer/7 (Gpt_StartTimer) @064bed20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Gpt_pConfig/1 (read) Gpt_aChannelInfo/2 (write) Gpt_pConfig/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Det_ReportRuntimeError/14 (177167400 (estimated locally),0.16 per call) Gpt_Ipw_StartTimer/13 (536870913 (estimated locally),0.50 per call) Gpt_Ipw_EnableInterrupt/12 (108662672 (estimated locally),0.10 per call) Gpt_ValidateChannelStatus.constprop.0/19 (1073741824 (estimated locally),1.00 per call) 
Gpt_Init/6 (Gpt_Init) @064beee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Gpt_pConfig/1 (write) Gpt_aChannelInfo/2 (write) Gpt_aStopTime/3 (write) Gpt_pConfig/1 (read) Gpt_eMode/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: Gpt_Ipw_Init/11 (955630225 (estimated locally),8.09 per call) Gpt_ConvertChannelIndexToChannel.constprop.0/18 (955630225 (estimated locally),8.09 per call) Gpt_Ipw_InitInstances/10 (118111600 (estimated locally),1.00 per call) 
Gpt_ConvertChannelIndexToChannel/5 (Gpt_ConvertChannelIndexToChannel) @064bec40
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:566398813 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Gpt_ValidateChannelStatus/4 (Gpt_ValidateChannelStatus) @064be9a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Gpt_aStopTime/3 (Gpt_aStopTime) @064bd090
  Type: variable definition analyzed
  Visibility: force_output prevailing_def_ironly
  References: 
  Referring: Gpt_Init/6 (write) Gpt_StopTimer/8 (write) 
  Availability: available
  Varpool flags:
Gpt_aChannelInfo/2 (Gpt_aChannelInfo) @064bd000
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Gpt_StopTimer/8 (write) Gpt_ValidateChannelStatus.constprop.0/19 (read) Gpt_StartTimer/7 (write) Gpt_Init/6 (write) Gpt_StopTimer/8 (read) Gpt_StopTimer/8 (write) Gpt_ProcessCommonInterrupt/9 (write) 
  Availability: available
  Varpool flags:
Gpt_pConfig/1 (Gpt_pConfig) @06298f30
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Gpt_Init/6 (read) Gpt_Init/6 (write) Gpt_StartTimer/7 (read) Gpt_StopTimer/8 (read) Gpt_StartTimer/7 (read) Gpt_ConvertChannelIndexToChannel.constprop.0/18 (read) Gpt_StopTimer/8 (read) Gpt_StopTimer/8 (read) Gpt_ProcessCommonInterrupt/9 (read) 
  Availability: available
  Varpool flags:
Gpt_eMode/0 (Gpt_eMode) @06298ea0
  Type: variable definition analyzed
  Visibility: force_output prevailing_def_ironly
  References: 
  Referring: Gpt_Init/6 (write) 
  Availability: available
  Varpool flags: initialized

;; Function Gpt_Init (Gpt_Init, funcdef_no=2, decl_uid=6207, cgraph_uid=3, symbol_order=6)

Modification phase of node Gpt_Init/6
Gpt_Init (const struct Gpt_ConfigType * configPtr)
{
  Gpt_ChannelType channel;
  Gpt_ChannelType ChannelIndex;
  int _1;
  const struct Gpt_ChannelConfigType[<unknown>] * _2;
  int _3;
  struct Gpt_Ipw_HwChannelConfigType * _4;
  const struct Gpt_ConfigType * _5;
  unsigned char _6;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG coreID => 0
  # DEBUG BEGIN_STMT
  Gpt_pConfig[0] = configPtr_10(D);
  # DEBUG BEGIN_STMT
  Gpt_Ipw_InitInstances (configPtr_10(D));
  # DEBUG BEGIN_STMT
  # DEBUG ChannelIndex => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  channel_14 = Gpt_ConvertChannelIndexToChannel (ChannelIndex_7, 0);
  # DEBUG channel => channel_14
  # DEBUG BEGIN_STMT
  _1 = (int) channel_14;
  Gpt_aChannelInfo[_1].eChannelStatus = 1;
  # DEBUG BEGIN_STMT
  Gpt_aStopTime[_1] ={v} 0;
  # DEBUG BEGIN_STMT
  _2 = _5->Gpt_pChannelConfig;
  _3 = (int) ChannelIndex_7;
  _4 = (*_2)[_3].Gpt_Ipw_HwChannelConfig;
  Gpt_Ipw_Init (_4);
  # DEBUG BEGIN_STMT
  ChannelIndex_18 = ChannelIndex_7 + 1;
  # DEBUG ChannelIndex => ChannelIndex_18

  <bb 4> [local count: 1073741824]:
  # ChannelIndex_7 = PHI <0(2), ChannelIndex_18(3)>
  # DEBUG ChannelIndex => ChannelIndex_7
  # DEBUG BEGIN_STMT
  _5 = Gpt_pConfig[0];
  _6 = _5->channelCount;
  if (_6 > ChannelIndex_7)
    goto <bb 3>; [89.00%]
  else
    goto <bb 5>; [11.00%]

  <bb 5> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  Gpt_eMode ={v} 0;
  # DEBUG BEGIN_STMT
  return;

}



;; Function Gpt_StartTimer (Gpt_StartTimer, funcdef_no=3, decl_uid=6210, cgraph_uid=4, symbol_order=7)

Modification phase of node Gpt_StartTimer/7
Gpt_StartTimer (Gpt_ChannelType channel, Gpt_ValueType value)
{
  Std_ReturnType returnValue;
  uint8 ChannelIndex;
  unsigned char _1;
  const struct Gpt_ConfigType * _2;
  const uint8[<unknown>] * _3;
  int _4;
  const struct Gpt_ChannelConfigType[<unknown>] * _5;
  int _6;
  <unnamed type> _7;
  struct Gpt_Ipw_HwChannelConfigType * _8;
  const struct Gpt_ConfigType * _9;
  const struct Gpt_ChannelConfigType[<unknown>] * _10;
  struct Gpt_Ipw_HwChannelConfigType * _11;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG coreID => 0
  # DEBUG BEGIN_STMT
  _1 = Gpt_ValidateChannelStatus (5, channel_15(D), 0);
  if (_1 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = Gpt_pConfig[0];
  _3 = _2->u8GptChannelIdToIndexMap;
  _4 = (int) channel_15(D);
  ChannelIndex_17 = (*_3)[_4];
  # DEBUG ChannelIndex => ChannelIndex_17
  # DEBUG BEGIN_STMT
  _5 = _2->Gpt_pChannelConfig;
  _6 = (int) ChannelIndex_17;
  _7 = (*_5)[_6].Gpt_eChannelMode;
  if (_7 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 5>; [79.76%]

  <bb 4> [local count: 108662672]:
  # DEBUG BEGIN_STMT
  _8 = (*_5)[_6].Gpt_Ipw_HwChannelConfig;
  Gpt_Ipw_EnableInterrupt (_8);

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Gpt_aChannelInfo[_4].eChannelStatus = 4;
  # DEBUG BEGIN_STMT
  _9 = Gpt_pConfig[0];
  _10 = _9->Gpt_pChannelConfig;
  _11 = (*_10)[_6].Gpt_Ipw_HwChannelConfig;
  returnValue_22 = Gpt_Ipw_StartTimer (_11, value_20(D));
  # DEBUG returnValue => returnValue_22
  # DEBUG BEGIN_STMT
  if (returnValue_22 != 0)
    goto <bb 6>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 6> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  Det_ReportRuntimeError (100, 0, 5, 43);

  <bb 7> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}



;; Function Gpt_StopTimer (Gpt_StopTimer, funcdef_no=4, decl_uid=6212, cgraph_uid=5, symbol_order=8)

Modification phase of node Gpt_StopTimer/8
Gpt_StopTimer (Gpt_ChannelType channel)
{
  Gpt_ValueType uElapsedTime;
  static struct Gpt_HwChannelInfoType returnHwChannelInfo;
  uint8 ChannelIndex;
  const struct Gpt_ConfigType * _1;
  const uint8[<unknown>] * _2;
  int _3;
  const struct Gpt_ChannelConfigType[<unknown>] * _4;
  int _5;
  struct Gpt_Ipw_HwChannelConfigType * _6;
  <unnamed type> _7;
  const struct Gpt_ConfigType * _8;
  const struct Gpt_ChannelConfigType[<unknown>] * _9;
  struct Gpt_Ipw_HwChannelConfigType * _10;
  _Bool _11;
  const struct Gpt_ConfigType * _12;
  const struct Gpt_ChannelConfigType[<unknown>] * _13;
  <unnamed type> _14;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  returnHwChannelInfo.bChannelRollover = 0;
  # DEBUG BEGIN_STMT
  returnHwChannelInfo.uTargetTime = 0;
  # DEBUG BEGIN_STMT
  # DEBUG coreID => 0
  # DEBUG BEGIN_STMT
  _1 = Gpt_pConfig[0];
  _2 = _1->u8GptChannelIdToIndexMap;
  _3 = (int) channel_19(D);
  ChannelIndex_20 = (*_2)[_3];
  # DEBUG ChannelIndex => ChannelIndex_20
  # DEBUG BEGIN_STMT
  _4 = _1->Gpt_pChannelConfig;
  _5 = (int) ChannelIndex_20;
  _6 = (*_4)[_5].Gpt_Ipw_HwChannelConfig;
  uElapsedTime_22 = Gpt_Ipw_GetTimeElapsed (_6, &returnHwChannelInfo);
  # DEBUG uElapsedTime => uElapsedTime_22
  # DEBUG BEGIN_STMT
  _7 = Gpt_aChannelInfo[_3].eChannelStatus;
  if (_7 == 4)
    goto <bb 3>; [20.24%]
  else
    goto <bb 7>; [79.76%]

  <bb 3> [local count: 217325344]:
  # DEBUG BEGIN_STMT
  _8 = Gpt_pConfig[0];
  _9 = _8->Gpt_pChannelConfig;
  _10 = (*_9)[_5].Gpt_Ipw_HwChannelConfig;
  Gpt_Ipw_StopTimer (_10);
  # DEBUG BEGIN_STMT
  _11 = returnHwChannelInfo.bChannelRollover;
  if (_11 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 4> [local count: 108662672]:
  _12 = Gpt_pConfig[0];
  _13 = _12->Gpt_pChannelConfig;
  _14 = (*_13)[_5].Gpt_eChannelMode;
  if (_14 == 1)
    goto <bb 5>; [34.00%]
  else
    goto <bb 6>; [66.00%]

  <bb 5> [local count: 36945309]:
  # DEBUG BEGIN_STMT
  Gpt_aChannelInfo[_3].eChannelStatus = 3;
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 180380035]:
  # DEBUG BEGIN_STMT
  Gpt_aStopTime[_3] ={v} uElapsedTime_22;
  # DEBUG BEGIN_STMT
  Gpt_aChannelInfo[_3].eChannelStatus = 2;

  <bb 7> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}



;; Function Gpt_ProcessCommonInterrupt (Gpt_ProcessCommonInterrupt, funcdef_no=5, decl_uid=6214, cgraph_uid=6, symbol_order=9)

Modification phase of node Gpt_ProcessCommonInterrupt/9
Gpt_ProcessCommonInterrupt (uint8 channel)
{
  uint8 ChannelIndex;
  const struct Gpt_ConfigType * _1;
  const uint8[<unknown>] * _2;
  int _3;
  const struct Gpt_ChannelConfigType[<unknown>] * _4;
  int _5;
  <unnamed type> _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG coreID => 0
  # DEBUG BEGIN_STMT
  _1 = Gpt_pConfig[0];
  if (_1 != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 3> [local count: 751619281]:
  # DEBUG BEGIN_STMT
  _2 = _1->u8GptChannelIdToIndexMap;
  _3 = (int) channel_9(D);
  ChannelIndex_10 = (*_2)[_3];
  # DEBUG ChannelIndex => ChannelIndex_10
  # DEBUG BEGIN_STMT
  _4 = _1->Gpt_pChannelConfig;
  _5 = (int) ChannelIndex_10;
  _6 = (*_4)[_5].Gpt_eChannelMode;
  if (_6 == 1)
    goto <bb 4>; [34.00%]
  else
    goto <bb 5>; [66.00%]

  <bb 4> [local count: 255550558]:
  # DEBUG BEGIN_STMT
  Gpt_aChannelInfo[_3].eChannelStatus = 3;

  <bb 5> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


