Creating summary for Can_ErrorIrqCallback/1:
  Descriptor for parameter 0 u8InstanceD.9584
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 eventD.9585
    not a candidate for splitting
  Descriptor for parameter 2 u32ErrStatusD.9586
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 3 driverStateD.9587
    (locally) unused
    not a candidate for splitting


Creating summary for Can_CommonIrqCallback/0:
  Descriptor for parameter 0 u8InstanceD.9567
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 eventD.9568
    not a candidate for splitting
  Descriptor for parameter 2 u32buffIdxD.9569
    not a candidate for splitting
  Descriptor for parameter 3 driverStateD.9570
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Can_ErrorIrqCallback/1:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 3:
    (locally) unused
    not a candidate for splitting

  Summary for edge Can_ErrorIrqCallback/1->Can_ProcessBusOffInterrupt/3:
    return value ignored
    Parameter 0:
      Scalar param sources: 0

Summary for node Can_CommonIrqCallback/0:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting
  Descriptor for parameter 3:
    not a candidate for splitting

  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
    Parameter 2:
  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 2
    Parameter 2:
  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 2
    Parameter 2:
  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 2
    Parameter 2:
  Summary for edge Can_CommonIrqCallback/0->Can_ProcessMesgBufferCommonInterrupt/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1
    Parameter 2:


Function Can_CommonIrqCallback/0 disqualified because it cannot be made local.
Function Can_ErrorIrqCallback/1 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Can_ProcessBusOffInterrupt/3 (Can_ProcessBusOffInterrupt) @070c7540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_ErrorIrqCallback/1 (217325344 (estimated locally),0.20 per call) 
  Calls: 
Can_ProcessMesgBufferCommonInterrupt/2 (Can_ProcessMesgBufferCommonInterrupt) @070c7380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Can_CommonIrqCallback/0 (59055799 (estimated locally),0.05 per call) Can_CommonIrqCallback/0 (59055799 (estimated locally),0.05 per call) Can_CommonIrqCallback/0 (59055799 (estimated locally),0.05 per call) Can_CommonIrqCallback/0 (59055799 (estimated locally),0.05 per call) Can_CommonIrqCallback/0 (59055799 (estimated locally),0.05 per call) Can_CommonIrqCallback/0 (60236917 (estimated locally),0.06 per call) 
  Calls: 
Can_ErrorIrqCallback/1 (Can_ErrorIrqCallback) @070b8ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_ProcessBusOffInterrupt/3 (217325344 (estimated locally),0.20 per call) 
Can_CommonIrqCallback/0 (Can_CommonIrqCallback) @070bcee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_ProcessMesgBufferCommonInterrupt/2 (59055799 (estimated locally),0.05 per call) Can_ProcessMesgBufferCommonInterrupt/2 (59055799 (estimated locally),0.05 per call) Can_ProcessMesgBufferCommonInterrupt/2 (59055799 (estimated locally),0.05 per call) Can_ProcessMesgBufferCommonInterrupt/2 (59055799 (estimated locally),0.05 per call) Can_ProcessMesgBufferCommonInterrupt/2 (59055799 (estimated locally),0.05 per call) Can_ProcessMesgBufferCommonInterrupt/2 (60236917 (estimated locally),0.06 per call) 
Can_ErrorIrqCallback (uint8 u8Instance, Flexcan_Ip_EventType event, uint32 u32ErrStatus, const struct Flexcan_Ip_StateType * driverState)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  if (event_2(D) == 11)
    goto <bb 3>; [20.24%]
  else
    goto <bb 4>; [79.76%]

  <bb 3> [local count: 217325344]:
<L0>:
  # DEBUG BEGIN_STMT
  Can_ProcessBusOffInterrupt (u8Instance_4(D));
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  return;

}


Can_CommonIrqCallback (uint8 u8Instance, Flexcan_Ip_EventType event, uint32 u32buffIdx, const struct Flexcan_Ip_StateType * driverState)
{
  _Bool _1;
  unsigned char _2;
  _Bool _3;
  unsigned char _4;
  unsigned char _5;
  unsigned char _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (u32buffIdx_8(D) == 255)
    goto <bb 3>; [34.00%]
  else
    goto <bb 6>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  _1 = driverState_10(D)->enhancedFifoOutput.isPolling;
  if (_1 != 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 182536112]:
  # DEBUG BEGIN_STMT
  switch (event_11(D)) <default: <L19> [67.00%], case 5: <L2> [33.00%], case 7: <L2> [33.00%]>

  <bb 5> [local count: 60236917]:
<L2>:
  # DEBUG BEGIN_STMT
  _2 = (unsigned char) event_11(D);
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), _2, 2);
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 6> [local count: 708669601]:
  # DEBUG BEGIN_STMT
  _3 = driverState_10(D)->mbs[u32buffIdx_8(D)].isPolling;
  if (_3 != 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  switch (event_11(D)) <default: <L19> [16.67%], case 0: <L10> [16.67%], case 1: <L11> [16.67%], case 2: <L12> [16.67%], case 3: <L13> [16.67%], case 4: <L9> [16.67%]>

  <bb 8> [local count: 59055799]:
<L9>:
  # DEBUG BEGIN_STMT
  _4 = (unsigned char) u32buffIdx_8(D);
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), _4, 3);
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 9> [local count: 59055799]:
<L10>:
  # DEBUG BEGIN_STMT
  _5 = (unsigned char) u32buffIdx_8(D);
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), _5, 0);
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 10> [local count: 59055799]:
<L11>:
  # DEBUG BEGIN_STMT
  _6 = (unsigned char) u32buffIdx_8(D);
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), _6, 1);
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 11> [local count: 59055799]:
<L12>:
  # DEBUG BEGIN_STMT
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), 6, 1);
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 12> [local count: 59055799]:
<L13>:
  # DEBUG BEGIN_STMT
  Can_ProcessMesgBufferCommonInterrupt (u8Instance_12(D), 7, 1);
  # DEBUG BEGIN_STMT

  <bb 13> [local count: 1073741819]:
<L19>:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return;

}


