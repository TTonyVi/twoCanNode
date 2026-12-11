Creating summary for Gpt_Ipw_EnableInterrupt/6:
  Descriptor for parameter 0 pHwChannelConfigD.6277
    by_ref with 0 pass throughs
        * Access to offset: 0, size: 32, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
        * Access to offset: 32, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
        * Access to offset: 40, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6277
    not a candidate for splitting


Creating summary for Gpt_Ipw_StopTimer/5:
  Descriptor for parameter 0 pHwChannelConfigD.6271
    by_ref with 0 pass throughs
        * Access to offset: 0, size: 32, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
        * Access to offset: 32, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
        * Access to offset: 40, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6271
    not a candidate for splitting


Creating summary for Gpt_Ipw_GetTimeElapsed/4:
  Descriptor for parameter 0 pHwChannelConfigD.6263
    by_ref with 1 pass throughs
        * Access to offset: 0, size: 32, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
  Descriptor for parameter 1 pReturnHwChannelInfoD.6264
    unused with 1 call_uses
    by_ref with 1 pass throughs
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6263
    param_size_limit: 4, size_reached: 4, by_ref
    * Access to unit offset: 0, unit size: 4, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, certain
  Descriptor for parameter 1 pReturnHwChannelInfoD.6264
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Creating summary for Gpt_Ipw_StartTimer/3:
  Descriptor for parameter 0 pHwChannelConfigD.6255
    by_ref with 0 pass throughs
        * Access to offset: 0, size: 32, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
        * Access to offset: 32, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
        * Access to offset: 40, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
  Descriptor for parameter 1 uValueD.6256
    unused with 1 call_uses
    not a candidate
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6255
    not a candidate for splitting
  Descriptor for parameter 1 uValueD.6256
    (locally) unused
    not a candidate for splitting


Creating summary for Gpt_Ipw_Init/2:
  Descriptor for parameter 0 pHwChannelConfigD.6249
    by_ref with 0 pass throughs
        * Access to offset: 0, size: 32, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, nonarg: 1, reverse: 0
        * Access to offset: 32, size: 8, type: const uint8, alias_ptr_type: unsigned char *, nonarg: 1, reverse: 0
        * Access to offset: 64, size: 32, type: const struct Pit_Ip_ChannelConfigType * const, alias_ptr_type: const struct Pit_Ip_ChannelConfigType * *, nonarg: 1, reverse: 0
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6249
    not a candidate for splitting


Creating summary for Gpt_Ipw_InitInstances/1:
  Descriptor for parameter 0 configPtrD.6239
    not a candidate
----------------------------------------
  Descriptor for parameter 0 configPtrD.6239
    not a candidate for splitting


Creating summary for Gpt_Ipw_PitGetTimeElapsed/0:
  Descriptor for parameter 0 pHwChannelConfigD.6234
    unused with 6 call_uses
    not a candidate
  Descriptor for parameter 1 pReturnHwChannelInfoD.6235
    not a candidate
----------------------------------------
  Descriptor for parameter 0 pHwChannelConfigD.6234
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 pReturnHwChannelInfoD.6235
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Gpt_Ipw_EnableInterrupt/6:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Gpt_Ipw_EnableInterrupt/6->Pit_Ip_EnableChannelInterrupt/14:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0

Summary for node Gpt_Ipw_StopTimer/5:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Gpt_Ipw_StopTimer/5->Pit_Ip_StopChannel/13:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0

Summary for node Gpt_Ipw_GetTimeElapsed/4:
  Returns value
  Descriptor for parameter 0:
    param_size_limit: 4, size_reached: 4, by_ref
    * Access to unit offset: 0, unit size: 4, type: const Gpt_Ipw_SupportedIpTypes, alias_ptr_type: <unnamed type> *, certain
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref

  Summary for edge Gpt_Ipw_GetTimeElapsed/4->Gpt_Ipw_PitGetTimeElapsed/0:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
      Pointer pass through from the param given above, safe_to_import_accesses: 0
    Parameter 1:
      Scalar param sources: 1
      Pointer pass through from the param given above, safe_to_import_accesses: 0

Summary for node Gpt_Ipw_StartTimer/3:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge Gpt_Ipw_StartTimer/3->Pit_Ip_StartChannel/9:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
    Parameter 2:
      Scalar param sources: 1

Summary for node Gpt_Ipw_Init/2:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Gpt_Ipw_Init/2->Pit_Ip_InitChannel/8:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0

Summary for node Gpt_Ipw_InitInstances/1:
  Descriptor for parameter 0:
    not a candidate for splitting

  Summary for edge Gpt_Ipw_InitInstances/1->Pit_Ip_Init/7:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0

Summary for node Gpt_Ipw_PitGetTimeElapsed/0:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge Gpt_Ipw_PitGetTimeElapsed/0->Pit_Ip_GetInterruptFlags/12:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
  Summary for edge Gpt_Ipw_PitGetTimeElapsed/0->Pit_Ip_GetCurrentTimer/11:
    return value used only to compute caller return value
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0
  Summary for edge Gpt_Ipw_PitGetTimeElapsed/0->Pit_Ip_GetLoadValue/10:
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 0


Function Gpt_Ipw_InitInstances/1 disqualified because it cannot be made local.
Function Gpt_Ipw_Init/2 disqualified because it cannot be made local.
Function Gpt_Ipw_StartTimer/3 disqualified because it cannot be made local.
Function Gpt_Ipw_GetTimeElapsed/4 disqualified because it cannot be made local.
Function Gpt_Ipw_StopTimer/5 disqualified because it cannot be made local.
Function Gpt_Ipw_EnableInterrupt/6 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Pit_Ip_EnableChannelInterrupt/14 (Pit_Ip_EnableChannelInterrupt) @063c3540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_EnableInterrupt/6 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Pit_Ip_StopChannel/13 (Pit_Ip_StopChannel) @063c3380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_StopTimer/5 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Pit_Ip_GetInterruptFlags/12 (Pit_Ip_GetInterruptFlags) @063c31c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_PitGetTimeElapsed/0 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_GetCurrentTimer/11 (Pit_Ip_GetCurrentTimer) @063c30e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_PitGetTimeElapsed/0 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_GetLoadValue/10 (Pit_Ip_GetLoadValue) @063c3000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_PitGetTimeElapsed/0 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Pit_Ip_StartChannel/9 (Pit_Ip_StartChannel) @061bc0e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_StartTimer/3 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Pit_Ip_InitChannel/8 (Pit_Ip_InitChannel) @061bce00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_Init/2 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Pit_Ip_Init/7 (Pit_Ip_Init) @061bcc40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Gpt_Ipw_InitInstances/1 (315357972 (estimated locally),2.67 per call) 
  Calls: 
Gpt_Ipw_EnableInterrupt/6 (Gpt_Ipw_EnableInterrupt) @061bc7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_EnableChannelInterrupt/14 (354334800 (estimated locally),0.33 per call) 
Gpt_Ipw_StopTimer/5 (Gpt_Ipw_StopTimer) @061bc540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_StopChannel/13 (354334800 (estimated locally),0.33 per call) 
Gpt_Ipw_GetTimeElapsed/4 (Gpt_Ipw_GetTimeElapsed) @061bc2a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Gpt_Ipw_PitGetTimeElapsed/0 (354334800 (estimated locally),0.33 per call) 
Gpt_Ipw_StartTimer/3 (Gpt_Ipw_StartTimer) @061bc000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_StartChannel/9 (354334800 (estimated locally),0.33 per call) 
Gpt_Ipw_Init/2 (Gpt_Ipw_Init) @06083c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_InitChannel/8 (354334800 (estimated locally),0.33 per call) 
Gpt_Ipw_InitInstances/1 (Gpt_Ipw_InitInstances) @06083e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: Pit_Ip_Init/7 (315357972 (estimated locally),2.67 per call) 
Gpt_Ipw_PitGetTimeElapsed/0 (Gpt_Ipw_PitGetTimeElapsed) @06083b60
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Gpt_Ipw_GetTimeElapsed/4 (354334800 (estimated locally),0.33 per call) 
  Calls: Pit_Ip_GetInterruptFlags/12 (1073741824 (estimated locally),1.00 per call) Pit_Ip_GetCurrentTimer/11 (1073741824 (estimated locally),1.00 per call) Pit_Ip_GetLoadValue/10 (1073741824 (estimated locally),1.00 per call) 
Gpt_Ipw_EnableInterrupt (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig)
{
  <unnamed type> _1;
  unsigned char _2;
  unsigned char _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_6(D)->instanceType;
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
<L0>:
  # DEBUG BEGIN_STMT
  _2 = pHwChannelConfig_6(D)->instance;
  _3 = pHwChannelConfig_6(D)->channel;
  Pit_Ip_EnableChannelInterrupt (_2, _3);
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Gpt_Ipw_StopTimer (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig)
{
  <unnamed type> _1;
  unsigned char _2;
  unsigned char _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_6(D)->instanceType;
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
<L0>:
  # DEBUG BEGIN_STMT
  _2 = pHwChannelConfig_6(D)->instance;
  _3 = pHwChannelConfig_6(D)->channel;
  Pit_Ip_StopChannel (_2, _3);
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Gpt_Ipw_GetTimeElapsed (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig, struct Gpt_HwChannelInfoType * pReturnHwChannelInfo)
{
  uint32 returnValue;
  <unnamed type> _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG returnValue => 0
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_5(D)->instanceType;
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
<L0>:
  # DEBUG BEGIN_STMT
  returnValue_8 = Gpt_Ipw_PitGetTimeElapsed (pHwChannelConfig_5(D), pReturnHwChannelInfo_6(D));
  # DEBUG returnValue => returnValue_8
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  # returnValue_2 = PHI <returnValue_8(3), 0(2)>
  # DEBUG returnValue => returnValue_2
  # DEBUG BEGIN_STMT
  return returnValue_2;

}


Gpt_Ipw_StartTimer (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig, Gpt_ValueType uValue)
{
  Std_ReturnType returnValue;
  <unnamed type> _1;
  unsigned char _2;
  unsigned char _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG returnValue => 1
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_8(D)->instanceType;
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
<L0>:
  # DEBUG BEGIN_STMT
  _2 = pHwChannelConfig_8(D)->instance;
  _3 = pHwChannelConfig_8(D)->channel;
  _4 = Pit_Ip_StartChannel (_2, _3, uValue_9(D));
  returnValue_11 = (Std_ReturnType) _4;
  # DEBUG returnValue => returnValue_11
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  # returnValue_5 = PHI <returnValue_11(3), 1(2)>
  # DEBUG returnValue => returnValue_5
  # DEBUG BEGIN_STMT
  return returnValue_5;

}


Gpt_Ipw_Init (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig)
{
  <unnamed type> _1;
  unsigned char _2;
  const struct Pit_Ip_ChannelConfigType * _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_6(D)->instanceType;
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
<L0>:
  # DEBUG BEGIN_STMT
  _2 = pHwChannelConfig_6(D)->instance;
  _3 = pHwChannelConfig_6(D)->Gpt_Ipw_ChannelConfig.Pit_Ip_ChannelConfig;
  Pit_Ip_InitChannel (_2, _3);
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


Gpt_Ipw_InitInstances (const struct Gpt_ConfigType * configPtr)
{
  uint8 index;
  struct Gpt_Ipw_HwInstanceConfigType[<unknown>] * _1;
  int _2;
  <unnamed type> _3;
  unsigned char _4;
  const struct Pit_Ip_InstanceConfigType * _5;
  unsigned char _6;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG index => 0
  # DEBUG BEGIN_STMT
  # DEBUG index => 0
  goto <bb 6>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _1 = configPtr_11(D)->Gpt_Ipw_HwInstanceConfig;
  _2 = (int) index_7;
  _3 = (*_1)[_2].instanceType;
  if (_3 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 4> [local count: 315357972]:
<L1>:
  # DEBUG BEGIN_STMT
  _4 = (*_1)[_2].instance;
  _5 = (*_1)[_2].Gpt_Ipw_InstanceConfig.Pit_Ip_InstanceConfig;
  Pit_Ip_Init (_4, _5);
  # DEBUG BEGIN_STMT

  <bb 5> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  index_13 = index_7 + 1;
  # DEBUG index => index_13

  <bb 6> [local count: 1073741824]:
  # index_7 = PHI <0(2), index_13(5)>
  # DEBUG index => index_7
  # DEBUG BEGIN_STMT
  _6 = configPtr_11(D)->instanceCount;
  if (_6 > index_7)
    goto <bb 3>; [89.00%]
  else
    goto <bb 7>; [11.00%]

  <bb 7> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  return;

}


Gpt_Ipw_PitGetTimeElapsed (const struct Gpt_Ipw_HwChannelConfigType * pHwChannelConfig, struct Gpt_HwChannelInfoType * pReturnHwChannelInfo)
{
  uint32 returnValue;
  unsigned char _1;
  unsigned char _2;
  long unsigned int _3;
  long unsigned int _4;
  unsigned char _5;
  unsigned char _6;
  long long unsigned int _7;
  long unsigned int _8;
  unsigned char _9;
  unsigned char _10;
  long unsigned int _11;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG returnValue => 0
  # DEBUG BEGIN_STMT
  _1 = pHwChannelConfig_14(D)->instance;
  _2 = pHwChannelConfig_14(D)->channel;
  _3 = Pit_Ip_GetLoadValue (_1, _2);
  _4 = _3 + 1;
  pReturnHwChannelInfo_16(D)->uTargetTime = _4;
  # DEBUG BEGIN_STMT
  _5 = pHwChannelConfig_14(D)->instance;
  _6 = pHwChannelConfig_14(D)->channel;
  _7 = Pit_Ip_GetCurrentTimer (_5, _6);
  _8 = (long unsigned int) _7;
  returnValue_19 = _4 - _8;
  # DEBUG returnValue => returnValue_19
  # DEBUG BEGIN_STMT
  _9 = pHwChannelConfig_14(D)->instance;
  _10 = pHwChannelConfig_14(D)->channel;
  _11 = Pit_Ip_GetInterruptFlags (_9, _10);
  if (_11 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  pReturnHwChannelInfo_16(D)->bChannelRollover = 1;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  pReturnHwChannelInfo_16(D)->bChannelRollover = 0;

  <bb 5> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return returnValue_19;

}


