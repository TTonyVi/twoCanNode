Creating summary for CanIf_ControllerModeIndication/11:
  Descriptor for parameter 0 ControllerIdD.9659
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 ControllerModeD.9660
    (locally) unused
    not a candidate for splitting


Creating summary for CanIf_ControllerBusOff/10:
  Descriptor for parameter 0 ControllerIdD.9656
    (locally) unused
    not a candidate for splitting


Creating summary for CanIf_TxConfirmation/9:
  Descriptor for parameter 0 CanTxPduIdD.9653
    (locally) unused
    not a candidate for splitting


Creating summary for CanIf_RxIndication/8:
  Descriptor for parameter 0 MailboxD.9644
    not a candidate for splitting
  Descriptor for parameter 1 PduInfoPtrD.9645
    not a candidate for splitting


Creating summary for CanCommunication_IsBusOff/7:


Creating summary for CanCommunication_GetRxFrame/6:
  Descriptor for parameter 0 frameD.9635
    not a candidate for splitting


Creating summary for CanCommunication_Send/5:
  Descriptor for parameter 0 idD.9623
    not a candidate for splitting
  Descriptor for parameter 1 dataD.9624
    not a candidate for splitting
  Descriptor for parameter 2 dlcD.9625
    not a candidate for splitting


Creating summary for CanCommunication_Init/4:



========== IPA-SRA IPA stage ==========

Summary for node CanIf_ControllerModeIndication/11:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting


Summary for node CanIf_ControllerBusOff/10:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting


Summary for node CanIf_TxConfirmation/9:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting


Summary for node CanIf_RxIndication/8:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node CanCommunication_IsBusOff/7:
  Returns value
  No parameter information. 


Summary for node CanCommunication_GetRxFrame/6:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node CanCommunication_Send/5:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting
  Descriptor for parameter 2:
    not a candidate for splitting

  Summary for edge CanCommunication_Send/5->Can_Write/16:
    return value used only to compute caller return value

Summary for node CanCommunication_Init/4:
  Returns value
  No parameter information. 

  Summary for edge CanCommunication_Init/4->Can_SetControllerMode/15:
    return value used only to compute caller return value
  Summary for edge CanCommunication_Init/4->Can_Init/13:
    return value ignored
  Summary for edge CanCommunication_Init/4->Dio_WriteChannel/12:
    return value ignored
  Summary for edge CanCommunication_Init/4->Dio_WriteChannel/12:
    return value ignored


Function CanCommunication_Init/4 disqualified because it cannot be made local.
Function CanCommunication_Send/5 disqualified because it cannot be made local.
Function CanCommunication_GetRxFrame/6 disqualified because it cannot be made local.
Function CanCommunication_IsBusOff/7 disqualified because it cannot be made local.
Function CanIf_RxIndication/8 disqualified because it cannot be made local.
Function CanIf_TxConfirmation/9 disqualified because it cannot be made local.
Function CanIf_ControllerBusOff/10 disqualified because it cannot be made local.
Function CanIf_ControllerModeIndication/11 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Can_Write/16 (Can_Write) @07101540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CanCommunication_Send/5 (118111600 (estimated locally),0.18 per call) 
  Calls: 
Can_SetControllerMode/15 (Can_SetControllerMode) @07101380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CanCommunication_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Can_Config_BOARD_InitPeripherals/14 (Can_Config_BOARD_InitPeripherals) @071031f8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: CanCommunication_Init/4 (addr) 
  Availability: not_available
  Varpool flags: read-only
Can_Init/13 (Can_Init) @071012a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CanCommunication_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Dio_WriteChannel/12 (Dio_WriteChannel) @071011c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CanCommunication_Init/4 (1073741824 (estimated locally),1.00 per call) CanCommunication_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
CanIf_ControllerModeIndication/11 (CanIf_ControllerModeIndication) @070f47e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanIf_ControllerBusOff/10 (CanIf_ControllerBusOff) @070f42a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_busOff/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanIf_TxConfirmation/9 (CanIf_TxConfirmation) @070f4ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanIf_RxIndication/8 (CanIf_RxIndication) @070f4c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_rxSeq/0 (read) s_rxSeq/0 (write) s_rxFrame/1 (write) s_rxFrame/1 (write) s_rxFrame/1 (write) s_rxSeq/0 (read) s_rxSeq/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:344348684 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanCommunication_IsBusOff/7 (CanCommunication_IsBusOff) @070f49a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_busOff/3 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanCommunication_GetRxFrame/6 (CanCommunication_GetRxFrame) @070f4700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_rxSeq/0 (read) s_rxSeqConsumed/2 (read) s_rxFrame/1 (read) s_rxSeq/0 (read) s_rxSeqConsumed/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanCommunication_Send/5 (CanCommunication_Send) @070f4460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_busOff/3 (read) 
  Referring: 
  Availability: available
  Function flags: count:674923427 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_Write/16 (118111600 (estimated locally),0.18 per call) 
CanCommunication_Init/4 (CanCommunication_Init) @070f41c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_rxSeq/0 (write) s_rxSeqConsumed/2 (write) s_busOff/3 (write) Can_Config_BOARD_InitPeripherals/14 (addr) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Can_SetControllerMode/15 (1073741824 (estimated locally),1.00 per call) Can_Init/13 (1073741824 (estimated locally),1.00 per call) Dio_WriteChannel/12 (1073741824 (estimated locally),1.00 per call) Dio_WriteChannel/12 (1073741824 (estimated locally),1.00 per call) 
s_busOff/3 (s_busOff) @070f2948
  Type: variable definition analyzed
  Visibility: force_output prevailing_def_ironly
  References: 
  Referring: CanCommunication_Send/5 (read) CanCommunication_IsBusOff/7 (read) CanCommunication_Init/4 (write) CanIf_ControllerBusOff/10 (write) 
  Availability: available
  Varpool flags: initialized
s_rxSeqConsumed/2 (s_rxSeqConsumed) @070f28b8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: CanCommunication_Init/4 (write) CanCommunication_GetRxFrame/6 (read) CanCommunication_GetRxFrame/6 (write) 
  Availability: available
  Varpool flags: initialized
s_rxFrame/1 (s_rxFrame) @070f2828
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: CanCommunication_GetRxFrame/6 (read) CanIf_RxIndication/8 (write) CanIf_RxIndication/8 (write) CanIf_RxIndication/8 (write) 
  Availability: available
  Varpool flags:
s_rxSeq/0 (s_rxSeq) @070f2798
  Type: variable definition analyzed
  Visibility: force_output prevailing_def_ironly
  References: 
  Referring: CanCommunication_Init/4 (write) CanCommunication_GetRxFrame/6 (read) CanCommunication_GetRxFrame/6 (read) CanIf_RxIndication/8 (read) CanIf_RxIndication/8 (write) CanIf_RxIndication/8 (read) CanIf_RxIndication/8 (write) 
  Availability: available
  Varpool flags: initialized
CanIf_ControllerModeIndication (uint8 ControllerId, Can_ControllerStateType ControllerMode)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return;

}


CanIf_ControllerBusOff (uint8 ControllerId)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  s_busOff ={v} 1;
  return;

}


CanIf_TxConfirmation (PduIdType CanTxPduId)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


CanIf_RxIndication (const struct Can_HwType * Mailbox, const struct PduInfoType * PduInfoPtr)
{
  uint8 i;
  uint8 * _1;
  long unsigned int _2;
  long unsigned int s_rxSeq.4_3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  unsigned char _7;
  sizetype _8;
  uint8 * _9;
  int _10;
  unsigned char _11;
  long unsigned int s_rxSeq.6_12;
  long unsigned int _13;
  uint8 iftmp.3_15;

  <bb 2> [local count: 344348684]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  if (Mailbox_18(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 9>; [30.00%]

  <bb 3> [local count: 241044080]:
  if (PduInfoPtr_20(D) != 0B)
    goto <bb 4>; [70.00%]
  else
    goto <bb 9>; [30.00%]

  <bb 4> [local count: 168730857]:
  _1 = PduInfoPtr_20(D)->SduDataPtr;
  if (_1 != 0B)
    goto <bb 5>; [70.00%]
  else
    goto <bb 9>; [30.00%]

  <bb 5> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _2 = PduInfoPtr_20(D)->SduLength;
  _6 = MIN_EXPR <_2, 8>;
  iftmp.3_15 = (uint8) _6;
  # DEBUG len => iftmp.3_15
  # DEBUG BEGIN_STMT
  s_rxSeq.4_3 ={v} s_rxSeq;
  _4 = s_rxSeq.4_3 + 1;
  s_rxSeq ={v} _4;
  # DEBUG BEGIN_STMT
  _5 = Mailbox_18(D)->CanId;
  s_rxFrame.id = _5;
  # DEBUG BEGIN_STMT
  _7 = (unsigned char) _2;
  s_rxFrame.dlc = _7;
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _8 = (sizetype) i_14;
  _9 = _1 + _8;
  _10 = (int) i_14;
  _11 = *_9;
  s_rxFrame.data[_10] = _11;
  # DEBUG BEGIN_STMT
  i_26 = i_14 + 1;
  # DEBUG i => i_26

  <bb 7> [local count: 1073741824]:
  # i_14 = PHI <0(5), i_26(6)>
  # DEBUG i => i_14
  # DEBUG BEGIN_STMT
  if (i_14 < iftmp.3_15)
    goto <bb 6>; [89.00%]
  else
    goto <bb 8>; [11.00%]

  <bb 8> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  s_rxSeq.6_12 ={v} s_rxSeq;
  _13 = s_rxSeq.6_12 + 1;
  s_rxSeq ={v} _13;

  <bb 9> [local count: 344348684]:
  return;

}


CanCommunication_IsBusOff ()
{
  boolean _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _2 ={v} s_busOff;
  return _2;

}


CanCommunication_GetRxFrame (struct CanComm_FrameType * frame)
{
  uint32 seqAfter;
  uint32 seqBefore;
  boolean isNew;
  long unsigned int _1;
  long unsigned int s_rxSeqConsumed.2_2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG isNew => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  if (frame_5(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 7>; [30.00%]

  <bb 3> [local count: 751619281]:
  # DEBUG BEGIN_STMT
  seqBefore_7 ={v} s_rxSeq;
  # DEBUG seqBefore => seqBefore_7
  # DEBUG BEGIN_STMT
  _1 = seqBefore_7 & 1;
  if (_1 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 4> [local count: 375809640]:
  s_rxSeqConsumed.2_2 = s_rxSeqConsumed;
  if (s_rxSeqConsumed.2_2 != seqBefore_7)
    goto <bb 5>; [66.00%]
  else
    goto <bb 7>; [34.00%]

  <bb 5> [local count: 248034361]:
  # DEBUG BEGIN_STMT
  *frame_5(D) = s_rxFrame;
  # DEBUG BEGIN_STMT
  seqAfter_9 ={v} s_rxSeq;
  # DEBUG seqAfter => seqAfter_9
  # DEBUG BEGIN_STMT
  if (seqBefore_7 == seqAfter_9)
    goto <bb 6>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 6> [local count: 84331684]:
  # DEBUG BEGIN_STMT
  s_rxSeqConsumed = seqBefore_7;
  # DEBUG BEGIN_STMT
  # DEBUG isNew => 1

  <bb 7> [local count: 1073741824]:
  # isNew_3 = PHI <0(2), 0(3), 0(4), 0(5), 1(6)>
  # DEBUG isNew => isNew_3
  # DEBUG BEGIN_STMT
  return isNew_3;

}


CanCommunication_Send (uint32 id, const uint8 * data, uint8 dlc)
{
  uint8 i;
  struct Can_PduType pdu;
  uint8 payload[8];
  Std_ReturnType result;
  _Bool s_busOff.0_1;
  sizetype _2;
  const uint8 * _3;
  int _4;
  unsigned char _5;
  unsigned char _6;
  _Bool _7;

  <bb 2> [local count: 674923427]:
  # DEBUG BEGIN_STMT
  # DEBUG result => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  if (data_12(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 8>; [30.00%]

  <bb 3> [local count: 472446400]:
  if (dlc_14(D) <= 8)
    goto <bb 4>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 4> [local count: 236223200]:
  s_busOff.0_1 ={v} s_busOff;
  if (s_busOff.0_1 != 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 9> [local count: 118111600]:
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 955630226]:
  # DEBUG BEGIN_STMT
  _2 = (sizetype) i_9;
  _3 = data_12(D) + _2;
  _4 = (int) i_9;
  _5 = *_3;
  payload[_4] = _5;
  # DEBUG BEGIN_STMT
  i_23 = i_9 + 1;
  # DEBUG i => i_23

  <bb 6> [local count: 1073741824]:
  # i_9 = PHI <i_23(5), 0(9)>
  # DEBUG i => i_9
  # DEBUG BEGIN_STMT
  if (i_9 < dlc_14(D))
    goto <bb 5>; [89.00%]
  else
    goto <bb 7>; [11.00%]

  <bb 7> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  pdu.id = id_15(D);
  # DEBUG BEGIN_STMT
  pdu.swPduHandle = 0;
  # DEBUG BEGIN_STMT
  pdu.length = dlc_14(D);
  # DEBUG BEGIN_STMT
  pdu.sdu = &payload;
  # DEBUG BEGIN_STMT
  _6 = Can_Write (1, &pdu);
  _7 = _6 != 0;
  result_21 = (Std_ReturnType) _7;
  # DEBUG result => result_21

  <bb 8> [local count: 674923427]:
  # result_8 = PHI <1(2), 1(3), 1(4), result_21(7)>
  # DEBUG result => result_8
  # DEBUG BEGIN_STMT
  payload ={v} {CLOBBER};
  pdu ={v} {CLOBBER};
  return result_8;

}


CanCommunication_Init ()
{
  Std_ReturnType _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  s_rxSeq ={v} 0;
  # DEBUG BEGIN_STMT
  s_rxSeqConsumed = 0;
  # DEBUG BEGIN_STMT
  s_busOff ={v} 0;
  # DEBUG BEGIN_STMT
  Dio_WriteChannel (84, 1);
  # DEBUG BEGIN_STMT
  Dio_WriteChannel (85, 1);
  # DEBUG BEGIN_STMT
  Can_Init (&Can_Config_BOARD_InitPeripherals);
  # DEBUG BEGIN_STMT
  _9 = Can_SetControllerMode (0, 1);
  return _9;

}


