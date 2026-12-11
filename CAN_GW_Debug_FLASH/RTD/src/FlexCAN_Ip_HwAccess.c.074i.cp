
IPA constant propagation start:
Determining dynamic type for call: Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
  Starting walk at: Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
  instance pointer: base_24(D)  Outer instance pointer: base_24(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: ValEndMbPointer_33 = FlexCAN_GetMsgBuffRegion (base_24(D), _3);
  Starting walk at: ValEndMbPointer_33 = FlexCAN_GetMsgBuffRegion (base_24(D), _3);
  instance pointer: base_24(D)  Outer instance pointer: base_24(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
Determining dynamic type for call: Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  Starting walk at: Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  instance pointer: base_24(D)  Outer instance pointer: base_24(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Can_Real_Payload_42 = FlexCAN_GetMbPayloadSize (base_24(D), _18);
  Function call may change dynamic type:Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  Function call may change dynamic type:ValEndMbPointer_33 = FlexCAN_GetMsgBuffRegion (base_24(D), _3);
  Function call may change dynamic type:Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
Determining dynamic type for call: Can_Real_Payload_42 = FlexCAN_GetMbPayloadSize (base_24(D), _18);
  Starting walk at: Can_Real_Payload_42 = FlexCAN_GetMbPayloadSize (base_24(D), _18);
  instance pointer: base_24(D)  Outer instance pointer: base_24(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  Function call may change dynamic type:Can_Real_Payload_42 = FlexCAN_GetMbPayloadSize (base_24(D), _18);
  Function call may change dynamic type:Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  Function call may change dynamic type:ValEndMbPointer_33 = FlexCAN_GetMsgBuffRegion (base_24(D), _3);
  Function call may change dynamic type:Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
Determining dynamic type for call: Flexcan_Mb_44 = FlexCAN_GetMsgBuffRegion (base_41(D), msgBuffIdx_42(D));
  Starting walk at: Flexcan_Mb_44 = FlexCAN_GetMsgBuffRegion (base_41(D), msgBuffIdx_42(D));
  instance pointer: base_41(D)  Outer instance pointer: base_41(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: _4 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  Starting walk at: _4 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  instance pointer: base_41(D)  Outer instance pointer: base_41(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Flexcan_Mb_44 = FlexCAN_GetMsgBuffRegion (base_41(D), msgBuffIdx_42(D));
Determining dynamic type for call: Payload_Size_52 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  Starting walk at: Payload_Size_52 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  instance pointer: base_41(D)  Outer instance pointer: base_41(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:_4 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  Function call may change dynamic type:Flexcan_Mb_44 = FlexCAN_GetMsgBuffRegion (base_41(D), msgBuffIdx_42(D));
Determining dynamic type for call: Flexcan_Mb_6 = FlexCAN_GetMsgBuffRegion (base_3(D), msgBuffIdx_4(D));
  Starting walk at: Flexcan_Mb_6 = FlexCAN_GetMsgBuffRegion (base_3(D), msgBuffIdx_4(D));
  instance pointer: base_3(D)  Outer instance pointer: base_3(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: flexcan_mb_34 = FlexCAN_GetMsgBuffRegion (base_31(D), msgBuffIdx_32(D));
  Starting walk at: flexcan_mb_34 = FlexCAN_GetMsgBuffRegion (base_31(D), msgBuffIdx_32(D));
  instance pointer: base_31(D)  Outer instance pointer: base_31(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: flexcan_mb_5 = FlexCAN_GetMsgBuffRegion (base_2(D), msgBuffIdx_3(D));
  Starting walk at: flexcan_mb_5 = FlexCAN_GetMsgBuffRegion (base_2(D), msgBuffIdx_3(D));
  instance pointer: base_2(D)  Outer instance pointer: base_2(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: can_real_payload_14 = FlexCAN_GetPayloadSize (base_12(D), i_8);
  Starting walk at: can_real_payload_14 = FlexCAN_GetPayloadSize (base_12(D), i_8);
  instance pointer: base_12(D)  Outer instance pointer: base_12(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:can_real_payload_14 = FlexCAN_GetPayloadSize (base_12(D), i_8);
Determining dynamic type for call: FlexCAN_ClearRAM (base_20(D));
  Starting walk at: FlexCAN_ClearRAM (base_20(D));
  instance pointer: base_20(D)  Outer instance pointer: base_20(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:_25 = OsIf_GetElapsed (&timeStart, 0);
  Function call may change dynamic type:_3 = OsIf_GetCounter (0);
  Function call may change dynamic type:uS2Ticks_19 = OsIf_MicrosToTicks (10000, 0);
Determining dynamic type for call: payload_size_28 = FlexCAN_GetPayloadSize (base_24(D), i_16);
  Starting walk at: payload_size_28 = FlexCAN_GetPayloadSize (base_24(D), i_16);
  instance pointer: base_24(D)  Outer instance pointer: base_24(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:payload_size_28 = FlexCAN_GetPayloadSize (base_24(D), i_16);

IPA structures before propagation:

Jump functions:
  Jump functions of caller  FlexCAN_ComputePayloadSize.part.0/108:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06/98:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06/97:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05/96:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05/95:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04/94:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04/93:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03/92:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03/91:
  Jump functions of caller  OsIf_GetElapsed/90:
  Jump functions of caller  OsIf_GetCounter/89:
  Jump functions of caller  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02/88:
  Jump functions of caller  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02/87:
  Jump functions of caller  OsIf_MicrosToTicks/86:
  Jump functions of caller  FlexCAN_ResetImaskBuff/83:
  Jump functions of caller  FlexCAN_ConfigCtrlOptions/82:
  Jump functions of caller  FlexCAN_SetEnhancedRxFifoFilter/81:
  Jump functions of caller  FlexCAN_EnableEnhancedRxFifo/80:
    callsite  FlexCAN_EnableEnhancedRxFifo/80 -> FlexCAN_IsEnhancedRxFifoAvailable/79 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_IsEnhancedRxFifoAvailable/79:
  Jump functions of caller  FlexCAN_IsMbOutOfRange/78:
  Jump functions of caller  FlexCAN_ReadEnhancedRxFifo/77:
    callsite  FlexCAN_ReadEnhancedRxFifo/77 -> FlexCAN_ComputePayloadSize/51 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xf
         VR  [0, 15]
  Jump functions of caller  FlexCAN_ReadRxFifo/76:
    callsite  FlexCAN_ReadRxFifo/76 -> FlexCAN_ComputePayloadSize/51 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xf
         VR  [0, 15]
  Jump functions of caller  FlexCAN_SetRxFifoFilter/75:
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 : 
       no arg info
    callsite  FlexCAN_SetRxFifoFilter/75 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 : 
       no arg info
  Jump functions of caller  FlexCAN_SetOperationMode/74:
  Jump functions of caller  FlexCAN_SetMaxMsgBuffNum/73:
    callsite  FlexCAN_SetMaxMsgBuffNum/73 -> FlexCAN_GetMbPayloadSize/63 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xff
         VR  [0, 255]
    callsite  FlexCAN_SetMaxMsgBuffNum/73 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xff
         VR  [0, 255]
    callsite  FlexCAN_SetMaxMsgBuffNum/73 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_SetMaxMsgBuffNum/73 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op plus_expr 4294967295
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_SetMaxMsgBuffNum/73 -> FlexCAN_GetMbPayloadSize/63 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op plus_expr 4294967295
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_SetTxMsgBuff/72:
    callsite  FlexCAN_SetTxMsgBuff/72 -> FlexCAN_ComputePayloadSize/51 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
    callsite  FlexCAN_SetTxMsgBuff/72 -> FlexCAN_ComputeDLCValue/49 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
  Jump functions of caller  FlexCAN_GetMsgBuff/71:
    callsite  FlexCAN_GetMsgBuff/71 -> FlexCAN_GetMbPayloadSize/63 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_GetMsgBuff/71 -> FlexCAN_GetMbPayloadSize/63 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_GetMsgBuff/71 -> FlexCAN_ComputePayloadSize/51 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xf
         VR  [0, 15]
    callsite  FlexCAN_GetMsgBuff/71 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_GetMsgBuffTimestamp/70:
    callsite  FlexCAN_GetMsgBuffTimestamp/70 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_SetRxMsgBuff/69:
    callsite  FlexCAN_SetRxMsgBuff/69 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_EnableInterrupts/68:
    callsite  FlexCAN_EnableInterrupts/68 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_DisableInterrupts/67:
    callsite  FlexCAN_DisableInterrupts/67 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FLEXCAN_ClearMsgBuffIntCmd/66:
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 : 
       no arg info
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 : 
       no arg info
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 : 
       no arg info
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 : 
       no arg info
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 : 
       no arg info
    callsite  FLEXCAN_ClearMsgBuffIntCmd/66 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 : 
       no arg info
  Jump functions of caller  FlexCAN_SetMsgBuffIntCmd/65:
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 : 
       no arg info
    callsite  FlexCAN_SetMsgBuffIntCmd/65 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 : 
       no arg info
  Jump functions of caller  FlexCAN_LockRxMsgBuff/64:
    callsite  FlexCAN_LockRxMsgBuff/64 -> FlexCAN_GetMsgBuffRegion/52 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_GetMbPayloadSize/63:
    callsite  FlexCAN_GetMbPayloadSize/63 -> FlexCAN_GetPayloadSize/62 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0x3
         VR  [0, 3]
  Jump functions of caller  FlexCAN_GetPayloadSize/62:
  Jump functions of caller  FlexCAN_SetPayloadSize/61:
  Jump functions of caller  FlexCAN_EnableRxFifo/60:
    callsite  FlexCAN_EnableRxFifo/60 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_Init/59:
    callsite  FlexCAN_Init/59 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_Init/59 -> FlexCAN_ClearRAM/50 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  FlexCAN_Init/59 -> OsIf_GetElapsed/90 : 
       no arg info
    callsite  FlexCAN_Init/59 -> OsIf_GetCounter/89 : 
       no arg info
    callsite  FlexCAN_Init/59 -> OsIf_MicrosToTicks/86 : 
       no arg info
  Jump functions of caller  FlexCAN_SetErrIntCmd/58:
    callsite  FlexCAN_SetErrIntCmd/58 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06/98 : 
       no arg info
    callsite  FlexCAN_SetErrIntCmd/58 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06/97 : 
       no arg info
  Jump functions of caller  FlexCAN_Disable/57:
    callsite  FlexCAN_Disable/57 -> OsIf_GetElapsed/90 : 
       no arg info
    callsite  FlexCAN_Disable/57 -> OsIf_GetCounter/89 : 
       no arg info
    callsite  FlexCAN_Disable/57 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05/96 : 
       no arg info
    callsite  FlexCAN_Disable/57 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05/95 : 
       no arg info
    callsite  FlexCAN_Disable/57 -> OsIf_MicrosToTicks/86 : 
       no arg info
  Jump functions of caller  FlexCAN_ExitFreezeMode/56:
    callsite  FlexCAN_ExitFreezeMode/56 -> OsIf_GetElapsed/90 : 
       no arg info
    callsite  FlexCAN_ExitFreezeMode/56 -> OsIf_GetCounter/89 : 
       no arg info
    callsite  FlexCAN_ExitFreezeMode/56 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04/94 : 
       no arg info
    callsite  FlexCAN_ExitFreezeMode/56 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04/93 : 
       no arg info
    callsite  FlexCAN_ExitFreezeMode/56 -> OsIf_MicrosToTicks/86 : 
       no arg info
  Jump functions of caller  FlexCAN_Enable/55:
    callsite  FlexCAN_Enable/55 -> OsIf_GetElapsed/90 : 
       no arg info
    callsite  FlexCAN_Enable/55 -> OsIf_GetCounter/89 : 
       no arg info
    callsite  FlexCAN_Enable/55 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03/92 : 
       no arg info
    callsite  FlexCAN_Enable/55 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03/91 : 
       no arg info
    callsite  FlexCAN_Enable/55 -> OsIf_MicrosToTicks/86 : 
       no arg info
  Jump functions of caller  FlexCAN_EnterFreezeMode/54:
    callsite  FlexCAN_EnterFreezeMode/54 -> OsIf_GetElapsed/90 : 
       no arg info
    callsite  FlexCAN_EnterFreezeMode/54 -> OsIf_GetCounter/89 : 
       no arg info
    callsite  FlexCAN_EnterFreezeMode/54 -> SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02/88 : 
       no arg info
    callsite  FlexCAN_EnterFreezeMode/54 -> SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02/87 : 
       no arg info
    callsite  FlexCAN_EnterFreezeMode/54 -> OsIf_MicrosToTicks/86 : 
       no arg info
  Jump functions of caller  FlexCAN_GetMaxMbNum/53:
  Jump functions of caller  FlexCAN_GetMsgBuffRegion/52:
    callsite  FlexCAN_GetMsgBuffRegion/52 -> FlexCAN_GetPayloadSize/62 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0x3
         VR  [0, 3]
  Jump functions of caller  FlexCAN_ComputePayloadSize/51:
    callsite  FlexCAN_ComputePayloadSize/51 -> FlexCAN_ComputePayloadSize.part.0/108 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
  Jump functions of caller  FlexCAN_ClearRAM/50:
    callsite  FlexCAN_ClearRAM/50 -> FlexCAN_GetMaxMbNum/53 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  FlexCAN_ComputeDLCValue/49:

 Propagating constants:

Not considering FlexCAN_ResetImaskBuff/83 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_ConfigCtrlOptions/82 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetEnhancedRxFifoFilter/81 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_EnableEnhancedRxFifo/80 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_IsEnhancedRxFifoAvailable/79 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_IsMbOutOfRange/78 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_ReadEnhancedRxFifo/77 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_ReadRxFifo/76 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetRxFifoFilter/75 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetOperationMode/74 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetMaxMsgBuffNum/73 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetTxMsgBuff/72 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_GetMsgBuff/71 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_GetMsgBuffTimestamp/70 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetRxMsgBuff/69 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_EnableInterrupts/68 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_DisableInterrupts/67 for cloning; -fipa-cp-clone disabled.
Not considering FLEXCAN_ClearMsgBuffIntCmd/66 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetMsgBuffIntCmd/65 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_LockRxMsgBuff/64 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_GetMbPayloadSize/63 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetPayloadSize/61 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_EnableRxFifo/60 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_Init/59 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_SetErrIntCmd/58 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_Disable/57 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_ExitFreezeMode/56 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_Enable/55 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_EnterFreezeMode/54 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_GetMaxMbNum/53 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_GetMsgBuffRegion/52 for cloning; -fipa-cp-clone disabled.
Not considering FlexCAN_ComputePayloadSize/51 for cloning; -fipa-cp-clone disabled.

overall_size: 1460

IPA lattices after all propagation:

Lattices:
  Node: FlexCAN_ComputePayloadSize.part.0/108:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: FlexCAN_ResetImaskBuff/83:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_ConfigCtrlOptions/82:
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
  Node: FlexCAN_SetEnhancedRxFifoFilter/81:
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
  Node: FlexCAN_EnableEnhancedRxFifo/80:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_IsEnhancedRxFifoAvailable/79:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_IsMbOutOfRange/78:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_ReadEnhancedRxFifo/77:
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
  Node: FlexCAN_ReadRxFifo/76:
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
  Node: FlexCAN_SetRxFifoFilter/75:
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
  Node: FlexCAN_SetOperationMode/74:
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
  Node: FlexCAN_SetMaxMsgBuffNum/73:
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
  Node: FlexCAN_SetTxMsgBuff/72:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [4]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_GetMsgBuff/71:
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
  Node: FlexCAN_GetMsgBuffTimestamp/70:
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
  Node: FlexCAN_SetRxMsgBuff/69:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_EnableInterrupts/68:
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
  Node: FlexCAN_DisableInterrupts/67:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FLEXCAN_ClearMsgBuffIntCmd/66:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_SetMsgBuffIntCmd/65:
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
    param [3]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
    param [4]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_LockRxMsgBuff/64:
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
  Node: FlexCAN_GetMbPayloadSize/63:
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
  Node: FlexCAN_GetPayloadSize/62:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x3
         uint8 [0, 3]
        AGGS VARIABLE
  Node: FlexCAN_SetPayloadSize/61:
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
  Node: FlexCAN_EnableRxFifo/60:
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
  Node: FlexCAN_Init/59:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_SetErrIntCmd/58:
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
  Node: FlexCAN_Disable/57:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_ExitFreezeMode/56:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_Enable/55:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_EnterFreezeMode/54:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_GetMaxMbNum/53:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_GetMsgBuffRegion/52:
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
  Node: FlexCAN_ComputePayloadSize/51:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: FlexCAN_ClearRAM/50:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: FlexCAN_ComputeDLCValue/49:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE

IPA decision stage:

Propagated bits info for function FlexCAN_GetPayloadSize/62:
 param 1: value = 0x0, mask = 0x3

IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

FlexCAN_ComputePayloadSize.part.0/108 (FlexCAN_ComputePayloadSize.part.0) @07370c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: CSWTCH.35/107 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local split_part optimize_size
  Called by: FlexCAN_ComputePayloadSize/51 (536870912 (estimated locally),0.50 per call) 
  Calls: 
CSWTCH.35/107 (CSWTCH.35) @07434558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: FlexCAN_ComputePayloadSize.part.0/108 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13) @0729a9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13) @0729a8c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) FlexCAN_SetRxFifoFilter/75 (118111600 (estimated locally),0.20 per call) 
  Calls: 
payload_code.1/103 (payload_code) @072a1708
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: FlexCAN_ComputeDLCValue/49 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11) @07280a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11) @072809a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) FLEXCAN_ClearMsgBuffIntCmd/66 (354334800 (estimated locally),0.33 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18) @07280700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18) @07280620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) FlexCAN_SetMsgBuffIntCmd/65 (268435456 (estimated locally),0.25 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06/98 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06) @07218d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetErrIntCmd/58 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06/97 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06) @07218c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_SetErrIntCmd/58 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05/96 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05) @07218a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Disable/57 (114863530 (estimated locally),0.41 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05/95 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05) @072189a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Disable/57 (114863530 (estimated locally),0.41 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04/94 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04) @072187e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_ExitFreezeMode/56 (114863530 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04/93 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04) @07218700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_ExitFreezeMode/56 (114863530 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03/92 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03) @07218540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Enable/55 (114863530 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03/91 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03) @07218460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Enable/55 (114863530 (estimated locally),1.00 per call) 
  Calls: 
OsIf_GetElapsed/90 (OsIf_GetElapsed) @072182a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Init/59 (1014686026 (estimated locally),8.83 per call) FlexCAN_Disable/57 (1014686025 (estimated locally),3.66 per call) FlexCAN_ExitFreezeMode/56 (1014686026 (estimated locally),8.83 per call) FlexCAN_Enable/55 (1014686026 (estimated locally),8.83 per call) FlexCAN_EnterFreezeMode/54 (1014686026 (estimated locally),8.83 per call) 
  Calls: 
OsIf_GetCounter/89 (OsIf_GetCounter) @072181c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Init/59 (114863530 (estimated locally),1.00 per call) FlexCAN_Disable/57 (114863530 (estimated locally),0.41 per call) FlexCAN_ExitFreezeMode/56 (114863530 (estimated locally),1.00 per call) FlexCAN_Enable/55 (114863530 (estimated locally),1.00 per call) FlexCAN_EnterFreezeMode/54 (114863530 (estimated locally),1.00 per call) 
  Calls: 
SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02/88 (SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02) @072180e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_EnterFreezeMode/54 (114863530 (estimated locally),1.00 per call) 
  Calls: 
SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02/87 (SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02) @07218000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_EnterFreezeMode/54 (114863530 (estimated locally),1.00 per call) 
  Calls: 
OsIf_MicrosToTicks/86 (OsIf_MicrosToTicks) @071e37e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: FlexCAN_Init/59 (114863530 (estimated locally),1.00 per call) FlexCAN_Disable/57 (276913041 (estimated locally),1.00 per call) FlexCAN_ExitFreezeMode/56 (114863530 (estimated locally),1.00 per call) FlexCAN_Enable/55 (114863530 (estimated locally),1.00 per call) FlexCAN_EnterFreezeMode/54 (114863530 (estimated locally),1.00 per call) 
  Calls: 
maxMbNum.2/85 (maxMbNum) @07211b40
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: FlexCAN_GetMaxMbNum/53 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
flexcanBase.3/84 (flexcanBase) @07211af8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: FlexCAN_GetMaxMbNum/53 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
FlexCAN_ResetImaskBuff/83 (FlexCAN_ResetImaskBuff) @071e39a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: FlexCAN_Ip_au32ImaskBuff/48 (write) 
  Referring: 
  Availability: available
  Function flags: count:268435456 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_ConfigCtrlOptions/82 (FlexCAN_ConfigCtrlOptions) @071e3700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_SetEnhancedRxFifoFilter/81 (FlexCAN_SetEnhancedRxFifoFilter) @071e3460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_EnableEnhancedRxFifo/80 (FlexCAN_EnableEnhancedRxFifo) @071e31c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IsEnhancedRxFifoAvailable/79 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_IsEnhancedRxFifoAvailable/79 (FlexCAN_IsEnhancedRxFifoAvailable) @0715ba80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:566398813 (estimated locally) body optimize_size
  Called by: FlexCAN_EnableEnhancedRxFifo/80 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
FlexCAN_IsMbOutOfRange/78 (FlexCAN_IsMbOutOfRange) @0715b460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_ReadEnhancedRxFifo/77 (FlexCAN_ReadEnhancedRxFifo) @0715bd20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_ComputePayloadSize/51 (118111600 (estimated locally),1.00 per call) 
FlexCAN_ReadRxFifo/76 (FlexCAN_ReadRxFifo) @0715b9a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_ComputePayloadSize/51 (118111600 (estimated locally),1.00 per call) 
FlexCAN_SetRxFifoFilter/75 (FlexCAN_SetRxFifoFilter) @0715b620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:590557992 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 (118111600 (estimated locally),0.20 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 (118111600 (estimated locally),0.20 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 (118111600 (estimated locally),0.20 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 (118111600 (estimated locally),0.20 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 (118111600 (estimated locally),0.20 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 (118111600 (estimated locally),0.20 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13/105 (118111600 (estimated locally),0.20 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13/104 (118111600 (estimated locally),0.20 per call) 
FlexCAN_SetOperationMode/74 (FlexCAN_SetOperationMode) @0715b380
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_SetMaxMsgBuffNum/73 (FlexCAN_SetMaxMsgBuffNum) @07145380
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:69103256 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMbPayloadSize/63 (118111600 (estimated locally),1.71 per call) FlexCAN_GetMsgBuffRegion/52 (118111600 (estimated locally),1.71 per call) FlexCAN_GetMaxMbNum/53 (69103256 (estimated locally),1.00 per call) FlexCAN_GetMsgBuffRegion/52 (69103256 (estimated locally),1.00 per call) FlexCAN_GetMbPayloadSize/63 (69103256 (estimated locally),1.00 per call) 
FlexCAN_SetTxMsgBuff/72 (FlexCAN_SetTxMsgBuff) @07145ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:168730857 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_ComputePayloadSize/51 (118111600 (estimated locally),0.70 per call) FlexCAN_ComputeDLCValue/49 (168730857 (estimated locally),1.00 per call) 
FlexCAN_GetMsgBuff/71 (FlexCAN_GetMsgBuff) @071459a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMbPayloadSize/63 (38976828 (estimated locally),0.33 per call) FlexCAN_GetMbPayloadSize/63 (118111600 (estimated locally),1.00 per call) FlexCAN_ComputePayloadSize/51 (118111600 (estimated locally),1.00 per call) FlexCAN_GetMsgBuffRegion/52 (118111600 (estimated locally),1.00 per call) 
FlexCAN_GetMsgBuffTimestamp/70 (FlexCAN_GetMsgBuffTimestamp) @07145540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMsgBuffRegion/52 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_SetRxMsgBuff/69 (FlexCAN_SetRxMsgBuff) @071452a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMsgBuffRegion/52 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_EnableInterrupts/68 (FlexCAN_EnableInterrupts) @07145000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMaxMbNum/53 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_DisableInterrupts/67 (FlexCAN_DisableInterrupts) @07139b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMaxMbNum/53 (1073741824 (estimated locally),1.00 per call) 
FLEXCAN_ClearMsgBuffIntCmd/66 (FLEXCAN_ClearMsgBuffIntCmd) @07139620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 (354334800 (estimated locally),0.33 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 (354334800 (estimated locally),0.33 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 (354334800 (estimated locally),0.33 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 (354334800 (estimated locally),0.33 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11/102 (354334800 (estimated locally),0.33 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11/101 (354334800 (estimated locally),0.33 per call) 
FlexCAN_SetMsgBuffIntCmd/65 (FlexCAN_SetMsgBuffIntCmd) @07139000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (read) FlexCAN_Ip_au32ImaskBuff/48 (write) FlexCAN_Ip_au32ImaskBuff/48 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18/100 (268435456 (estimated locally),0.25 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18/99 (268435456 (estimated locally),0.25 per call) 
FlexCAN_LockRxMsgBuff/64 (FlexCAN_LockRxMsgBuff) @07139d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMsgBuffRegion/52 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_GetMbPayloadSize/63 (FlexCAN_GetMbPayloadSize) @07139a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:312727306 (estimated locally) body optimize_size
  Called by: FlexCAN_SetMaxMsgBuffNum/73 (118111600 (estimated locally),1.71 per call) FlexCAN_SetMaxMsgBuffNum/73 (69103256 (estimated locally),1.00 per call) FlexCAN_GetMsgBuff/71 (38976828 (estimated locally),0.33 per call) FlexCAN_GetMsgBuff/71 (118111600 (estimated locally),1.00 per call) 
  Calls: FlexCAN_GetPayloadSize/62 (805306369 (estimated locally),2.58 per call) 
FlexCAN_GetPayloadSize/62 (FlexCAN_GetPayloadSize) @071397e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: FlexCAN_GetMbPayloadSize/63 (805306369 (estimated locally),2.58 per call) FlexCAN_GetMsgBuffRegion/52 (805306369 (estimated locally),2.58 per call) 
  Calls: 
FlexCAN_SetPayloadSize/61 (FlexCAN_SetPayloadSize) @07139540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
FlexCAN_EnableRxFifo/60 (FlexCAN_EnableRxFifo) @071392a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:236223200 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMaxMbNum/53 (236223200 (estimated locally),1.00 per call) 
FlexCAN_Init/59 (FlexCAN_Init) @05f6eee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:114863530 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_GetMaxMbNum/53 (37904965 (estimated locally),0.33 per call) FlexCAN_ClearRAM/50 (37904965 (estimated locally),0.33 per call) OsIf_GetElapsed/90 (1014686026 (estimated locally),8.83 per call) OsIf_GetCounter/89 (114863530 (estimated locally),1.00 per call) OsIf_MicrosToTicks/86 (114863530 (estimated locally),1.00 per call) 
FlexCAN_SetErrIntCmd/58 (FlexCAN_SetErrIntCmd) @05f6ee00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06/98 (1073741824 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06/97 (1073741824 (estimated locally),1.00 per call) 
FlexCAN_Disable/57 (FlexCAN_Disable) @05f6e7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:276913041 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_GetElapsed/90 (1014686025 (estimated locally),3.66 per call) OsIf_GetCounter/89 (114863530 (estimated locally),0.41 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05/96 (114863530 (estimated locally),0.41 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05/95 (114863530 (estimated locally),0.41 per call) OsIf_MicrosToTicks/86 (276913041 (estimated locally),1.00 per call) 
FlexCAN_ExitFreezeMode/56 (FlexCAN_ExitFreezeMode) @05f6e460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:114863530 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_GetElapsed/90 (1014686026 (estimated locally),8.83 per call) OsIf_GetCounter/89 (114863530 (estimated locally),1.00 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04/94 (114863530 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04/93 (114863530 (estimated locally),1.00 per call) OsIf_MicrosToTicks/86 (114863530 (estimated locally),1.00 per call) 
FlexCAN_Enable/55 (FlexCAN_Enable) @05f6e000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:114863530 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_GetElapsed/90 (1014686026 (estimated locally),8.83 per call) OsIf_GetCounter/89 (114863530 (estimated locally),1.00 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03/92 (114863530 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03/91 (114863530 (estimated locally),1.00 per call) OsIf_MicrosToTicks/86 (114863530 (estimated locally),1.00 per call) 
FlexCAN_EnterFreezeMode/54 (FlexCAN_EnterFreezeMode) @05f5bb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:114863530 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_GetElapsed/90 (1014686026 (estimated locally),8.83 per call) OsIf_GetCounter/89 (114863530 (estimated locally),1.00 per call) SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02/88 (114863530 (estimated locally),1.00 per call) SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02/87 (114863530 (estimated locally),1.00 per call) OsIf_MicrosToTicks/86 (114863530 (estimated locally),1.00 per call) 
FlexCAN_GetMaxMbNum/53 (FlexCAN_GetMaxMbNum) @05f5b0e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: flexcanBase.3/84 (read) maxMbNum.2/85 (read) 
  Referring: 
  Availability: available
  Function flags: count:153437702 (estimated locally) body optimize_size
  Called by: FlexCAN_SetMaxMsgBuffNum/73 (69103256 (estimated locally),1.00 per call) FlexCAN_EnableInterrupts/68 (1073741824 (estimated locally),1.00 per call) FlexCAN_DisableInterrupts/67 (1073741824 (estimated locally),1.00 per call) FlexCAN_EnableRxFifo/60 (236223200 (estimated locally),1.00 per call) FlexCAN_Init/59 (37904965 (estimated locally),0.33 per call) FlexCAN_ClearRAM/50 (118111600 (estimated locally),1.00 per call) 
  Calls: 
FlexCAN_GetMsgBuffRegion/52 (FlexCAN_GetMsgBuffRegion) @05f5bd20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:312727306 (estimated locally) body optimize_size
  Called by: FlexCAN_SetMaxMsgBuffNum/73 (118111600 (estimated locally),1.71 per call) FlexCAN_SetMaxMsgBuffNum/73 (69103256 (estimated locally),1.00 per call) FlexCAN_GetMsgBuff/71 (118111600 (estimated locally),1.00 per call) FlexCAN_GetMsgBuffTimestamp/70 (1073741824 (estimated locally),1.00 per call) FlexCAN_SetRxMsgBuff/69 (1073741824 (estimated locally),1.00 per call) FlexCAN_LockRxMsgBuff/64 (1073741824 (estimated locally),1.00 per call) 
  Calls: FlexCAN_GetPayloadSize/62 (805306369 (estimated locally),2.58 per call) 
FlexCAN_ComputePayloadSize/51 (FlexCAN_ComputePayloadSize) @05f5ba80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: FlexCAN_ReadEnhancedRxFifo/77 (118111600 (estimated locally),1.00 per call) FlexCAN_ReadRxFifo/76 (118111600 (estimated locally),1.00 per call) FlexCAN_SetTxMsgBuff/72 (118111600 (estimated locally),0.70 per call) FlexCAN_GetMsgBuff/71 (118111600 (estimated locally),1.00 per call) 
  Calls: FlexCAN_ComputePayloadSize.part.0/108 (536870912 (estimated locally),0.50 per call) 
FlexCAN_ClearRAM/50 (FlexCAN_ClearRAM) @05f5b7e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: FlexCAN_Init/59 (37904965 (estimated locally),0.33 per call) 
  Calls: FlexCAN_GetMaxMbNum/53 (118111600 (estimated locally),1.00 per call) 
FlexCAN_ComputeDLCValue/49 (FlexCAN_ComputeDLCValue) @05f5b380
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: payload_code.1/103 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: FlexCAN_SetTxMsgBuff/72 (168730857 (estimated locally),1.00 per call) 
  Calls: 
FlexCAN_Ip_au32ImaskBuff/48 (FlexCAN_Ip_au32ImaskBuff) @05f5a2d0
  Type: variable definition analyzed
  Visibility: force_output prevailing_def_ironly
  References: 
  Referring: FlexCAN_SetMsgBuffIntCmd/65 (read) FLEXCAN_ClearMsgBuffIntCmd/66 (read) FLEXCAN_ClearMsgBuffIntCmd/66 (write) FlexCAN_EnableInterrupts/68 (read) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FLEXCAN_ClearMsgBuffIntCmd/66 (read) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (read) FlexCAN_SetMsgBuffIntCmd/65 (write) FlexCAN_SetMsgBuffIntCmd/65 (read) FLEXCAN_ClearMsgBuffIntCmd/66 (write) FLEXCAN_ClearMsgBuffIntCmd/66 (read) FLEXCAN_ClearMsgBuffIntCmd/66 (write) FlexCAN_EnableInterrupts/68 (read) FlexCAN_EnableInterrupts/68 (read) FlexCAN_ResetImaskBuff/83 (write) 
  Availability: available
  Varpool flags:

;; Function FlexCAN_GetPayloadSize (FlexCAN_GetPayloadSize, funcdef_no=61, decl_uid=9820, cgraph_uid=62, symbol_order=62)

Modification phase of node FlexCAN_GetPayloadSize/62
Adjusting mask for param 1 to 0x3
Setting value range of param 1 (now 1) [0, 3]
FlexCAN_GetPayloadSize (const struct FLEXCAN_Type * base, uint8 mbdsrIdx)
{
  uint32 payloadSize;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;
  uint8 _21;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG payloadSize => 8
  # DEBUG BEGIN_STMT
  switch (mbdsrIdx_14(D)) <default: <L3> [25.00%], case 0: <L0> [25.00%], case 1: <L1> [25.00%], case 2: <L2> [25.00%]>

  <bb 3> [local count: 268435456]:
<L0>:
  # DEBUG BEGIN_STMT
  _1 ={v} base_16(D)->FDCTRL;
  _2 = _1 >> 16;
  _3 = _2 & 3;
  payloadSize_19 = 8 << _3;
  # DEBUG payloadSize => payloadSize_19
  # DEBUG BEGIN_STMT
  goto <bb 7>; [100.00%]

  <bb 4> [local count: 268435456]:
<L1>:
  # DEBUG BEGIN_STMT
  _4 ={v} base_16(D)->FDCTRL;
  _5 = _4 >> 19;
  _6 = _5 & 3;
  payloadSize_18 = 8 << _6;
  # DEBUG payloadSize => payloadSize_18
  # DEBUG BEGIN_STMT
  goto <bb 7>; [100.00%]

  <bb 5> [local count: 268435456]:
<L2>:
  # DEBUG BEGIN_STMT
  _7 ={v} base_16(D)->FDCTRL;
  _8 = _7 >> 22;
  _9 = _8 & 3;
  payloadSize_17 = 8 << _9;
  # DEBUG payloadSize => payloadSize_17
  # DEBUG BEGIN_STMT
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 268435456]:
<L3>:
  # DEBUG BEGIN_STMT
  _10 ={v} base_16(D)->FDCTRL;
  _11 = _10 >> 16;
  _12 = _11 & 3;
  payloadSize_20 = 8 << _12;
  # DEBUG payloadSize => payloadSize_20
  # DEBUG BEGIN_STMT

  <bb 7> [local count: 1073741824]:
  # payloadSize_13 = PHI <payloadSize_19(3), payloadSize_18(4), payloadSize_17(5), payloadSize_20(6)>
  # DEBUG payloadSize => payloadSize_13
  # DEBUG BEGIN_STMT
  _21 = (uint8) payloadSize_13;
  return _21;

}



;; Function FlexCAN_ComputePayloadSize (FlexCAN_ComputePayloadSize, funcdef_no=50, decl_uid=9577, cgraph_uid=51, symbol_order=51)

Modification phase of node FlexCAN_ComputePayloadSize/51
FlexCAN_ComputePayloadSize (uint8 dlcValue)
{
  uint8 ret;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ret => 8
  # DEBUG BEGIN_STMT
  if (dlcValue_2(D) <= 8)
    goto <bb 4>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 536870912]:
  ret_3 = FlexCAN_ComputePayloadSize.part.0 (dlcValue_2(D));

  <bb 4> [local count: 1073741824]:
  # ret_1 = PHI <dlcValue_2(D)(2), ret_3(3)>
<L16>:
<L13>:
  # DEBUG ret => ret_1
  # DEBUG BEGIN_STMT
  return ret_1;

}



;; Function FlexCAN_GetMsgBuffRegion (FlexCAN_GetMsgBuffRegion, funcdef_no=51, decl_uid=9580, cgraph_uid=52, symbol_order=52)

Modification phase of node FlexCAN_GetMsgBuffRegion/52
FlexCAN_GetMsgBuffRegion (const struct FLEXCAN_Type * base, uint32 msgBuffIdx)
{
  volatile uint32 * pAddressRet;
  volatile uint32 * RAM;
  uint8 payload_size;
  uint32 mb_index;
  uint8 maxMbNum;
  uint8 i;
  uint32 msgBuffIdxBackup;
  uint32 ramBlockOffset;
  uint8 mb_size;
  long unsigned int base.0_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _6;
  long unsigned int _7;
  unsigned char _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _21;

  <bb 2> [local count: 312727306]:
  # DEBUG BEGIN_STMT
  # DEBUG arbitration_field_size => 8
  # DEBUG BEGIN_STMT
  # DEBUG mb_size => 0
  # DEBUG BEGIN_STMT
  # DEBUG ramBlockSize => 512
  # DEBUG BEGIN_STMT
  # DEBUG ramBlockOffset => 0
  # DEBUG BEGIN_STMT
  # DEBUG msgBuffIdxBackup => msgBuffIdx_23(D)
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  # DEBUG BEGIN_STMT
  # DEBUG maxMbNum => 0
  # DEBUG BEGIN_STMT
  # DEBUG mb_index => 0
  # DEBUG BEGIN_STMT
  # DEBUG payload_size => 0
  # DEBUG BEGIN_STMT
  base.0_1 = (long unsigned int) base_24(D);
  _2 = base.0_1 + 128;
  RAM_25 = (volatile uint32 *) _2;
  # DEBUG RAM => RAM_25
  # DEBUG BEGIN_STMT
  # DEBUG pAddressRet => 0B
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 5>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  payload_size_28 = FlexCAN_GetPayloadSize (base_24(D), i_16);
  # DEBUG payload_size => payload_size_28
  # DEBUG BEGIN_STMT
  mb_size_29 = payload_size_28 + 8;
  # DEBUG mb_size => mb_size_29
  # DEBUG BEGIN_STMT
  _3 = (long unsigned int) mb_size_29;
  _4 = 512 / _3;
  maxMbNum_30 = (uint8) _4;
  # DEBUG maxMbNum => maxMbNum_30
  # DEBUG BEGIN_STMT
  _21 = _4 & 255;
  if (msgBuffIdxBackup_15 < _21)
    goto <bb 6>; [5.50%]
  else
    goto <bb 4>; [94.50%]

  <bb 4> [local count: 761014520]:
  # DEBUG BEGIN_STMT
  ramBlockOffset_31 = ramBlockOffset_14 + 128;
  # DEBUG ramBlockOffset => ramBlockOffset_31
  # DEBUG BEGIN_STMT
  msgBuffIdxBackup_32 = msgBuffIdxBackup_15 - _21;
  # DEBUG msgBuffIdxBackup => msgBuffIdxBackup_32
  # DEBUG BEGIN_STMT
  i_33 = i_16 + 1;
  # DEBUG i => i_33

  <bb 5> [local count: 1073741824]:
  # mb_size_12 = PHI <0(2), mb_size_29(4)>
  # ramBlockOffset_14 = PHI <0(2), ramBlockOffset_31(4)>
  # msgBuffIdxBackup_15 = PHI <msgBuffIdx_23(D)(2), msgBuffIdxBackup_32(4)>
  # i_16 = PHI <0(2), i_33(4)>
  # maxMbNum_17 = PHI <0(2), maxMbNum_30(4)>
  # DEBUG maxMbNum => maxMbNum_17
  # DEBUG i => i_16
  # DEBUG msgBuffIdxBackup => msgBuffIdxBackup_15
  # DEBUG ramBlockOffset => ramBlockOffset_14
  # DEBUG mb_size => mb_size_12
  # DEBUG BEGIN_STMT
  if (i_16 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 6>; [25.00%]

  <bb 6> [local count: 312727306]:
  # mb_size_13 = PHI <mb_size_29(3), mb_size_12(5)>
  # maxMbNum_18 = PHI <maxMbNum_30(3), maxMbNum_17(5)>
  # ramBlockOffset_22 = PHI <ramBlockOffset_14(3), ramBlockOffset_14(5)>
  # msgBuffIdxBackup_5 = PHI <msgBuffIdxBackup_15(3), msgBuffIdxBackup_15(5)>
  # DEBUG maxMbNum => maxMbNum_18
  # DEBUG mb_size => mb_size_13
  # DEBUG BEGIN_STMT
  _6 = (long unsigned int) maxMbNum_18;
  _7 = msgBuffIdxBackup_5 % _6;
  _8 = mb_size_13 >> 2;
  _9 = (long unsigned int) _8;
  _10 = _7 * _9;
  mb_index_34 = _10 + ramBlockOffset_22;
  # DEBUG mb_index => mb_index_34
  # DEBUG BEGIN_STMT
  _11 = mb_index_34 * 4;
  pAddressRet_35 = RAM_25 + _11;
  # DEBUG pAddressRet => pAddressRet_35
  # DEBUG BEGIN_STMT
  return pAddressRet_35;

}



;; Function FlexCAN_GetMaxMbNum (FlexCAN_GetMaxMbNum, funcdef_no=52, decl_uid=9487, cgraph_uid=53, symbol_order=53)

Modification phase of node FlexCAN_GetMaxMbNum/53
FlexCAN_GetMaxMbNum (const struct FLEXCAN_Type * base)
{
  static const uint32 maxMbNum[6] = {96, 64, 64, 32, 32, 32};
  static struct FLEXCAN_Type * const flexcanBase[6] = {1076903936B, 1076920320B, 1076936704B, 1076953088B, 1076969472B, 1076985856B};
  uint32 ret;
  uint32 i;
  struct FLEXCAN_Type * _1;

  <bb 2> [local count: 153437702]:
  # DEBUG BEGIN_STMT
  # DEBUG ret => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 6>; [100.00%]

  <bb 3> [local count: 920304121]:
  # DEBUG BEGIN_STMT
  _1 = flexcanBase[i_2];
  if (_1 == base_7(D))
    goto <bb 4>; [30.00%]
  else
    goto <bb 5>; [70.00%]

  <bb 4> [local count: 276091234]:
  # DEBUG BEGIN_STMT
  ret_8 = maxMbNum[i_2];
  # DEBUG ret => ret_8

  <bb 5> [local count: 920304121]:
  # ret_3 = PHI <ret_4(3), ret_8(4)>
  # DEBUG ret => ret_3
  # DEBUG BEGIN_STMT
  i_9 = i_2 + 1;
  # DEBUG i => i_9

  <bb 6> [local count: 1073741824]:
  # i_2 = PHI <0(2), i_9(5)>
  # ret_4 = PHI <0(2), ret_3(5)>
  # DEBUG ret => ret_4
  # DEBUG i => i_2
  # DEBUG BEGIN_STMT
  if (i_2 != 6)
    goto <bb 3>; [85.71%]
  else
    goto <bb 7>; [14.29%]

  <bb 7> [local count: 153437704]:
  # ret_5 = PHI <ret_4(6)>
  # DEBUG BEGIN_STMT
  return ret_5;

}



;; Function FlexCAN_EnterFreezeMode (FlexCAN_EnterFreezeMode, funcdef_no=53, decl_uid=9390, cgraph_uid=54, symbol_order=54)

Modification phase of node FlexCAN_EnterFreezeMode/54
FlexCAN_EnterFreezeMode (struct FLEXCAN_Type * base)
{
  Flexcan_Ip_StatusType returnResult;
  uint32 uS2Ticks;
  uint32 timeElapsed;
  uint32 timeStart;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  signed int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _30;

  <bb 2> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  timeStart = 0;
  # DEBUG BEGIN_STMT
  # DEBUG timeElapsed => 0
  # DEBUG BEGIN_STMT
  uS2Ticks_20 = OsIf_MicrosToTicks (10000, 0);
  # DEBUG uS2Ticks => uS2Ticks_20
  # DEBUG BEGIN_STMT
  # DEBUG returnResult => 0
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_02 ();
  # DEBUG BEGIN_STMT
  _1 ={v} base_22(D)->MCR;
  _2 = _1 | 1073741824;
  base_22(D)->MCR ={v} _2;
  # DEBUG BEGIN_STMT
  _3 ={v} base_22(D)->MCR;
  _4 = _3 | 268435456;
  base_22(D)->MCR ={v} _4;
  # DEBUG BEGIN_STMT
  _5 ={v} base_22(D)->MCR;
  _6 = (signed int) _5;
  if (_6 < 0)
    goto <bb 3>; [41.00%]
  else
    goto <bb 4>; [59.00%]

  <bb 3> [local count: 47094047]:
  # DEBUG BEGIN_STMT
  _7 ={v} base_22(D)->MCR;
  _8 = _7 & 2147483647;
  base_22(D)->MCR ={v} _8;

  <bb 4> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_02 ();
  # DEBUG BEGIN_STMT
  _9 = OsIf_GetCounter (0);
  timeStart = _9;
  # DEBUG BEGIN_STMT
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _30 = OsIf_GetElapsed (&timeStart, 0);
  timeElapsed_31 = timeElapsed_12 + _30;
  # DEBUG timeElapsed => timeElapsed_31
  # DEBUG BEGIN_STMT
  if (uS2Ticks_20 <= timeElapsed_31)
    goto <bb 7>; [5.50%]
  else
    goto <bb 8>; [94.50%]

  <bb 8> [local count: 958878296]:

  <bb 6> [local count: 1073741824]:
  # timeElapsed_12 = PHI <0(4), timeElapsed_31(8)>
  # DEBUG timeElapsed => timeElapsed_12
  # DEBUG BEGIN_STMT
  _10 ={v} base_22(D)->MCR;
  _11 = _10 & 16777216;
  if (_11 == 0)
    goto <bb 5>; [94.50%]
  else
    goto <bb 7>; [5.50%]

  <bb 7> [local count: 114863531]:
  # returnResult_13 = PHI <3(5), 0(6)>
  # DEBUG returnResult => returnResult_13
  # DEBUG BEGIN_STMT
  timeStart ={v} {CLOBBER};
  return returnResult_13;

}



;; Function FlexCAN_Enable (FlexCAN_Enable, funcdef_no=54, decl_uid=9403, cgraph_uid=55, symbol_order=55)

Modification phase of node FlexCAN_Enable/55
FlexCAN_Enable (struct FLEXCAN_Type * base)
{
  Flexcan_Ip_StatusType returnValue;
  uint32 uS2Ticks;
  uint32 timeElapsed;
  uint32 timeStart;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _21;

  <bb 2> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  timeStart = 0;
  # DEBUG BEGIN_STMT
  # DEBUG timeElapsed => 0
  # DEBUG BEGIN_STMT
  uS2Ticks_13 = OsIf_MicrosToTicks (10000, 0);
  # DEBUG uS2Ticks => uS2Ticks_13
  # DEBUG BEGIN_STMT
  # DEBUG returnValue => 0
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_03 ();
  # DEBUG BEGIN_STMT
  _1 ={v} base_15(D)->MCR;
  _2 = _1 & 2147483647;
  base_15(D)->MCR ={v} _2;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_03 ();
  # DEBUG BEGIN_STMT
  _3 = OsIf_GetCounter (0);
  timeStart = _3;
  # DEBUG BEGIN_STMT
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _21 = OsIf_GetElapsed (&timeStart, 0);
  timeElapsed_22 = timeElapsed_6 + _21;
  # DEBUG timeElapsed => timeElapsed_22
  # DEBUG BEGIN_STMT
  if (uS2Ticks_13 <= timeElapsed_22)
    goto <bb 5>; [5.50%]
  else
    goto <bb 6>; [94.50%]

  <bb 6> [local count: 958878296]:

  <bb 4> [local count: 1073741824]:
  # timeElapsed_6 = PHI <0(2), timeElapsed_22(6)>
  # DEBUG timeElapsed => timeElapsed_6
  # DEBUG BEGIN_STMT
  _4 ={v} base_15(D)->MCR;
  _5 = _4 & 16777216;
  if (_5 == 0)
    goto <bb 3>; [94.50%]
  else
    goto <bb 5>; [5.50%]

  <bb 5> [local count: 114863531]:
  # returnValue_7 = PHI <3(3), 0(4)>
  # DEBUG returnValue => returnValue_7
  # DEBUG BEGIN_STMT
  timeStart ={v} {CLOBBER};
  return returnValue_7;

}



;; Function FlexCAN_ExitFreezeMode (FlexCAN_ExitFreezeMode, funcdef_no=55, decl_uid=9399, cgraph_uid=56, symbol_order=56)

Modification phase of node FlexCAN_ExitFreezeMode/56
FlexCAN_ExitFreezeMode (struct FLEXCAN_Type * base)
{
  Flexcan_Ip_StatusType returnValue;
  uint32 uS2Ticks;
  uint32 timeElapsed;
  uint32 timeStart;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _24;

  <bb 2> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  timeStart = 0;
  # DEBUG BEGIN_STMT
  # DEBUG timeElapsed => 0
  # DEBUG BEGIN_STMT
  uS2Ticks_15 = OsIf_MicrosToTicks (10000, 0);
  # DEBUG uS2Ticks => uS2Ticks_15
  # DEBUG BEGIN_STMT
  # DEBUG returnValue => 0
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_04 ();
  # DEBUG BEGIN_STMT
  _1 ={v} base_17(D)->MCR;
  _2 = _1 & 4026531839;
  base_17(D)->MCR ={v} _2;
  # DEBUG BEGIN_STMT
  _3 ={v} base_17(D)->MCR;
  _4 = _3 & 3221225471;
  base_17(D)->MCR ={v} _4;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_04 ();
  # DEBUG BEGIN_STMT
  _5 = OsIf_GetCounter (0);
  timeStart = _5;
  # DEBUG BEGIN_STMT
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _24 = OsIf_GetElapsed (&timeStart, 0);
  timeElapsed_25 = timeElapsed_8 + _24;
  # DEBUG timeElapsed => timeElapsed_25
  # DEBUG BEGIN_STMT
  if (uS2Ticks_15 <= timeElapsed_25)
    goto <bb 5>; [5.50%]
  else
    goto <bb 6>; [94.50%]

  <bb 6> [local count: 958878296]:

  <bb 4> [local count: 1073741824]:
  # timeElapsed_8 = PHI <0(2), timeElapsed_25(6)>
  # DEBUG timeElapsed => timeElapsed_8
  # DEBUG BEGIN_STMT
  _6 ={v} base_17(D)->MCR;
  _7 = _6 & 16777216;
  if (_7 != 0)
    goto <bb 3>; [94.50%]
  else
    goto <bb 5>; [5.50%]

  <bb 5> [local count: 114863531]:
  # returnValue_9 = PHI <3(3), 0(4)>
  # DEBUG returnValue => returnValue_9
  # DEBUG BEGIN_STMT
  timeStart ={v} {CLOBBER};
  return returnValue_9;

}



;; Function FlexCAN_Disable (FlexCAN_Disable, funcdef_no=56, decl_uid=9401, cgraph_uid=57, symbol_order=57)

Modification phase of node FlexCAN_Disable/57
FlexCAN_Disable (struct FLEXCAN_Type * base)
{
  Flexcan_Ip_StatusType returnResult;
  uint32 uS2Ticks;
  uint32 timeElapsed;
  uint32 timeStart;
  long unsigned int _1;
  signed int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _23;

  <bb 2> [local count: 276913041]:
  # DEBUG BEGIN_STMT
  timeStart = 0;
  # DEBUG BEGIN_STMT
  # DEBUG timeElapsed => 0
  # DEBUG BEGIN_STMT
  uS2Ticks_15 = OsIf_MicrosToTicks (10000, 0);
  # DEBUG uS2Ticks => uS2Ticks_15
  # DEBUG BEGIN_STMT
  # DEBUG returnResult => 0
  # DEBUG BEGIN_STMT
  _1 ={v} base_16(D)->MCR;
  _2 = (signed int) _1;
  if (_2 >= 0)
    goto <bb 3>; [41.48%]
  else
    goto <bb 6>; [58.52%]

  <bb 3> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_05 ();
  # DEBUG BEGIN_STMT
  _3 ={v} base_16(D)->MCR;
  _4 = _3 | 2147483648;
  base_16(D)->MCR ={v} _4;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_05 ();
  # DEBUG BEGIN_STMT
  _5 = OsIf_GetCounter (0);
  timeStart = _5;
  # DEBUG BEGIN_STMT
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 1014686025]:
  # DEBUG BEGIN_STMT
  _23 = OsIf_GetElapsed (&timeStart, 0);
  timeElapsed_24 = timeElapsed_8 + _23;
  # DEBUG timeElapsed => timeElapsed_24
  # DEBUG BEGIN_STMT
  if (uS2Ticks_15 <= timeElapsed_24)
    goto <bb 6>; [5.50%]
  else
    goto <bb 7>; [94.50%]

  <bb 7> [local count: 958878294]:

  <bb 5> [local count: 1073741824]:
  # timeElapsed_8 = PHI <0(3), timeElapsed_24(7)>
  # DEBUG timeElapsed => timeElapsed_8
  # DEBUG BEGIN_STMT
  _6 ={v} base_16(D)->MCR;
  _7 = _6 & 1048576;
  if (_7 == 0)
    goto <bb 4>; [94.50%]
  else
    goto <bb 6>; [5.50%]

  <bb 6> [local count: 276913042]:
  # returnResult_9 = PHI <0(2), 3(4), 0(5)>
  # DEBUG returnResult => returnResult_9
  # DEBUG BEGIN_STMT
  timeStart ={v} {CLOBBER};
  return returnResult_9;

}



;; Function FlexCAN_SetErrIntCmd (FlexCAN_SetErrIntCmd, funcdef_no=57, decl_uid=9388, cgraph_uid=58, symbol_order=58)

Modification phase of node FlexCAN_SetErrIntCmd/58
FlexCAN_SetErrIntCmd (struct FLEXCAN_Type * base, flexcan_int_type_t errType, boolean enable)
{
  uint32 temp;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG temp => errType_17(D)
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_06 ();
  # DEBUG BEGIN_STMT
  if (enable_20(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (errType_17(D) == 16385)
    goto <bb 4>; [34.00%]
  else
    goto <bb 5>; [66.00%]

  <bb 4> [local count: 182536112]:
  # DEBUG BEGIN_STMT
  _1 ={v} base_21(D)->CTRL2;
  _2 = _1 | 2147483648;
  base_21(D)->CTRL2 ={v} _2;
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 5> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  if (errType_17(D) == 1024)
    goto <bb 7>; [34.00%]
  else
    goto <bb 6>; [66.00%]

  <bb 6> [local count: 233860967]:
  if (errType_17(D) == 2048)
    goto <bb 7>; [34.00%]
  else
    goto <bb 8>; [66.00%]

  <bb 7> [local count: 199986563]:
  # DEBUG BEGIN_STMT
  _3 ={v} base_21(D)->MCR;
  _4 = _3 | 2097152;
  base_21(D)->MCR ={v} _4;

  <bb 8> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 ={v} base_21(D)->CTRL1;
  _6 = _5 | errType_17(D);
  base_21(D)->CTRL1 ={v} _6;
  goto <bb 13>; [100.00%]

  <bb 9> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (errType_17(D) == 16385)
    goto <bb 10>; [34.00%]
  else
    goto <bb 11>; [66.00%]

  <bb 10> [local count: 182536112]:
  # DEBUG BEGIN_STMT
  _7 ={v} base_21(D)->CTRL2;
  _8 = _7 & 2147483647;
  base_21(D)->CTRL2 ={v} _8;
  # DEBUG BEGIN_STMT
  goto <bb 13>; [100.00%]

  <bb 11> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _9 ={v} base_21(D)->CTRL1;
  _10 = ~errType_17(D);
  _11 = _9 & _10;
  base_21(D)->CTRL1 ={v} _11;
  # DEBUG BEGIN_STMT
  temp_23 ={v} base_21(D)->CTRL1;
  # DEBUG temp => temp_23
  # DEBUG BEGIN_STMT
  _12 = temp_23 & 3072;
  if (_12 == 0)
    goto <bb 12>; [50.00%]
  else
    goto <bb 13>; [50.00%]

  <bb 12> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  _13 ={v} base_21(D)->MCR;
  _14 = _13 & 4292870143;
  base_21(D)->MCR ={v} _14;

  <bb 13> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_06 ();
  return;

}



;; Function FlexCAN_Init (FlexCAN_Init, funcdef_no=58, decl_uid=9470, cgraph_uid=59, symbol_order=59)

Modification phase of node FlexCAN_Init/59
FlexCAN_Init (struct FLEXCAN_Type * base)
{
  Flexcan_Ip_StatusType returnResult;
  uint32 uS2Ticks;
  uint32 timeElapsed;
  uint32 timeStart;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _25;

  <bb 2> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  timeStart = 0;
  # DEBUG BEGIN_STMT
  # DEBUG timeElapsed => 0
  # DEBUG BEGIN_STMT
  uS2Ticks_19 = OsIf_MicrosToTicks (10000, 0);
  # DEBUG uS2Ticks => uS2Ticks_19
  # DEBUG BEGIN_STMT
  # DEBUG returnResult => 0
  # DEBUG BEGIN_STMT
  _1 ={v} base_20(D)->MCR;
  _2 = _1 | 33554432;
  base_20(D)->MCR ={v} _2;
  # DEBUG BEGIN_STMT
  _3 = OsIf_GetCounter (0);
  timeStart = _3;
  # DEBUG BEGIN_STMT
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 1014686026]:
  # DEBUG BEGIN_STMT
  _25 = OsIf_GetElapsed (&timeStart, 0);
  timeElapsed_26 = timeElapsed_9 + _25;
  # DEBUG timeElapsed => timeElapsed_26
  # DEBUG BEGIN_STMT
  if (uS2Ticks_19 <= timeElapsed_26)
    goto <bb 5>; [5.50%]
  else
    goto <bb 12>; [94.50%]

  <bb 12> [local count: 958878296]:

  <bb 4> [local count: 1073741824]:
  # timeElapsed_9 = PHI <0(2), timeElapsed_26(12)>
  # DEBUG timeElapsed => timeElapsed_9
  # DEBUG BEGIN_STMT
  _4 ={v} base_20(D)->MCR;
  _5 = _4 & 33554432;
  if (_5 != 0)
    goto <bb 3>; [94.50%]
  else
    goto <bb 5>; [5.50%]

  <bb 5> [local count: 114863531]:
  # returnResult_10 = PHI <3(3), 0(4)>
  # DEBUG returnResult => returnResult_10
  # DEBUG BEGIN_STMT
  if (returnResult_10 == 0)
    goto <bb 6>; [33.00%]
  else
    goto <bb 11>; [67.00%]

  <bb 6> [local count: 37904965]:
  # DEBUG BEGIN_STMT
  _6 ={v} base_20(D)->MCR;
  _7 = _6 | 4096;
  base_20(D)->MCR ={v} _7;
  # DEBUG BEGIN_STMT
  FlexCAN_ClearRAM (base_20(D));
  # DEBUG BEGIN_STMT
  base_20(D)->RXMGMASK ={v} 4294967295;
  # DEBUG BEGIN_STMT
  base_20(D)->RX14MASK ={v} 4294967295;
  # DEBUG BEGIN_STMT
  base_20(D)->RX15MASK ={v} 4294967295;
  # DEBUG BEGIN_STMT
  base_20(D)->IMASK1 ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->IFLAG1 ={v} 4294967295;
  # DEBUG BEGIN_STMT
  _8 = FlexCAN_GetMaxMbNum (base_20(D));
  if (_8 > 32)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 18952483]:
  # DEBUG BEGIN_STMT
  base_20(D)->IMASK2 ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->IFLAG2 ={v} 4294967295;

  <bb 8> [local count: 37904965]:
  # DEBUG BEGIN_STMT
  if (_8 > 64)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 18952483]:
  # DEBUG BEGIN_STMT
  base_20(D)->IMASK3 ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->IFLAG3 ={v} 4294967295;

  <bb 10> [local count: 37904965]:
  # DEBUG BEGIN_STMT
  base_20(D)->ESR1 ={v} 3866630;
  # DEBUG BEGIN_STMT
  base_20(D)->CTRL1 ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->CTRL2 ={v} 1048576;
  # DEBUG BEGIN_STMT
  base_20(D)->CBT ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->EPRS ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->ENCBT ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->EDCBT ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->ETDC ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->FDCBT ={v} 0;
  # DEBUG BEGIN_STMT
  base_20(D)->FDCTRL ={v} 2147500288;

  <bb 11> [local count: 114863531]:
  # DEBUG BEGIN_STMT
  timeStart ={v} {CLOBBER};
  return returnResult_10;

}



;; Function FlexCAN_EnableRxFifo (FlexCAN_EnableRxFifo, funcdef_no=59, decl_uid=9426, cgraph_uid=60, symbol_order=60)

Modification phase of node FlexCAN_EnableRxFifo/60
FlexCAN_EnableRxFifo (struct FLEXCAN_Type * base, uint32 numOfFilters)
{
  Flexcan_Ip_StatusType stat;
  uint32 i;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _16;

  <bb 2> [local count: 236223200]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = FlexCAN_GetMaxMbNum (base_15(D));
  # DEBUG noOfMbx => (uint16) _1
  # DEBUG BEGIN_STMT
  # DEBUG stat => 0
  # DEBUG BEGIN_STMT
  _2 ={v} base_15(D)->MCR;
  _3 = _2 & 2048;
  if (_3 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 118111600]:
  # DEBUG stat => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _4 ={v} base_15(D)->MCR;
  _5 = _4 | 536870912;
  base_15(D)->MCR ={v} _5;
  # DEBUG BEGIN_STMT
  _6 ={v} base_15(D)->CTRL2;
  _7 = _6 & 4043309055;
  _8 = numOfFilters_19(D) << 24;
  _9 = _8 & 251658240;
  _10 = _7 | _9;
  base_15(D)->CTRL2 ={v} _10;
  # DEBUG BEGIN_STMT
  base_15(D)->RXFGMASK ={v} 4294967295;
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  base_15(D)->RXIMR[i_11] ={v} 536870911;
  # DEBUG BEGIN_STMT
  i_23 = i_11 + 1;
  # DEBUG i => i_23

  <bb 5> [local count: 1073741824]:
  # i_11 = PHI <0(3), i_23(4)>
  # DEBUG i => i_11
  # DEBUG BEGIN_STMT
  _16 = _1 & 65535;
  if (i_11 < _16)
    goto <bb 4>; [89.00%]
  else
    goto <bb 6>; [11.00%]

  <bb 6> [local count: 236223200]:
  # stat_17 = PHI <1(2), 0(5)>
  # DEBUG stat => NULL
  # DEBUG BEGIN_STMT
  return stat_17;

}



;; Function FlexCAN_SetPayloadSize (FlexCAN_SetPayloadSize, funcdef_no=60, decl_uid=9444, cgraph_uid=61, symbol_order=61)

Modification phase of node FlexCAN_SetPayloadSize/61
FlexCAN_SetPayloadSize (struct FLEXCAN_Type * base, const struct Flexcan_Ip_PayloadSizeType * payloadSize)
{
  uint32 tmp;
  <unnamed type> _1;
  long unsigned int _2;
  <unnamed type> _3;
  long unsigned int _4;
  <unnamed type> _5;
  long unsigned int _6;
  long unsigned int _19;
  long unsigned int _20;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG base => base_9(D)
  # DEBUG INLINE_ENTRY FlexCAN_IsFDEnabled
  # DEBUG BEGIN_STMT
  _19 ={v} MEM[(const struct FLEXCAN_Type *)base_9(D)].MCR;
  _20 = _19 & 2048;
  # DEBUG base => NULL
  if (_20 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  tmp_10 ={v} base_9(D)->FDCTRL;
  # DEBUG tmp => tmp_10
  # DEBUG BEGIN_STMT
  tmp_11 = tmp_10 & 4294770687;
  # DEBUG tmp => tmp_11
  # DEBUG BEGIN_STMT
  _1 = payloadSize_12(D)->payloadBlock0;
  _2 = _1 << 16;
  tmp_13 = _2 | tmp_11;
  # DEBUG tmp => tmp_13
  # DEBUG BEGIN_STMT
  tmp_14 = tmp_13 & 4293394431;
  # DEBUG tmp => tmp_14
  # DEBUG BEGIN_STMT
  _3 = payloadSize_12(D)->payloadBlock1;
  _4 = _3 << 19;
  tmp_15 = _4 | tmp_14;
  # DEBUG tmp => tmp_15
  # DEBUG BEGIN_STMT
  tmp_16 = tmp_15 & 4282384383;
  # DEBUG tmp => tmp_16
  # DEBUG BEGIN_STMT
  _5 = payloadSize_12(D)->payloadBlock2;
  _6 = _5 << 22;
  tmp_17 = _6 | tmp_16;
  # DEBUG tmp => tmp_17
  # DEBUG BEGIN_STMT
  base_9(D)->FDCTRL ={v} tmp_17;

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function FlexCAN_GetMbPayloadSize (FlexCAN_GetMbPayloadSize, funcdef_no=62, decl_uid=9468, cgraph_uid=63, symbol_order=63)

Modification phase of node FlexCAN_GetMbPayloadSize/63
FlexCAN_GetMbPayloadSize (const struct FLEXCAN_Type * base, uint32 maxMsgBuffNum)
{
  uint8 mb_size;
  uint8 i;
  uint8 maxMbBlockNum;
  uint8 can_real_payload;
  long unsigned int _1;
  long unsigned int _2;
  unsigned char _3;
  long unsigned int _4;

  <bb 2> [local count: 312727306]:
  # DEBUG BEGIN_STMT
  # DEBUG arbitration_field_size => 8
  # DEBUG BEGIN_STMT
  # DEBUG ramBlockSize => 512
  # DEBUG BEGIN_STMT
  # DEBUG can_real_payload => 8
  # DEBUG BEGIN_STMT
  # DEBUG maxMbBlockNum => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  # DEBUG BEGIN_STMT
  # DEBUG mb_size => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 5>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  can_real_payload_14 = FlexCAN_GetPayloadSize (base_12(D), i_8);
  # DEBUG can_real_payload => can_real_payload_14
  # DEBUG BEGIN_STMT
  mb_size_15 = can_real_payload_14 + 8;
  # DEBUG mb_size => mb_size_15
  # DEBUG BEGIN_STMT
  _1 = (long unsigned int) mb_size_15;
  _2 = 512 / _1;
  _3 = (unsigned char) _2;
  maxMbBlockNum_16 = _3 + maxMbBlockNum_7;
  # DEBUG maxMbBlockNum => maxMbBlockNum_16
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) maxMbBlockNum_16;
  if (_4 > maxMsgBuffNum_17(D))
    goto <bb 6>; [5.50%]
  else
    goto <bb 4>; [94.50%]

  <bb 4> [local count: 761014520]:
  # DEBUG BEGIN_STMT
  i_18 = i_8 + 1;
  # DEBUG i => i_18

  <bb 5> [local count: 1073741824]:
  # can_real_payload_5 = PHI <8(2), can_real_payload_14(4)>
  # maxMbBlockNum_7 = PHI <0(2), maxMbBlockNum_16(4)>
  # i_8 = PHI <0(2), i_18(4)>
  # DEBUG i => i_8
  # DEBUG maxMbBlockNum => maxMbBlockNum_7
  # DEBUG can_real_payload => can_real_payload_5
  # DEBUG BEGIN_STMT
  if (i_8 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 6>; [25.00%]

  <bb 6> [local count: 312727306]:
  # can_real_payload_6 = PHI <can_real_payload_14(3), can_real_payload_5(5)>
  # DEBUG can_real_payload => can_real_payload_6
  # DEBUG BEGIN_STMT
  return can_real_payload_6;

}



;; Function FlexCAN_LockRxMsgBuff (FlexCAN_LockRxMsgBuff, funcdef_no=63, decl_uid=9406, cgraph_uid=64, symbol_order=64)

Modification phase of node FlexCAN_LockRxMsgBuff/64
FlexCAN_LockRxMsgBuff (const struct FLEXCAN_Type * base, uint32 msgBuffIdx)
{
  const uint32 * flexcan_mb;
  long unsigned int vol.5_6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  flexcan_mb_5 = FlexCAN_GetMsgBuffRegion (base_2(D), msgBuffIdx_3(D));
  # DEBUG flexcan_mb => flexcan_mb_5
  # DEBUG BEGIN_STMT
  vol.5_6 ={v} *flexcan_mb_5;
  return;

}



;; Function FlexCAN_SetMsgBuffIntCmd (FlexCAN_SetMsgBuffIntCmd, funcdef_no=64, decl_uid=9412, cgraph_uid=65, symbol_order=65)

Modification phase of node FlexCAN_SetMsgBuffIntCmd/65
FlexCAN_SetMsgBuffIntCmd (struct FLEXCAN_Type * base, uint8 u8Instance, uint32 msgBuffIdx, boolean enable, boolean bIsIntActive)
{
  uint32 temp;
  long unsigned int _1;
  int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  int _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  long unsigned int _21;
  int _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  int _26;
  long unsigned int _27;
  long unsigned int _28;
  long unsigned int _29;
  long unsigned int _30;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG stat => 0
  # DEBUG BEGIN_STMT
  _1 = msgBuffIdx_37(D) & 31;
  temp_38 = 1 << _1;
  # DEBUG temp => temp_38
  # DEBUG BEGIN_STMT
  if (msgBuffIdx_37(D) <= 31)
    goto <bb 3>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (enable_40(D) != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 4> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _2 = (int) u8Instance_42(D);
  _3 ={v} FlexCAN_Ip_au32ImaskBuff[_2][0];
  _4 = _3 | temp_38;
  FlexCAN_Ip_au32ImaskBuff[_2][0] ={v} _4;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_49(D) != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  _5 ={v} FlexCAN_Ip_au32ImaskBuff[_2][0];
  base_44(D)->IMASK1 ={v} _5;

  <bb 6> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _6 = (int) u8Instance_42(D);
  _7 ={v} FlexCAN_Ip_au32ImaskBuff[_6][0];
  _8 = ~temp_38;
  _9 = _7 & _8;
  FlexCAN_Ip_au32ImaskBuff[_6][0] ={v} _9;
  # DEBUG BEGIN_STMT
  _10 ={v} FlexCAN_Ip_au32ImaskBuff[_6][0];
  base_44(D)->IMASK1 ={v} _10;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();

  <bb 8> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _11 = msgBuffIdx_37(D) + 4294967264;
  if (_11 <= 31)
    goto <bb 9>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 9> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (enable_40(D) != 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 13>; [50.00%]

  <bb 10> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _12 = (int) u8Instance_42(D);
  _13 ={v} FlexCAN_Ip_au32ImaskBuff[_12][1];
  _14 = _13 | temp_38;
  FlexCAN_Ip_au32ImaskBuff[_12][1] ={v} _14;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_49(D) != 0)
    goto <bb 11>; [50.00%]
  else
    goto <bb 12>; [50.00%]

  <bb 11> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  _15 ={v} FlexCAN_Ip_au32ImaskBuff[_12][1];
  base_44(D)->IMASK2 ={v} _15;

  <bb 12> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();
  goto <bb 14>; [100.00%]

  <bb 13> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _16 = (int) u8Instance_42(D);
  _17 ={v} FlexCAN_Ip_au32ImaskBuff[_16][1];
  _18 = ~temp_38;
  _19 = _17 & _18;
  FlexCAN_Ip_au32ImaskBuff[_16][1] ={v} _19;
  # DEBUG BEGIN_STMT
  _20 ={v} FlexCAN_Ip_au32ImaskBuff[_16][1];
  base_44(D)->IMASK2 ={v} _20;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();

  <bb 14> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _21 = msgBuffIdx_37(D) + 4294967232;
  if (_21 <= 31)
    goto <bb 15>; [50.00%]
  else
    goto <bb 20>; [50.00%]

  <bb 15> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (enable_40(D) != 0)
    goto <bb 16>; [50.00%]
  else
    goto <bb 19>; [50.00%]

  <bb 16> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _22 = (int) u8Instance_42(D);
  _23 ={v} FlexCAN_Ip_au32ImaskBuff[_22][2];
  _24 = _23 | temp_38;
  FlexCAN_Ip_au32ImaskBuff[_22][2] ={v} _24;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_49(D) != 0)
    goto <bb 17>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 17> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  _25 ={v} FlexCAN_Ip_au32ImaskBuff[_22][2];
  base_44(D)->IMASK3 ={v} _25;

  <bb 18> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();
  goto <bb 20>; [100.00%]

  <bb 19> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_18 ();
  # DEBUG BEGIN_STMT
  _26 = (int) u8Instance_42(D);
  _27 ={v} FlexCAN_Ip_au32ImaskBuff[_26][2];
  _28 = ~temp_38;
  _29 = _27 & _28;
  FlexCAN_Ip_au32ImaskBuff[_26][2] ={v} _29;
  # DEBUG BEGIN_STMT
  _30 ={v} FlexCAN_Ip_au32ImaskBuff[_26][2];
  base_44(D)->IMASK3 ={v} _30;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_18 ();

  <bb 20> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return 0;

}



;; Function FLEXCAN_ClearMsgBuffIntCmd (FLEXCAN_ClearMsgBuffIntCmd, funcdef_no=65, decl_uid=9384, cgraph_uid=66, symbol_order=66)

Modification phase of node FLEXCAN_ClearMsgBuffIntCmd/66
FLEXCAN_ClearMsgBuffIntCmd (struct FLEXCAN_Type * pBase, uint8 u8Instance, uint32 mb_idx, boolean bIsIntActive)
{
  uint32 temp;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  int _16;
  long unsigned int _17;
  long unsigned int _18;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = mb_idx_25(D) & 31;
  temp_26 = 1 << _1;
  # DEBUG temp => temp_26
  # DEBUG BEGIN_STMT
  if (mb_idx_25(D) <= 31)
    goto <bb 3>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11 ();
  # DEBUG BEGIN_STMT
  _2 ={v} pBase_29(D)->IMASK1;
  _3 = ~temp_26;
  _4 = (int) u8Instance_30(D);
  _5 = _2 & _3;
  FlexCAN_Ip_au32ImaskBuff[_4][0] ={v} _5;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_32(D) != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  _6 ={v} FlexCAN_Ip_au32ImaskBuff[_4][0];
  pBase_29(D)->IMASK1 ={v} _6;

  <bb 5> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11 ();

  <bb 6> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _7 = mb_idx_25(D) + 4294967264;
  if (_7 <= 31)
    goto <bb 7>; [33.00%]
  else
    goto <bb 10>; [67.00%]

  <bb 7> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11 ();
  # DEBUG BEGIN_STMT
  _8 ={v} pBase_29(D)->IMASK2;
  _9 = ~temp_26;
  _10 = (int) u8Instance_30(D);
  _11 = _8 & _9;
  FlexCAN_Ip_au32ImaskBuff[_10][1] ={v} _11;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_32(D) != 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 8> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  _12 ={v} FlexCAN_Ip_au32ImaskBuff[_10][1];
  pBase_29(D)->IMASK2 ={v} _12;

  <bb 9> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11 ();

  <bb 10> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _13 = mb_idx_25(D) + 4294967232;
  if (_13 <= 31)
    goto <bb 11>; [33.00%]
  else
    goto <bb 14>; [67.00%]

  <bb 11> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_11 ();
  # DEBUG BEGIN_STMT
  _14 ={v} pBase_29(D)->IMASK3;
  _15 = ~temp_26;
  _16 = (int) u8Instance_30(D);
  _17 = _14 & _15;
  FlexCAN_Ip_au32ImaskBuff[_16][2] ={v} _17;
  # DEBUG BEGIN_STMT
  if (bIsIntActive_32(D) != 0)
    goto <bb 12>; [50.00%]
  else
    goto <bb 13>; [50.00%]

  <bb 12> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  _18 ={v} FlexCAN_Ip_au32ImaskBuff[_16][2];
  pBase_29(D)->IMASK3 ={v} _18;

  <bb 13> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_11 ();

  <bb 14> [local count: 1073741824]:
  return;

}



;; Function FlexCAN_DisableInterrupts (FlexCAN_DisableInterrupts, funcdef_no=66, decl_uid=9414, cgraph_uid=67, symbol_order=67)

Modification phase of node FlexCAN_DisableInterrupts/67
FlexCAN_DisableInterrupts (struct FLEXCAN_Type * pBase)
{
  uint32 u32MaxMbCrtlNum;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  u32MaxMbCrtlNum_5 = FlexCAN_GetMaxMbNum (pBase_4(D));
  # DEBUG u32MaxMbCrtlNum => u32MaxMbCrtlNum_5
  # DEBUG BEGIN_STMT
  pBase_4(D)->IMASK1 ={v} 0;
  # DEBUG BEGIN_STMT
  if (u32MaxMbCrtlNum_5 > 32)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  pBase_4(D)->IMASK2 ={v} 0;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (u32MaxMbCrtlNum_5 > 64)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  pBase_4(D)->IMASK3 ={v} 0;

  <bb 6> [local count: 1073741824]:
  return;

}



;; Function FlexCAN_EnableInterrupts (FlexCAN_EnableInterrupts, funcdef_no=67, decl_uid=9417, cgraph_uid=68, symbol_order=68)

Modification phase of node FlexCAN_EnableInterrupts/68
FlexCAN_EnableInterrupts (struct FLEXCAN_Type * pBase, uint8 u8Instance)
{
  uint32 u32MaxMbCrtlNum;
  int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  u32MaxMbCrtlNum_9 = FlexCAN_GetMaxMbNum (pBase_8(D));
  # DEBUG u32MaxMbCrtlNum => u32MaxMbCrtlNum_9
  # DEBUG BEGIN_STMT
  _1 = (int) u8Instance_10(D);
  _2 ={v} FlexCAN_Ip_au32ImaskBuff[_1][0];
  pBase_8(D)->IMASK1 ={v} _2;
  # DEBUG BEGIN_STMT
  if (u32MaxMbCrtlNum_9 > 32)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _3 ={v} FlexCAN_Ip_au32ImaskBuff[_1][1];
  pBase_8(D)->IMASK2 ={v} _3;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (u32MaxMbCrtlNum_9 > 64)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _4 ={v} FlexCAN_Ip_au32ImaskBuff[_1][2];
  pBase_8(D)->IMASK3 ={v} _4;

  <bb 6> [local count: 1073741824]:
  return;

}



;; Function FlexCAN_SetRxMsgBuff (FlexCAN_SetRxMsgBuff, funcdef_no=68, decl_uid=9434, cgraph_uid=69, symbol_order=69)

Modification phase of node FlexCAN_SetRxMsgBuff/69
FlexCAN_SetRxMsgBuff (const struct FLEXCAN_Type * base, uint32 msgBuffIdx, const struct Flexcan_Ip_MsbuffCodeStatusType * cs, uint32 msgId)
{
  volatile uint32 * flexcan_mb;
  <unnamed type> _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  flexcan_mb_34 = FlexCAN_GetMsgBuffRegion (base_31(D), msgBuffIdx_32(D));
  # DEBUG flexcan_mb => flexcan_mb_34
  # DEBUG BEGIN_STMT
  # DEBUG flexcan_mb_id => flexcan_mb_34 + 4
  # DEBUG BEGIN_STMT
  *flexcan_mb_34 ={v} 0;
  # DEBUG BEGIN_STMT
  MEM[(volatile uint32 *)flexcan_mb_34 + 4B] ={v} 0;
  # DEBUG BEGIN_STMT
  _1 = cs_37(D)->msgIdType;
  if (_1 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 4>; [66.00%]

  <bb 3> [local count: 365072224]:
  # DEBUG BEGIN_STMT
  _2 ={v} *flexcan_mb_34;
  _3 = _2 | 2097152;
  *flexcan_mb_34 ={v} _3;
  # DEBUG BEGIN_STMT
  _4 ={v} *flexcan_mb_34;
  _5 = _4 & 4290772991;
  *flexcan_mb_34 ={v} _5;
  # DEBUG BEGIN_STMT
  _6 ={v} MEM[(volatile uint32 *)flexcan_mb_34 + 4B];
  _7 = _6 & 3758096384;
  MEM[(volatile uint32 *)flexcan_mb_34 + 4B] ={v} _7;
  # DEBUG BEGIN_STMT
  _8 ={v} MEM[(volatile uint32 *)flexcan_mb_34 + 4B];
  _9 = msgId_41(D) & 536870911;
  _10 = _8 | _9;
  MEM[(volatile uint32 *)flexcan_mb_34 + 4B] ={v} _10;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (_1 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _11 ={v} *flexcan_mb_34;
  _12 = _11 & 4288675839;
  *flexcan_mb_34 ={v} _12;
  # DEBUG BEGIN_STMT
  _13 ={v} MEM[(volatile uint32 *)flexcan_mb_34 + 4B];
  _14 = _13 & 3758358527;
  MEM[(volatile uint32 *)flexcan_mb_34 + 4B] ={v} _14;
  # DEBUG BEGIN_STMT
  _15 ={v} MEM[(volatile uint32 *)flexcan_mb_34 + 4B];
  _16 = msgId_41(D) << 18;
  _17 = _16 & 536608768;
  _18 = _15 | _17;
  MEM[(volatile uint32 *)flexcan_mb_34 + 4B] ={v} _18;

  <bb 6> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _19 = cs_37(D)->code;
  if (_19 != 15)
    goto <bb 7>; [66.00%]
  else
    goto <bb 8>; [34.00%]

  <bb 7> [local count: 708669601]:
  # DEBUG BEGIN_STMT
  _20 ={v} *flexcan_mb_34;
  _21 = _20 & 4043309055;
  *flexcan_mb_34 ={v} _21;
  # DEBUG BEGIN_STMT
  _22 ={v} *flexcan_mb_34;
  _23 = cs_37(D)->code;
  _24 = _23 << 24;
  _25 = _24 & 251658240;
  _26 = _22 | _25;
  *flexcan_mb_34 ={v} _26;

  <bb 8> [local count: 1073741824]:
  return;

}



;; Function FlexCAN_GetMsgBuffTimestamp (FlexCAN_GetMsgBuffTimestamp, funcdef_no=69, decl_uid=9437, cgraph_uid=70, symbol_order=70)

Modification phase of node FlexCAN_GetMsgBuffTimestamp/70
FlexCAN_GetMsgBuffTimestamp (const struct FLEXCAN_Type * base, uint32 msgBuffIdx)
{
  const uint32 * Flexcan_Mb;
  uint32 TimeStamp;
  long unsigned int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TimeStamp => 0
  # DEBUG BEGIN_STMT
  Flexcan_Mb_6 = FlexCAN_GetMsgBuffRegion (base_3(D), msgBuffIdx_4(D));
  # DEBUG Flexcan_Mb => Flexcan_Mb_6
  # DEBUG BEGIN_STMT
  _1 ={v} *Flexcan_Mb_6;
  TimeStamp_7 = _1 & 65535;
  # DEBUG TimeStamp => TimeStamp_7
  # DEBUG BEGIN_STMT
  return TimeStamp_7;

}



;; Function FlexCAN_GetMsgBuff (FlexCAN_GetMsgBuff, funcdef_no=70, decl_uid=9441, cgraph_uid=71, symbol_order=71)

Modification phase of node FlexCAN_GetMsgBuff/71
FlexCAN_GetMsgBuff (const struct FLEXCAN_Type * base, uint32 msgBuffIdx, struct Flexcan_Ip_MsgBuffType * msgBuff)
{
  uint8 Payload_Size;
  uint8 Flexcan_Mb_Dlc_Value;
  uint32 MbWord;
  uint32 * MsgBuff_Data_32;
  const uint32 * Flexcan_Mb;
  uint8 i;
  long unsigned int _1;
  long unsigned int _2;
  unsigned char _3;
  unsigned char _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  unsigned char _11;
  unsigned int _12;
  unsigned int _13;
  const uint32 * _14;
  long unsigned int _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  uint32 * _23;
  long unsigned int _24;
  unsigned int _25;
  unsigned int _26;
  unsigned int _27;
  unsigned char _28;
  sizetype _29;
  const uint8 * _30;
  int _31;
  unsigned char _32;
  sizetype _48;
  sizetype _58;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Flexcan_Mb_44 = FlexCAN_GetMsgBuffRegion (base_41(D), msgBuffIdx_42(D));
  # DEBUG Flexcan_Mb => Flexcan_Mb_44
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Id => Flexcan_Mb_44 + 4
  # DEBUG BEGIN_STMT
  # DEBUG D#1 => Flexcan_Mb_44 + 8
  # DEBUG Flexcan_Mb_Data => D#1
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Data_32 => D#1
  # DEBUG BEGIN_STMT
  MsgBuff_Data_32_46 = &msgBuff_45(D)->data;
  # DEBUG MsgBuff_Data_32 => MsgBuff_Data_32_46
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 ={v} *Flexcan_Mb_44;
  _2 = _1 >> 16;
  _3 = (unsigned char) _2;
  Flexcan_Mb_Dlc_Value_47 = _3 & 15;
  # DEBUG Flexcan_Mb_Dlc_Value => Flexcan_Mb_Dlc_Value_47
  # DEBUG BEGIN_STMT
  Payload_Size_49 = FlexCAN_ComputePayloadSize (Flexcan_Mb_Dlc_Value_47);
  # DEBUG Payload_Size => Payload_Size_49
  # DEBUG BEGIN_STMT
  _4 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  if (_4 < Payload_Size_49)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 38976828]:
  # DEBUG BEGIN_STMT
  Payload_Size_52 = FlexCAN_GetMbPayloadSize (base_41(D), msgBuffIdx_42(D));
  # DEBUG Payload_Size => Payload_Size_52

  <bb 4> [local count: 118111600]:
  # Payload_Size_35 = PHI <Payload_Size_49(2), Payload_Size_52(3)>
  # DEBUG Payload_Size => Payload_Size_35
  # DEBUG BEGIN_STMT
  msgBuff_45(D)->dataLen = Payload_Size_35;
  # DEBUG BEGIN_STMT
  _5 ={v} *Flexcan_Mb_44;
  msgBuff_45(D)->cs = _5;
  # DEBUG BEGIN_STMT
  _6 = _5 & 2097152;
  if (_6 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _7 ={v} MEM[(const uint32 *)Flexcan_Mb_44 + 4B];
  msgBuff_45(D)->msgId = _7;
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _8 ={v} MEM[(const uint32 *)Flexcan_Mb_44 + 4B];
  _9 = _8 >> 18;
  msgBuff_45(D)->msgId = _9;

  <bb 7> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _10 = _5 & 65535;
  msgBuff_45(D)->time_stamp = _10;
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _11 = i_33 >> 2;
  _12 = (unsigned int) _11;
  _13 = _12 * 4;
  _48 = _13 + 8;
  _14 = Flexcan_Mb_44 + _48;
  MbWord_61 ={v} *_14;
  # DEBUG MbWord => MbWord_61
  # DEBUG BEGIN_STMT
  _15 = MbWord_61 >> 24;
  _16 = MbWord_61 >> 8;
  _17 = _16 & 65280;
  _18 = _15 | _17;
  _19 = MbWord_61 << 8;
  _20 = _19 & 16711680;
  _21 = _18 | _20;
  _22 = MbWord_61 << 24;
  _23 = MsgBuff_Data_32_46 + _13;
  _24 = _21 | _22;
  *_23 = _24;
  # DEBUG BEGIN_STMT
  i_63 = i_33 + 4;
  # DEBUG i => i_63

  <bb 9> [local count: 1073741824]:
  # i_33 = PHI <0(7), i_63(8)>
  # DEBUG i => i_33
  # DEBUG BEGIN_STMT
  _25 = (unsigned int) i_33;
  _26 = (unsigned int) Payload_Size_35;
  _27 = _26 & 4294967292;
  if (_25 < _27)
    goto <bb 8>; [89.00%]
  else
    goto <bb 13>; [11.00%]

  <bb 13> [local count: 118111600]:
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _28 = i_34 ^ 3;
  _29 = (sizetype) _28;
  _58 = _29 + 8;
  _30 = Flexcan_Mb_44 + _58;
  _31 = (int) i_34;
  _32 ={v} *_30;
  msgBuff_45(D)->data[_31] = _32;
  # DEBUG BEGIN_STMT
  i_60 = i_34 + 1;
  # DEBUG i => i_60

  <bb 11> [local count: 1073741824]:
  # i_34 = PHI <i_60(10), i_33(13)>
  # DEBUG i => i_34
  # DEBUG BEGIN_STMT
  if (i_34 < Payload_Size_35)
    goto <bb 10>; [89.00%]
  else
    goto <bb 12>; [11.00%]

  <bb 12> [local count: 118111600]:
  return;

}



;; Function FlexCAN_SetTxMsgBuff (FlexCAN_SetTxMsgBuff, funcdef_no=71, decl_uid=9423, cgraph_uid=72, symbol_order=72)

Modification phase of node FlexCAN_SetTxMsgBuff/72
FlexCAN_SetTxMsgBuff (volatile uint32 * const pMbAddr, const struct Flexcan_Ip_MsbuffCodeStatusType * cs, uint32 msgId, const uint8 * msgData, const boolean isRemote)
{
  volatile uint8 * Flexcan_Mb_Data;
  uint8 Payload_Size;
  uint8 Dlc_Value;
  uint32 DataByte;
  uint32 Flexcan_Mb_Config;
  long unsigned int _1;
  unsigned char _2;
  long unsigned int _3;
  long unsigned int _4;
  const uint32 * _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  volatile uint32 * _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  const uint8 * _19;
  long unsigned int _20;
  volatile uint8 * _21;
  unsigned char _22;
  long unsigned int _23;
  long unsigned int _24;
  volatile uint8 * _25;
  unsigned char _26;
  long unsigned int _27;
  <unnamed type> _28;
  long unsigned int _29;
  long unsigned int _30;
  long unsigned int _31;
  long unsigned int _32;
  long unsigned int _33;
  long unsigned int _34;
  long unsigned int _35;
  long unsigned int _36;
  long unsigned int _37;
  long unsigned int _38;
  long unsigned int _39;
  long unsigned int _40;
  long unsigned int _41;
  long unsigned int _42;
  long unsigned int _43;
  _Bool _44;
  long unsigned int _45;
  long unsigned int _46;
  long unsigned int _47;
  long unsigned int _48;
  long unsigned int _49;
  _Bool _50;
  long unsigned int _51;
  long unsigned int _52;
  long unsigned int _68;
  sizetype _70;
  long unsigned int _72;

  <bb 2> [local count: 168730857]:
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Config => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb => pMbAddr_69(D)
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Id => pMbAddr_69(D) + 4
  # DEBUG BEGIN_STMT
  Flexcan_Mb_Data_71 = pMbAddr_69(D) + 8;
  # DEBUG Flexcan_Mb_Data => Flexcan_Mb_Data_71
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Data_32 => Flexcan_Mb_Data_71
  # DEBUG BEGIN_STMT
  # DEBUG MsgData_32 => msgData_73(D)
  # DEBUG BEGIN_STMT
  *pMbAddr_69(D) ={v} 134217728;
  # DEBUG BEGIN_STMT
  MEM[(volatile uint32 *)pMbAddr_69(D) + 4B] ={v} 0;
  # DEBUG BEGIN_STMT
  _1 = cs_77(D)->dataLen;
  _2 = (unsigned char) _1;
  Dlc_Value_78 = FlexCAN_ComputeDLCValue (_2);
  # DEBUG Dlc_Value => Dlc_Value_78
  # DEBUG BEGIN_STMT
  if (msgData_73(D) != 0B)
    goto <bb 27>; [70.00%]
  else
    goto <bb 10>; [30.00%]

  <bb 27> [local count: 118111600]:
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630226]:
  # DEBUG BEGIN_STMT
  _3 = DataByte_58 >> 2;
  _4 = _3 * 4;
  _5 = msgData_73(D) + _4;
  _6 = *_5;
  _7 = _6 >> 24;
  _8 = _6 >> 8;
  _9 = _8 & 65280;
  _10 = _7 | _9;
  _11 = _6 << 8;
  _12 = _11 & 16711680;
  _13 = _10 | _12;
  _14 = _6 << 24;
  _70 = _4 + 8;
  _15 = pMbAddr_69(D) + _70;
  _16 = _13 | _14;
  *_15 ={v} _16;
  # DEBUG BEGIN_STMT
  DataByte_85 = DataByte_58 + 4;
  # DEBUG DataByte => DataByte_85

  <bb 4> [local count: 1073741824]:
  # DataByte_58 = PHI <DataByte_85(3), 0(27)>
  # DEBUG DataByte => DataByte_58
  # DEBUG BEGIN_STMT
  _17 = cs_77(D)->dataLen;
  _18 = _17 & 4294967292;
  if (_18 > DataByte_58)
    goto <bb 3>; [89.00%]
  else
    goto <bb 26>; [11.00%]

  <bb 26> [local count: 118111600]:
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 955630226]:
  # DEBUG BEGIN_STMT
  _19 = msgData_73(D) + DataByte_59;
  _20 = DataByte_59 ^ 3;
  _21 = Flexcan_Mb_Data_71 + _20;
  _22 = *_19;
  *_21 ={v} _22;
  # DEBUG BEGIN_STMT
  DataByte_83 = DataByte_59 + 1;
  # DEBUG DataByte => DataByte_83

  <bb 6> [local count: 1073741824]:
  # DataByte_59 = PHI <DataByte_83(5), DataByte_58(26)>
  # DEBUG DataByte => DataByte_59
  # DEBUG BEGIN_STMT
  _23 = cs_77(D)->dataLen;
  if (_23 > DataByte_59)
    goto <bb 5>; [89.00%]
  else
    goto <bb 7>; [11.00%]

  <bb 7> [local count: 118111600]:
  # _72 = PHI <_23(6)>
  # DEBUG BEGIN_STMT
  Payload_Size_79 = FlexCAN_ComputePayloadSize (Dlc_Value_78);
  # DEBUG Payload_Size => Payload_Size_79
  # DEBUG BEGIN_STMT
  # DEBUG DataByte => _72
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 955630226]:
  # DEBUG BEGIN_STMT
  _24 = DataByte_60 ^ 3;
  _25 = Flexcan_Mb_Data_71 + _24;
  _26 = cs_77(D)->fd_padding;
  *_25 ={v} _26;
  # DEBUG BEGIN_STMT
  DataByte_81 = DataByte_60 + 1;
  # DEBUG DataByte => DataByte_81

  <bb 9> [local count: 1073741824]:
  # DataByte_60 = PHI <_72(7), DataByte_81(8)>
  # DEBUG DataByte => DataByte_60
  # DEBUG BEGIN_STMT
  _27 = (long unsigned int) Payload_Size_79;
  if (_27 > DataByte_60)
    goto <bb 8>; [89.00%]
  else
    goto <bb 10>; [11.00%]

  <bb 10> [local count: 168730857]:
  # DEBUG BEGIN_STMT
  _28 = cs_77(D)->msgIdType;
  if (_28 == 1)
    goto <bb 11>; [34.00%]
  else
    goto <bb 12>; [66.00%]

  <bb 11> [local count: 57368492]:
  # DEBUG BEGIN_STMT
  _29 ={v} MEM[(volatile uint32 *)pMbAddr_69(D) + 4B];
  _30 = _29 & 3758096384;
  MEM[(volatile uint32 *)pMbAddr_69(D) + 4B] ={v} _30;
  # DEBUG BEGIN_STMT
  _31 ={v} MEM[(volatile uint32 *)pMbAddr_69(D) + 4B];
  _32 = msgId_87(D) & 536870911;
  _33 = _31 | _32;
  MEM[(volatile uint32 *)pMbAddr_69(D) + 4B] ={v} _33;
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Config => 6291456

  <bb 12> [local count: 168730857]:
  # Flexcan_Mb_Config_53 = PHI <0(10), 6291456(11)>
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_53
  # DEBUG BEGIN_STMT
  if (_28 == 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 13> [local count: 84365428]:
  # DEBUG BEGIN_STMT
  _34 ={v} MEM[(volatile uint32 *)pMbAddr_69(D) + 4B];
  _35 = _34 & 3758358527;
  MEM[(volatile uint32 *)pMbAddr_69(D) + 4B] ={v} _35;
  # DEBUG BEGIN_STMT
  _36 ={v} MEM[(volatile uint32 *)pMbAddr_69(D) + 4B];
  _37 = msgId_87(D) << 18;
  _38 = _37 & 536608768;
  _39 = _36 | _38;
  MEM[(volatile uint32 *)pMbAddr_69(D) + 4B] ={v} _39;
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Config => 0

  <bb 14> [local count: 168730857]:
  # Flexcan_Mb_Config_54 = PHI <Flexcan_Mb_Config_53(12), 0(13)>
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_54
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_54
  # DEBUG BEGIN_STMT
  _40 = (long unsigned int) Dlc_Value_78;
  _41 = _40 << 16;
  _42 = _41 & 983040;
  Flexcan_Mb_Config_91 = _42 | Flexcan_Mb_Config_54;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_91
  # DEBUG BEGIN_STMT
  _43 = cs_77(D)->code;
  if (_43 != 15)
    goto <bb 15>; [66.00%]
  else
    goto <bb 25>; [34.00%]

  <bb 15> [local count: 111362365]:
  # DEBUG BEGIN_STMT
  if (_43 == 28)
    goto <bb 16>; [34.00%]
  else
    goto <bb 17>; [66.00%]

  <bb 16> [local count: 37863204]:
  # DEBUG BEGIN_STMT
  Flexcan_Mb_Config_94 = Flexcan_Mb_Config_91 | 1048576;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_94
  goto <bb 19>; [100.00%]

  <bb 17> [local count: 73499160]:
  # DEBUG BEGIN_STMT
  if (isRemote_92(D) != 0)
    goto <bb 18>; [50.00%]
  else
    goto <bb 19>; [50.00%]

  <bb 18> [local count: 36749580]:
  # DEBUG BEGIN_STMT
  Flexcan_Mb_Config_93 = Flexcan_Mb_Config_91 | 1048576;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_93

  <bb 19> [local count: 111362365]:
  # Flexcan_Mb_Config_55 = PHI <Flexcan_Mb_Config_94(16), Flexcan_Mb_Config_91(17), Flexcan_Mb_Config_93(18)>
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_55
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_55
  # DEBUG BEGIN_STMT
  _44 = cs_77(D)->fd_enable;
  if (_44 != 0)
    goto <bb 20>; [50.00%]
  else
    goto <bb 21>; [50.00%]

  <bb 20> [local count: 55681182]:
  # DEBUG BEGIN_STMT
  _45 = _43 << 24;
  _46 = _45 & 251658240;
  _47 = _46 | Flexcan_Mb_Config_55;
  # DEBUG Flexcan_Mb_Config => _47 | 2147483648
  # DEBUG BEGIN_STMT
  _68 = _47 & 4293918719;
  Flexcan_Mb_Config_96 = _68 | 2147483648;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_96
  goto <bb 22>; [100.00%]

  <bb 21> [local count: 55681182]:
  # DEBUG BEGIN_STMT
  _48 = _43 << 24;
  _49 = _48 & 251658240;
  Flexcan_Mb_Config_95 = _49 | Flexcan_Mb_Config_55;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_95

  <bb 22> [local count: 111362365]:
  # Flexcan_Mb_Config_56 = PHI <Flexcan_Mb_Config_96(20), Flexcan_Mb_Config_95(21)>
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_56
  # DEBUG BEGIN_STMT
  _50 = cs_77(D)->enable_brs;
  if (_50 != 0)
    goto <bb 23>; [50.00%]
  else
    goto <bb 24>; [50.00%]

  <bb 23> [local count: 55681182]:
  # DEBUG BEGIN_STMT
  Flexcan_Mb_Config_97 = Flexcan_Mb_Config_56 | 1073741824;
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_97

  <bb 24> [local count: 111362365]:
  # Flexcan_Mb_Config_57 = PHI <Flexcan_Mb_Config_56(22), Flexcan_Mb_Config_97(23)>
  # DEBUG Flexcan_Mb_Config => Flexcan_Mb_Config_57
  # DEBUG BEGIN_STMT
  _51 ={v} *pMbAddr_69(D);
  _52 = _51 | Flexcan_Mb_Config_57;
  *pMbAddr_69(D) ={v} _52;

  <bb 25> [local count: 168730857]:
  return;

}



;; Function FlexCAN_SetMaxMsgBuffNum (FlexCAN_SetMaxMsgBuffNum, funcdef_no=72, decl_uid=9429, cgraph_uid=73, symbol_order=73)

Modification phase of node FlexCAN_SetMaxMsgBuffNum/73
FlexCAN_SetMaxMsgBuffNum (struct FLEXCAN_Type * base, uint32 maxMsgBuffNum)
{
  Flexcan_Ip_StatusType Status;
  uint32 ValEndRam;
  uint32 ValEndMb;
  uint8 Can_Real_Payload;
  volatile uint32 * Flexcan_Mb;
  const uint32 * ValEndMbPointer;
  const uint32 * RAM;
  uint32 DataByte;
  uint8 MsgBuffIdx;
  long unsigned int base.7_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int ValEndMbPointer.8_5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  const uint32 * _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  volatile uint8 * _16;
  long unsigned int _17;
  long unsigned int _18;
  sizetype _26;

  <bb 2> [local count: 69103256]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  base.7_1 = (long unsigned int) base_24(D);
  _2 = base.7_1 + 128;
  RAM_25 = (const uint32 *) _2;
  # DEBUG RAM => RAM_25
  # DEBUG BEGIN_STMT
  # DEBUG ValEndMbPointer => 0B
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb => 0B
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Id => 0B
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Data => 0B
  # DEBUG BEGIN_STMT
  # DEBUG Arbitration_Field_Size => 8
  # DEBUG BEGIN_STMT
  _3 = maxMsgBuffNum_28(D) + 4294967295;
  Can_Real_Payload_31 = FlexCAN_GetMbPayloadSize (base_24(D), _3);
  # DEBUG Can_Real_Payload => Can_Real_Payload_31
  # DEBUG BEGIN_STMT
  # DEBUG ValEndMb => 0
  # DEBUG BEGIN_STMT
  # DEBUG ValEndRam => 0
  # DEBUG BEGIN_STMT
  # DEBUG Status => 0
  # DEBUG BEGIN_STMT
  ValEndMbPointer_33 = FlexCAN_GetMsgBuffRegion (base_24(D), _3);
  # DEBUG ValEndMbPointer => ValEndMbPointer_33
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) Can_Real_Payload_31;
  ValEndMbPointer.8_5 = (long unsigned int) ValEndMbPointer_33;
  _6 = _4 + ValEndMbPointer.8_5;
  ValEndMb_34 = _6 + 8;
  # DEBUG ValEndMb => ValEndMb_34
  # DEBUG BEGIN_STMT
  _7 = FlexCAN_GetMaxMbNum (base_24(D));
  _8 = _7 * 16;
  _9 = RAM_25 + _8;
  ValEndRam_35 = (uint32) _9;
  # DEBUG ValEndRam => ValEndRam_35
  # DEBUG BEGIN_STMT
  if (ValEndMb_34 > ValEndRam_35)
    goto <bb 10>; [35.00%]
  else
    goto <bb 3>; [65.00%]

  <bb 3> [local count: 44917117]:
  if (_7 < maxMsgBuffNum_28(D))
    goto <bb 10>; [35.00%]
  else
    goto <bb 4>; [65.00%]

  <bb 4> [local count: 29196126]:
  # DEBUG Status => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _10 ={v} base_24(D)->MCR;
  _11 = _10 & 4294967168;
  _12 = _3 & 127;
  _13 = _11 | _12;
  base_24(D)->MCR ={v} _13;
  # DEBUG BEGIN_STMT
  _14 ={v} base_24(D)->MCR;
  _15 = _14 & 536870912;
  if (_15 == 0)
    goto <bb 11>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 11> [local count: 14598063]:
  goto <bb 9>; [100.00%]

  <bb 5> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  Flexcan_Mb_38 = FlexCAN_GetMsgBuffRegion (base_24(D), _18);
  # DEBUG Flexcan_Mb => Flexcan_Mb_38
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Id => Flexcan_Mb_38 + 4
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Data => Flexcan_Mb_38 + 8
  # DEBUG BEGIN_STMT
  *Flexcan_Mb_38 ={v} 0;
  # DEBUG BEGIN_STMT
  MEM[(volatile uint32 *)Flexcan_Mb_38 + 4B] ={v} 0;
  # DEBUG BEGIN_STMT
  Can_Real_Payload_42 = FlexCAN_GetMbPayloadSize (base_24(D), _18);
  # DEBUG Can_Real_Payload => Can_Real_Payload_42
  # DEBUG BEGIN_STMT
  # DEBUG DataByte => 0
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _26 = DataByte_20 + 8;
  _16 = Flexcan_Mb_38 + _26;
  *_16 ={v} 0;
  # DEBUG BEGIN_STMT
  DataByte_45 = DataByte_20 + 1;
  # DEBUG DataByte => DataByte_45

  <bb 7> [local count: 1073741824]:
  # DataByte_20 = PHI <0(5), DataByte_45(6)>
  # DEBUG DataByte => DataByte_20
  # DEBUG BEGIN_STMT
  _17 = (long unsigned int) Can_Real_Payload_42;
  if (_17 > DataByte_20)
    goto <bb 6>; [89.00%]
  else
    goto <bb 8>; [11.00%]

  <bb 8> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  MsgBuffIdx_43 = MsgBuffIdx_19 + 1;
  # DEBUG MsgBuffIdx => MsgBuffIdx_43

  <bb 9> [local count: 132709663]:
  # MsgBuffIdx_19 = PHI <MsgBuffIdx_43(8), 0(11)>
  # DEBUG MsgBuffIdx => MsgBuffIdx_19
  # DEBUG BEGIN_STMT
  _18 = (long unsigned int) MsgBuffIdx_19;
  if (_18 < maxMsgBuffNum_28(D))
    goto <bb 5>; [89.00%]
  else
    goto <bb 10>; [11.00%]

  <bb 10> [local count: 69103257]:
  # Status_27 = PHI <4(3), 0(4), 0(9), 4(2)>
  # DEBUG Status => NULL
  # DEBUG BEGIN_STMT
  return Status_27;

}



;; Function FlexCAN_SetOperationMode (FlexCAN_SetOperationMode, funcdef_no=73, decl_uid=9562, cgraph_uid=74, symbol_order=74)

Modification phase of node FlexCAN_SetOperationMode/74
FlexCAN_SetOperationMode (struct FLEXCAN_Type * base, Flexcan_Ip_ModesType mode)
{
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _20;
  long unsigned int _21;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  switch (mode_12(D)) <default: <L5> [25.00%], case 0: <L0> [25.00%], case 1: <L1> [25.00%], case 2: <L2> [25.00%]>

  <bb 3> [local count: 268435456]:
<L0>:
  # DEBUG BEGIN_STMT
  _1 ={v} base_14(D)->CTRL1;
  _2 = _1 & 4294967287;
  base_14(D)->CTRL1 ={v} _2;
  # DEBUG BEGIN_STMT
  _3 ={v} base_14(D)->CTRL1;
  _4 = _3 & 4294963199;
  base_14(D)->CTRL1 ={v} _4;
  # DEBUG BEGIN_STMT
  goto <bb 6>; [100.00%]

  <bb 4> [local count: 268435456]:
<L1>:
  # DEBUG BEGIN_STMT
  _5 ={v} base_14(D)->CTRL1;
  _6 = _5 | 8;
  base_14(D)->CTRL1 ={v} _6;
  # DEBUG BEGIN_STMT
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 268435456]:
<L2>:
  # DEBUG BEGIN_STMT
  _7 ={v} base_14(D)->CTRL1;
  _8 = _7 | 4096;
  base_14(D)->CTRL1 ={v} _8;
  # DEBUG BEGIN_STMT
  _9 ={v} base_14(D)->CTRL1;
  _10 = _9 & 4294967287;
  base_14(D)->CTRL1 ={v} _10;
  # DEBUG BEGIN_STMT
  # DEBUG base => base_14(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetSelfReception
  # DEBUG BEGIN_STMT
  _20 ={v} base_14(D)->MCR;
  _21 = _20 & 4294836223;
  base_14(D)->MCR ={v} _21;

  <bb 6> [local count: 1073741824]:
<L5>:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  return;

}



;; Function FlexCAN_SetRxFifoFilter (FlexCAN_SetRxFifoFilter, funcdef_no=74, decl_uid=9394, cgraph_uid=75, symbol_order=75)

Modification phase of node FlexCAN_SetRxFifoFilter/75
FlexCAN_SetRxFifoFilter (struct FLEXCAN_Type * base, Flexcan_Ip_RxFifoIdElementFormatType idFormat, const struct Flexcan_Ip_IdTableType * idFilterTable)
{
  volatile uint32 * FilterTable;
  uint32 Val;
  uint32 Val2;
  uint32 Val1;
  uint32 NumOfFilters;
  uint32 j;
  uint32 i;
  long unsigned int base.11_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  const struct Flexcan_Ip_IdTableType * _8;
  _Bool _9;
  _Bool _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  volatile uint32 * _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  volatile uint32 * _21;
  long unsigned int _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;
  long unsigned int _27;
  long unsigned int _28;
  const struct Flexcan_Ip_IdTableType * _29;
  _Bool _30;
  sizetype _31;
  sizetype _32;
  const struct Flexcan_Ip_IdTableType * _33;
  _Bool _34;
  _Bool _35;
  long unsigned int _36;
  long unsigned int _37;
  long unsigned int _38;
  long unsigned int _39;
  long unsigned int _40;
  volatile uint32 * _41;
  long unsigned int _42;
  long unsigned int _43;
  long unsigned int _44;
  long unsigned int _45;
  long unsigned int _46;
  volatile uint32 * _47;
  long unsigned int _48;
  _Bool _49;
  long unsigned int _50;
  volatile uint32 * _51;
  long unsigned int _52;
  long unsigned int _53;
  long unsigned int _54;
  long unsigned int _55;
  long unsigned int _56;
  long unsigned int _57;
  long unsigned int _58;
  volatile uint32 * _59;
  long unsigned int _60;
  long unsigned int _61;
  long unsigned int _62;
  long unsigned int _63;
  long unsigned int _64;
  long unsigned int _65;
  long unsigned int _66;
  long unsigned int _67;
  long unsigned int _68;
  long unsigned int _69;
  long unsigned int _70;
  long unsigned int _71;
  const struct Flexcan_Ip_IdTableType * _72;
  _Bool _73;
  long unsigned int _74;
  long unsigned int _75;
  long unsigned int _76;
  long unsigned int _77;
  volatile uint32 * _78;
  long unsigned int _79;
  long unsigned int _80;
  long unsigned int _81;
  long unsigned int _82;
  volatile uint32 * _83;
  sizetype _84;
  sizetype _85;
  const struct Flexcan_Ip_IdTableType * _86;
  _Bool _87;
  long unsigned int _88;
  volatile uint32 * _89;
  long unsigned int _90;
  long unsigned int _91;
  long unsigned int _92;
  long unsigned int _93;
  long unsigned int _94;
  long unsigned int _95;
  long unsigned int _96;
  volatile uint32 * _97;
  long unsigned int _98;
  long unsigned int _99;
  long unsigned int _100;
  long unsigned int _101;
  long unsigned int _102;
  long unsigned int _103;
  sizetype _104;
  sizetype _105;
  const struct Flexcan_Ip_IdTableType * _106;
  _Bool _107;
  long unsigned int _108;
  volatile uint32 * _109;
  long unsigned int _110;
  long unsigned int _111;
  long unsigned int _112;
  long unsigned int _113;
  long unsigned int _114;
  long unsigned int _115;
  long unsigned int _116;
  volatile uint32 * _117;
  long unsigned int _118;
  long unsigned int _119;
  long unsigned int _120;
  long unsigned int _121;
  long unsigned int _122;
  long unsigned int _123;
  sizetype _124;
  sizetype _125;
  const struct Flexcan_Ip_IdTableType * _126;
  _Bool _127;
  long unsigned int _128;
  volatile uint32 * _129;
  long unsigned int _130;
  long unsigned int _131;
  long unsigned int _132;
  long unsigned int _133;
  long unsigned int _134;
  long unsigned int _135;
  volatile uint32 * _136;
  long unsigned int _137;
  long unsigned int _138;
  long unsigned int _139;
  long unsigned int _140;
  long unsigned int _141;
  long unsigned int _142;
  long unsigned int _143;
  long unsigned int _144;
  long unsigned int _145;

  <bb 2> [local count: 590557992]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG Val1 => 0
  # DEBUG Val2 => 0
  # DEBUG Val => 0
  # DEBUG BEGIN_STMT
  base.11_1 = (long unsigned int) base_165(D);
  _2 = base.11_1 + 224;
  FilterTable_166 = (volatile uint32 *) _2;
  # DEBUG FilterTable => FilterTable_166
  # DEBUG BEGIN_STMT
  _3 ={v} base_165(D)->CTRL2;
  _4 = _3 >> 24;
  NumOfFilters_168 = _4 & 15;
  # DEBUG NumOfFilters => NumOfFilters_168
  # DEBUG BEGIN_STMT
  switch (idFormat_169(D)) <default: <L42> [20.00%], case 0: <L0> [20.00%], case 1: <L9> [20.00%], case 2: <L23> [20.00%], case 3: <L39> [20.00%]>

  <bb 3> [local count: 118111600]:
<L0>:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  _5 ={v} base_165(D)->MCR;
  _6 = _5 & 4294966527;
  base_165(D)->MCR ={v} _6;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 10>; [100.00%]

  <bb 4> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  # DEBUG Val => 0
  # DEBUG BEGIN_STMT
  _7 = i_146 * 8;
  _8 = idFilterTable_176(D) + _7;
  _9 = _8->isRemoteFrame;
  if (_9 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  # DEBUG Val => 2147483648

  <bb 6> [local count: 955630225]:
  # Val_153 = PHI <0(4), 2147483648(5)>
  # DEBUG Val => Val_153
  # DEBUG BEGIN_STMT
  _10 = _8->isExtendedFrame;
  if (_10 != 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  Val_202 = Val_153 | 1073741824;
  # DEBUG Val => Val_202
  # DEBUG BEGIN_STMT
  _11 = _8->id;
  _12 = _11 << 1;
  _13 = _12 & 1073741823;
  _14 = i_146 * 4;
  _15 = FilterTable_166 + _14;
  _16 = _13 + Val_202;
  *_15 ={v} _16;
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _17 = _8->id;
  _18 = _17 << 19;
  _19 = _18 & 1073217536;
  _20 = i_146 * 4;
  _21 = FilterTable_166 + _20;
  _22 = _19 + Val_153;
  *_21 ={v} _22;

  <bb 9> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  i_204 = i_146 + 1;
  # DEBUG i => i_204

  <bb 10> [local count: 1073741824]:
  # i_146 = PHI <0(3), i_204(9)>
  # DEBUG i => i_146
  # DEBUG BEGIN_STMT
  _23 = NumOfFilters_168 + 1;
  _24 = _23 * 8;
  if (_24 > i_146)
    goto <bb 4>; [89.00%]
  else
    goto <bb 40>; [11.00%]

  <bb 11> [local count: 118111600]:
<L9>:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  _25 ={v} base_165(D)->MCR;
  _26 = _25 & 4294966527;
  _27 = _26 | 256;
  base_165(D)->MCR ={v} _27;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  # DEBUG j => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 23>; [100.00%]

  <bb 12> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  # DEBUG Val1 => 0
  # DEBUG BEGIN_STMT
  # DEBUG Val2 => 0
  # DEBUG BEGIN_STMT
  _28 = j_149 * 8;
  _29 = idFilterTable_176(D) + _28;
  _30 = _29->isRemoteFrame;
  if (_30 != 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 13> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  # DEBUG Val1 => 2147483648

  <bb 14> [local count: 955630225]:
  # Val1_151 = PHI <0(12), 2147483648(13)>
  # DEBUG Val1 => Val1_151
  # DEBUG BEGIN_STMT
  _31 = j_149 + 1;
  _32 = _31 * 8;
  _33 = idFilterTable_176(D) + _32;
  _34 = _33->isRemoteFrame;
  if (_34 != 0)
    goto <bb 15>; [50.00%]
  else
    goto <bb 16>; [50.00%]

  <bb 15> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  # DEBUG Val2 => 32768

  <bb 16> [local count: 955630225]:
  # Val2_152 = PHI <0(14), 32768(15)>
  # DEBUG Val2 => Val2_152
  # DEBUG BEGIN_STMT
  _35 = _29->isExtendedFrame;
  if (_35 != 0)
    goto <bb 17>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 17> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  Val1_191 = Val1_151 | 1073741824;
  # DEBUG Val1 => Val1_191
  # DEBUG BEGIN_STMT
  _36 = _29->id;
  _37 = _36 >> 15;
  _38 = _37 << 16;
  _39 = _38 & 1073676288;
  _40 = i_147 * 4;
  _41 = FilterTable_166 + _40;
  _42 = _39 + Val1_191;
  *_41 ={v} _42;
  goto <bb 19>; [100.00%]

  <bb 18> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _43 = _29->id;
  _44 = _43 << 19;
  _45 = _44 & 1073217536;
  _46 = i_147 * 4;
  _47 = FilterTable_166 + _46;
  _48 = _45 + Val1_151;
  *_47 ={v} _48;

  <bb 19> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _49 = _33->isExtendedFrame;
  if (_49 != 0)
    goto <bb 20>; [50.00%]
  else
    goto <bb 21>; [50.00%]

  <bb 20> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  Val2_194 = Val2_152 | 16384;
  # DEBUG Val2 => Val2_194
  # DEBUG BEGIN_STMT
  _50 = i_147 * 4;
  _51 = FilterTable_166 + _50;
  _52 ={v} *_51;
  _53 = _33->id;
  _54 = _53 >> 15;
  _55 = _54 & 16383;
  _56 = _55 + Val2_194;
  _57 = _52 | _56;
  *_51 ={v} _57;
  goto <bb 22>; [100.00%]

  <bb 21> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _58 = i_147 * 4;
  _59 = FilterTable_166 + _58;
  _60 ={v} *_59;
  _61 = _33->id;
  _62 = _61 << 3;
  _63 = _62 & 16376;
  _64 = _63 + Val2_152;
  _65 = _60 | _64;
  *_59 ={v} _65;

  <bb 22> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  j_196 = j_149 + 2;
  # DEBUG j => j_196
  # DEBUG BEGIN_STMT
  i_197 = i_147 + 1;
  # DEBUG i => i_197

  <bb 23> [local count: 1073741824]:
  # i_147 = PHI <0(11), i_197(22)>
  # j_149 = PHI <0(11), j_196(22)>
  # DEBUG j => j_149
  # DEBUG i => i_147
  # DEBUG BEGIN_STMT
  _66 = NumOfFilters_168 + 1;
  _67 = _66 * 8;
  if (_67 > i_147)
    goto <bb 12>; [89.00%]
  else
    goto <bb 40>; [11.00%]

  <bb 24> [local count: 118111600]:
<L23>:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  _68 ={v} base_165(D)->MCR;
  _69 = _68 & 4294966527;
  _70 = _69 | 512;
  base_165(D)->MCR ={v} _70;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  # DEBUG j => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 38>; [100.00%]

  <bb 25> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _71 = j_150 * 8;
  _72 = idFilterTable_176(D) + _71;
  _73 = _72->isExtendedFrame;
  if (_73 != 0)
    goto <bb 26>; [50.00%]
  else
    goto <bb 27>; [50.00%]

  <bb 26> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _74 = _72->id;
  _75 = _74 >> 21;
  _76 = _75 << 24;
  _77 = i_148 * 4;
  _78 = FilterTable_166 + _77;
  *_78 ={v} _76;
  goto <bb 28>; [100.00%]

  <bb 27> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _79 = _72->id;
  _80 = _79 >> 3;
  _81 = _80 << 24;
  _82 = i_148 * 4;
  _83 = FilterTable_166 + _82;
  *_83 ={v} _81;

  <bb 28> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _84 = j_150 + 1;
  _85 = _84 * 8;
  _86 = idFilterTable_176(D) + _85;
  _87 = _86->isExtendedFrame;
  if (_87 != 0)
    goto <bb 29>; [50.00%]
  else
    goto <bb 30>; [50.00%]

  <bb 29> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _88 = i_148 * 4;
  _89 = FilterTable_166 + _88;
  _90 ={v} *_89;
  _91 = _86->id;
  _92 = _91 >> 21;
  _93 = _92 << 16;
  _94 = _93 & 16711680;
  _95 = _90 | _94;
  *_89 ={v} _95;
  goto <bb 31>; [100.00%]

  <bb 30> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _96 = i_148 * 4;
  _97 = FilterTable_166 + _96;
  _98 ={v} *_97;
  _99 = _86->id;
  _100 = _99 >> 3;
  _101 = _100 << 16;
  _102 = _101 & 16711680;
  _103 = _98 | _102;
  *_97 ={v} _103;

  <bb 31> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _104 = j_150 + 2;
  _105 = _104 * 8;
  _106 = idFilterTable_176(D) + _105;
  _107 = _106->isExtendedFrame;
  if (_107 != 0)
    goto <bb 32>; [50.00%]
  else
    goto <bb 33>; [50.00%]

  <bb 32> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _108 = i_148 * 4;
  _109 = FilterTable_166 + _108;
  _110 ={v} *_109;
  _111 = _106->id;
  _112 = _111 >> 21;
  _113 = _112 << 8;
  _114 = _113 & 65535;
  _115 = _110 | _114;
  *_109 ={v} _115;
  goto <bb 34>; [100.00%]

  <bb 33> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _116 = i_148 * 4;
  _117 = FilterTable_166 + _116;
  _118 ={v} *_117;
  _119 = _106->id;
  _120 = _119 >> 3;
  _121 = _120 << 8;
  _122 = _121 & 65535;
  _123 = _118 | _122;
  *_117 ={v} _123;

  <bb 34> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _124 = j_150 + 3;
  _125 = _124 * 8;
  _126 = idFilterTable_176(D) + _125;
  _127 = _126->isExtendedFrame;
  if (_127 != 0)
    goto <bb 35>; [50.00%]
  else
    goto <bb 36>; [50.00%]

  <bb 35> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _128 = i_148 * 4;
  _129 = FilterTable_166 + _128;
  _130 ={v} *_129;
  _131 = _126->id;
  _132 = _131 >> 21;
  _133 = _132 & 255;
  _134 = _130 | _133;
  *_129 ={v} _134;
  goto <bb 37>; [100.00%]

  <bb 36> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  _135 = i_148 * 4;
  _136 = FilterTable_166 + _135;
  _137 ={v} *_136;
  _138 = _126->id;
  _139 = _138 >> 3;
  _140 = _139 & 255;
  _141 = _137 | _140;
  *_136 ={v} _141;

  <bb 37> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  j_185 = j_150 + 4;
  # DEBUG j => j_185
  # DEBUG BEGIN_STMT
  i_186 = i_148 + 1;
  # DEBUG i => i_186

  <bb 38> [local count: 1073741824]:
  # i_148 = PHI <0(24), i_186(37)>
  # j_150 = PHI <0(24), j_185(37)>
  # DEBUG j => j_150
  # DEBUG i => i_148
  # DEBUG BEGIN_STMT
  _142 = NumOfFilters_168 + 1;
  _143 = _142 * 8;
  if (_143 > i_148)
    goto <bb 25>; [89.00%]
  else
    goto <bb 40>; [11.00%]

  <bb 39> [local count: 118111600]:
<L39>:
  # DEBUG BEGIN_STMT
  SchM_Enter_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT
  _144 ={v} base_165(D)->MCR;
  _145 = _144 | 768;
  base_165(D)->MCR ={v} _145;
  # DEBUG BEGIN_STMT
  SchM_Exit_Can_CAN_EXCLUSIVE_AREA_13 ();
  # DEBUG BEGIN_STMT

  <bb 40> [local count: 590558001]:
<L42>:
  return;

}



;; Function FlexCAN_ReadRxFifo (FlexCAN_ReadRxFifo, funcdef_no=75, decl_uid=9397, cgraph_uid=76, symbol_order=76)

Modification phase of node FlexCAN_ReadRxFifo/76
FlexCAN_ReadRxFifo (const struct FLEXCAN_Type * base, struct Flexcan_Ip_MsgBuffType * rxFifo)
{
  uint8 can_real_payload;
  uint8 flexcan_mb_dlc_value;
  uint32 * msgData_32;
  const uint32 * flexcan_mb;
  uint32 MbWord;
  uint32 DataByte;
  long unsigned int base.12_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  unsigned char _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  unsigned char _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  const uint32 * _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  long unsigned int _23;
  long unsigned int _24;
  uint32 * _25;
  long unsigned int _26;
  long unsigned int _27;
  sizetype _39;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  base.12_1 = (long unsigned int) base_31(D);
  _2 = base.12_1 + 128;
  flexcan_mb_32 = (const uint32 *) _2;
  # DEBUG flexcan_mb => flexcan_mb_32
  # DEBUG BEGIN_STMT
  # DEBUG flexcan_mb_id => flexcan_mb_32 + 4
  # DEBUG BEGIN_STMT
  # DEBUG flexcan_mb_data_32 => flexcan_mb_32 + 8
  # DEBUG BEGIN_STMT
  msgData_32_35 = &rxFifo_34(D)->data;
  # DEBUG msgData_32 => msgData_32_35
  # DEBUG BEGIN_STMT
  _3 ={v} *flexcan_mb_32;
  _4 = _3 >> 16;
  _5 = (unsigned char) _4;
  flexcan_mb_dlc_value_37 = _5 & 15;
  # DEBUG flexcan_mb_dlc_value => flexcan_mb_dlc_value_37
  # DEBUG BEGIN_STMT
  can_real_payload_38 = FlexCAN_ComputePayloadSize (flexcan_mb_dlc_value_37);
  # DEBUG can_real_payload => can_real_payload_38
  # DEBUG BEGIN_STMT
  can_real_payload_33 = MIN_EXPR <8, can_real_payload_38>;
  # DEBUG can_real_payload => can_real_payload_33
  # DEBUG BEGIN_STMT
  rxFifo_34(D)->dataLen = can_real_payload_33;
  # DEBUG BEGIN_STMT
  _6 ={v} *flexcan_mb_32;
  rxFifo_34(D)->cs = _6;
  # DEBUG BEGIN_STMT
  _7 = _6 & 2097152;
  if (_7 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _8 ={v} MEM[(const uint32 *)flexcan_mb_32 + 4B];
  rxFifo_34(D)->msgId = _8;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _9 ={v} MEM[(const uint32 *)flexcan_mb_32 + 4B];
  _10 = _9 >> 18;
  rxFifo_34(D)->msgId = _10;

  <bb 5> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _11 ={v} base_31(D)->RXFIR;
  _12 = (unsigned char) _11;
  rxFifo_34(D)->id_hit = _12;
  # DEBUG BEGIN_STMT
  _13 = _6 & 65535;
  rxFifo_34(D)->time_stamp = _13;
  # DEBUG BEGIN_STMT
  # DEBUG DataByte => 0
  goto <bb 7>; [100.00%]

  <bb 6> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _14 = DataByte_28 >> 2;
  _15 = _14 * 4;
  _39 = _15 + 8;
  _16 = flexcan_mb_32 + _39;
  MbWord_46 ={v} *_16;
  # DEBUG MbWord => MbWord_46
  # DEBUG BEGIN_STMT
  _17 = MbWord_46 >> 24;
  _18 = MbWord_46 >> 8;
  _19 = _18 & 65280;
  _20 = _17 | _19;
  _21 = MbWord_46 << 8;
  _22 = _21 & 16711680;
  _23 = _20 | _22;
  _24 = MbWord_46 << 24;
  _25 = msgData_32_35 + _15;
  _26 = _23 | _24;
  *_25 = _26;
  # DEBUG BEGIN_STMT
  DataByte_48 = DataByte_28 + 4;
  # DEBUG DataByte => DataByte_48

  <bb 7> [local count: 1073741824]:
  # DataByte_28 = PHI <0(5), DataByte_48(6)>
  # DEBUG DataByte => DataByte_28
  # DEBUG BEGIN_STMT
  _27 = (long unsigned int) can_real_payload_33;
  if (_27 > DataByte_28)
    goto <bb 6>; [89.00%]
  else
    goto <bb 8>; [11.00%]

  <bb 8> [local count: 118111600]:
  return;

}



;; Function FlexCAN_ReadEnhancedRxFifo (FlexCAN_ReadEnhancedRxFifo, funcdef_no=76, decl_uid=9666, cgraph_uid=77, symbol_order=77)

Modification phase of node FlexCAN_ReadEnhancedRxFifo/77
FlexCAN_ReadEnhancedRxFifo (const struct FLEXCAN_Type * base, struct Flexcan_Ip_MsgBuffType * rxFifo)
{
  uint8 can_real_payload;
  uint8 flexcan_mb_dlc_value;
  uint32 * MsgData_32;
  const uint32 * Flexcan_Mb_Data_32;
  const uint32 * Flexcan_Mb;
  uint8 Idhit_Offset;
  uint32 MbWord;
  uint32 DataByte;
  long unsigned int base.13_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  unsigned char _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  unsigned char _12;
  unsigned char _13;
  unsigned int _14;
  unsigned int _15;
  const uint32 * _16;
  long unsigned int _17;
  unsigned char _18;
  unsigned char _19;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  const uint32 * _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;
  long unsigned int _27;
  long unsigned int _28;
  long unsigned int _29;
  long unsigned int _30;
  long unsigned int _31;
  uint32 * _32;
  long unsigned int _33;
  long unsigned int _34;
  uint8 iftmp.14_37;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  base.13_1 = (long unsigned int) base_40(D);
  _2 = base.13_1 + 8192;
  Flexcan_Mb_41 = (const uint32 *) _2;
  # DEBUG Flexcan_Mb => Flexcan_Mb_41
  # DEBUG BEGIN_STMT
  # DEBUG Flexcan_Mb_Id => Flexcan_Mb_41 + 4
  # DEBUG BEGIN_STMT
  Flexcan_Mb_Data_32_42 = Flexcan_Mb_41 + 8;
  # DEBUG Flexcan_Mb_Data_32 => Flexcan_Mb_Data_32_42
  # DEBUG BEGIN_STMT
  # DEBUG MsgData_32 => 0B
  # DEBUG BEGIN_STMT
  _3 ={v} *Flexcan_Mb_41;
  _4 = _3 >> 16;
  _5 = (unsigned char) _4;
  flexcan_mb_dlc_value_44 = _5 & 15;
  # DEBUG flexcan_mb_dlc_value => flexcan_mb_dlc_value_44
  # DEBUG BEGIN_STMT
  can_real_payload_45 = FlexCAN_ComputePayloadSize (flexcan_mb_dlc_value_44);
  # DEBUG can_real_payload => can_real_payload_45
  # DEBUG BEGIN_STMT
  MsgData_32_47 = &rxFifo_46(D)->data;
  # DEBUG MsgData_32 => MsgData_32_47
  # DEBUG BEGIN_STMT
  rxFifo_46(D)->dataLen = can_real_payload_45;
  # DEBUG BEGIN_STMT
  _6 ={v} *Flexcan_Mb_41;
  rxFifo_46(D)->cs = _6;
  # DEBUG BEGIN_STMT
  _7 = _6 & 2097152;
  if (_7 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _8 ={v} MEM[(const uint32 *)Flexcan_Mb_41 + 4B];
  rxFifo_46(D)->msgId = _8;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _9 ={v} MEM[(const uint32 *)Flexcan_Mb_41 + 4B];
  _10 = _9 >> 18;
  rxFifo_46(D)->msgId = _10;

  <bb 5> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _11 = _6 & 1048576;
  if (_11 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  # DEBUG can_real_payload => 0

  <bb 7> [local count: 118111600]:
  # can_real_payload_36 = PHI <can_real_payload_45(5), 0(6)>
  # DEBUG can_real_payload => can_real_payload_36
  # DEBUG BEGIN_STMT
  _12 = can_real_payload_36 >> 2;
  _13 = can_real_payload_36 & 3;
  if (_13 != 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 8> [local count: 59055800]:

  <bb 9> [local count: 118111600]:
  # iftmp.14_37 = PHI <1(7), 0(8)>
  Idhit_Offset_52 = _12 + iftmp.14_37;
  # DEBUG Idhit_Offset => Idhit_Offset_52
  # DEBUG BEGIN_STMT
  _14 = (unsigned int) Idhit_Offset_52;
  _15 = _14 * 4;
  _16 = Flexcan_Mb_Data_32_42 + _15;
  _17 ={v} *_16;
  _18 = (unsigned char) _17;
  _19 = _18 & 127;
  rxFifo_46(D)->id_hit = _19;
  # DEBUG BEGIN_STMT
  _20 = _6 & 65535;
  rxFifo_46(D)->time_stamp = _20;
  # DEBUG BEGIN_STMT
  # DEBUG DataByte => 0
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _21 = DataByte_35 >> 2;
  _22 = _21 * 4;
  _23 = Flexcan_Mb_Data_32_42 + _22;
  MbWord_55 ={v} *_23;
  # DEBUG MbWord => MbWord_55
  # DEBUG BEGIN_STMT
  _24 = MbWord_55 >> 24;
  _25 = MbWord_55 >> 8;
  _26 = _25 & 65280;
  _27 = _24 | _26;
  _28 = MbWord_55 << 8;
  _29 = _28 & 16711680;
  _30 = _27 | _29;
  _31 = MbWord_55 << 24;
  _32 = MsgData_32_47 + _22;
  _33 = _30 | _31;
  *_32 = _33;
  # DEBUG BEGIN_STMT
  DataByte_57 = DataByte_35 + 4;
  # DEBUG DataByte => DataByte_57

  <bb 11> [local count: 1073741824]:
  # DataByte_35 = PHI <0(9), DataByte_57(10)>
  # DEBUG DataByte => DataByte_35
  # DEBUG BEGIN_STMT
  _34 = (long unsigned int) can_real_payload_36;
  if (_34 > DataByte_35)
    goto <bb 10>; [89.00%]
  else
    goto <bb 12>; [11.00%]

  <bb 12> [local count: 118111600]:
  return;

}



;; Function FlexCAN_IsMbOutOfRange (FlexCAN_IsMbOutOfRange, funcdef_no=77, decl_uid=9449, cgraph_uid=78, symbol_order=78)

Modification phase of node FlexCAN_IsMbOutOfRange/78
FlexCAN_IsMbOutOfRange (const struct FLEXCAN_Type * pBase, uint8 u8MbIndex, boolean bIsLegacyFifoEn, uint32 u32MaxMbNum)
{
  uint32 u32NumOfMbOccupiedByFiFo;
  uint32 u32NumOfFiFoElement;
  boolean ReturnValue;
  unsigned char _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ReturnValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32NumOfFiFoElement => 0
  # DEBUG BEGIN_STMT
  # DEBUG u32NumOfMbOccupiedByFiFo => 0
  # DEBUG BEGIN_STMT
  _1 = (unsigned char) u32MaxMbNum_9(D);
  if (_1 <= u8MbIndex_10(D))
    goto <bb 6>; [50.00%]
  else
    goto <bb 3>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (bIsLegacyFifoEn_11(D) != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 4> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  _2 ={v} pBase_13(D)->CTRL2;
  _3 = _2 >> 24;
  u32NumOfFiFoElement_14 = _3 & 15;
  # DEBUG u32NumOfFiFoElement => u32NumOfFiFoElement_14
  # DEBUG BEGIN_STMT
  _4 = u32NumOfFiFoElement_14 + 1;
  _5 = _4 * 8;
  _6 = _5 >> 2;
  u32NumOfMbOccupiedByFiFo_15 = _6 + 5;
  # DEBUG u32NumOfMbOccupiedByFiFo => u32NumOfMbOccupiedByFiFo_15
  # DEBUG BEGIN_STMT
  _7 = (long unsigned int) u8MbIndex_10(D);
  if (_7 <= u32NumOfMbOccupiedByFiFo_15)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  # DEBUG ReturnValue => 1

  <bb 6> [local count: 1073741824]:
  # ReturnValue_8 = PHI <1(2), 1(5), 0(3), 0(4)>
  # DEBUG ReturnValue => ReturnValue_8
  # DEBUG BEGIN_STMT
  return ReturnValue_8;

}



;; Function FlexCAN_IsEnhancedRxFifoAvailable (FlexCAN_IsEnhancedRxFifoAvailable, funcdef_no=78, decl_uid=9655, cgraph_uid=79, symbol_order=79)

Modification phase of node FlexCAN_IsEnhancedRxFifoAvailable/79
FlexCAN_IsEnhancedRxFifoAvailable (const struct FLEXCAN_Type * base)
{
  boolean ReturnValue;
  uint32 i;

  <bb 2> [local count: 566398813]:
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ReturnValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (base_4(D) == 1076903936B)
    goto <bb 5>; [5.50%]
  else
    goto <bb 6>; [94.50%]

  <bb 6> [local count: 507343012]:

  <bb 4> [local count: 1073741824]:
  # i_1 = PHI <0(2), 1(6)>
  # DEBUG i => i_1
  # DEBUG BEGIN_STMT
  if (i_1 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 5> [local count: 566398813]:
  # ReturnValue_2 = PHI <1(3), 0(4)>
  # DEBUG ReturnValue => ReturnValue_2
  # DEBUG BEGIN_STMT
  return ReturnValue_2;

}



;; Function FlexCAN_EnableEnhancedRxFifo (FlexCAN_EnableEnhancedRxFifo, funcdef_no=79, decl_uid=9660, cgraph_uid=80, symbol_order=80)

Modification phase of node FlexCAN_EnableEnhancedRxFifo/80
FlexCAN_EnableEnhancedRxFifo (struct FLEXCAN_Type * base, uint32 numOfStdIDFilters, uint32 numOfExtIDFilters, uint32 numOfWatermark)
{
  uint32 NumOfEnhancedFilters;
  Flexcan_Ip_StatusType Stat;
  _Bool _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG Stat => 0
  # DEBUG BEGIN_STMT
  # DEBUG NumOfEnhancedFilters => 0
  # DEBUG BEGIN_STMT
  _1 = FlexCAN_IsEnhancedRxFifoAvailable (base_32(D));
  if (_1 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = numOfStdIDFilters_33(D) >> 1;
  _3 = _2 + numOfExtIDFilters_34(D);
  NumOfEnhancedFilters_35 = _3 + 4294967295;
  # DEBUG NumOfEnhancedFilters => NumOfEnhancedFilters_35
  # DEBUG BEGIN_STMT
  if (numOfStdIDFilters_33(D) == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 4> [local count: 268435456]:
  if (numOfExtIDFilters_34(D) == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  # DEBUG Stat => 1

  <bb 6> [local count: 536870913]:
  # Stat_27 = PHI <0(3), 0(4), 1(5)>
  # DEBUG Stat => Stat_27
  # DEBUG BEGIN_STMT
  _4 = numOfStdIDFilters_33(D) & 1;
  if (_4 != 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG Stat => 1

  <bb 8> [local count: 536870913]:
  # Stat_28 = PHI <Stat_27(6), 1(7)>
  # DEBUG Stat => Stat_28
  # DEBUG BEGIN_STMT
  _5 ={v} base_32(D)->MCR;
  _6 = _5 & 536870912;
  if (_6 != 0)
    goto <bb 11>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 9> [local count: 268435456]:
  # DEBUG Stat => Stat_28
  # DEBUG BEGIN_STMT
  if (Stat_28 == 0)
    goto <bb 10>; [50.00%]
  else
    goto <bb 11>; [50.00%]

  <bb 10> [local count: 134217728]:
  # DEBUG BEGIN_STMT
  _7 ={v} base_32(D)->ERFCR;
  _8 = _7 | 2147483648;
  base_32(D)->ERFCR ={v} _8;
  # DEBUG BEGIN_STMT
  _9 ={v} base_32(D)->ERFSR;
  _10 = _9 | 134217728;
  base_32(D)->ERFSR ={v} _10;
  # DEBUG BEGIN_STMT
  _11 ={v} base_32(D)->ERFSR;
  _12 = _11 & 268435455;
  base_32(D)->ERFSR ={v} _12;
  # DEBUG BEGIN_STMT
  _13 ={v} base_32(D)->ERFCR;
  _14 = _13 & 4294951167;
  _15 = NumOfEnhancedFilters_35 << 8;
  _16 = _15 & 16128;
  _17 = _14 | _16;
  base_32(D)->ERFCR ={v} _17;
  # DEBUG BEGIN_STMT
  _18 ={v} base_32(D)->ERFCR;
  _19 = _18 & 4286644223;
  _20 = numOfExtIDFilters_34(D) << 16;
  _21 = _20 & 8323072;
  _22 = _19 | _21;
  base_32(D)->ERFCR ={v} _22;
  # DEBUG BEGIN_STMT
  _23 ={v} base_32(D)->ERFCR;
  _24 = _23 & 4294967264;
  _25 = numOfWatermark_41(D) & 31;
  _26 = _24 | _25;
  base_32(D)->ERFCR ={v} _26;

  <bb 11> [local count: 1073741824]:
  # Stat_29 = PHI <0(10), 1(2), Stat_28(9), 1(8)>
  # DEBUG Stat => Stat_29
  # DEBUG BEGIN_STMT
  return Stat_29;

}



;; Function FlexCAN_SetEnhancedRxFifoFilter (FlexCAN_SetEnhancedRxFifoFilter, funcdef_no=80, decl_uid=9663, cgraph_uid=81, symbol_order=81)

Modification phase of node FlexCAN_SetEnhancedRxFifoFilter/81
FlexCAN_SetEnhancedRxFifoFilter (struct FLEXCAN_Type * base, const struct Flexcan_Ip_EnhancedIdTableType * idFilterTable)
{
  volatile uint32 * FilterStdIDTable;
  volatile uint32 * FilterExtIDTable;
  uint32 Val;
  uint32 Val1;
  uint32 Val2;
  uint32 NumOfStdIDFilter;
  uint32 NumOfExtIDFilter;
  uint32 NumOfEnhancedFilter;
  uint32 n;
  uint32 j;
  uint32 i;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  const struct Flexcan_Ip_EnhancedIdTableType * _9;
  _Bool _10;
  _Bool _11;
  _Bool _12;
  long unsigned int _13;
  long unsigned int _14;
  long unsigned int _15;
  long unsigned int _16;
  long unsigned int _17;
  long unsigned int _18;
  long unsigned int _19;
  volatile uint32 * _20;
  long unsigned int _21;
  <unnamed type> _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;
  long unsigned int _27;
  _Bool _28;
  _Bool _29;
  long unsigned int _30;
  long unsigned int _31;
  long unsigned int _32;
  volatile uint32 * _33;
  long unsigned int _34;
  long unsigned int _35;
  long unsigned int _36;
  sizetype _37;
  sizetype _38;
  volatile uint32 * _39;
  long unsigned int _40;
  <unnamed type> _41;
  long unsigned int _42;
  long unsigned int _43;
  long unsigned int _44;
  long unsigned int _45;
  long unsigned int _46;
  long unsigned int _47;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG Val2 => 0
  # DEBUG Val1 => 0
  # DEBUG Val => 0
  # DEBUG BEGIN_STMT
  # DEBUG FilterExtIDTable => 0B
  # DEBUG BEGIN_STMT
  # DEBUG FilterStdIDTable => 0B
  # DEBUG BEGIN_STMT
  _1 ={v} base_62(D)->ERFCR;
  _2 = _1 >> 8;
  NumOfEnhancedFilter_63 = _2 & 63;
  # DEBUG NumOfEnhancedFilter => NumOfEnhancedFilter_63
  # DEBUG BEGIN_STMT
  _3 ={v} base_62(D)->ERFCR;
  _4 = _3 >> 16;
  NumOfExtIDFilter_64 = _4 & 127;
  # DEBUG NumOfExtIDFilter => NumOfExtIDFilter_64
  # DEBUG BEGIN_STMT
  _5 = NumOfEnhancedFilter_63 - NumOfExtIDFilter_64;
  _6 = _5 + 1;
  NumOfStdIDFilter_65 = _6 * 2;
  # DEBUG NumOfStdIDFilter => NumOfStdIDFilter_65
  # DEBUG BEGIN_STMT
  FilterExtIDTable_66 = &base_62(D)->ERFFEL[0];
  # DEBUG FilterExtIDTable => FilterExtIDTable_66
  # DEBUG BEGIN_STMT
  _7 = NumOfExtIDFilter_64 * 2;
  FilterStdIDTable_67 = &base_62(D)->ERFFEL[_7];
  # DEBUG FilterStdIDTable => FilterStdIDTable_67
  # DEBUG BEGIN_STMT
  # DEBUG j => 0
  # DEBUG BEGIN_STMT
  # DEBUG n => 0
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 23>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _8 = i_48 * 16;
  _9 = idFilterTable_68(D) + _8;
  _10 = _9->isExtendedFrame;
  if (_10 != 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  # DEBUG Val => 0
  # DEBUG BEGIN_STMT
  _11 = _9->rtr2;
  if (_11 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 238907556]:
  # DEBUG BEGIN_STMT
  # DEBUG Val => 134217728

  <bb 6> [local count: 477815112]:
  # Val_55 = PHI <0(4), 134217728(5)>
  # DEBUG Val => Val_55
  # DEBUG BEGIN_STMT
  _12 = _9->rtr1;
  if (_12 != 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 238907556]:
  # DEBUG BEGIN_STMT
  Val_75 = Val_55 | 2048;
  # DEBUG Val => Val_75

  <bb 8> [local count: 477815112]:
  # Val_56 = PHI <Val_55(6), Val_75(7)>
  # DEBUG Val => Val_56
  # DEBUG BEGIN_STMT
  _13 = _9->id2;
  _14 = _13 << 16;
  _15 = _14 & 134152192;
  _16 = _9->id1;
  _17 = _16 & 2047;
  _18 = _15 | _17;
  _19 = j_50 * 4;
  _20 = FilterStdIDTable_67 + _19;
  _21 = _18 | Val_56;
  *_20 ={v} _21;
  # DEBUG BEGIN_STMT
  _22 = _9->filterType;
  switch (_22) <default: <L24> [25.00%], case 0: <L6> [25.00%], case 1: <L7> [25.00%], case 2: <L8> [25.00%]>

  <bb 9> [local count: 119453778]:
<L6>:
  # DEBUG BEGIN_STMT
  _23 ={v} *_20;
  *_20 ={v} _23;
  # DEBUG BEGIN_STMT
  goto <bb 12>; [100.00%]

  <bb 10> [local count: 119453778]:
<L7>:
  # DEBUG BEGIN_STMT
  _24 ={v} *_20;
  _25 = _24 | 1073741824;
  *_20 ={v} _25;
  # DEBUG BEGIN_STMT
  goto <bb 12>; [100.00%]

  <bb 11> [local count: 119453778]:
<L8>:
  # DEBUG BEGIN_STMT
  _26 ={v} *_20;
  _27 = _26 | 2147483648;
  *_20 ={v} _27;
  # DEBUG BEGIN_STMT

  <bb 12> [local count: 477815113]:
<L24>:
  # DEBUG BEGIN_STMT
  j_80 = j_50 + 1;
  # DEBUG j => j_80
  goto <bb 22>; [100.00%]

  <bb 13> [local count: 477815112]:
  # DEBUG BEGIN_STMT
  # DEBUG Val2 => 0
  # DEBUG BEGIN_STMT
  # DEBUG Val1 => 0
  # DEBUG BEGIN_STMT
  _28 = _9->rtr2;
  if (_28 != 0)
    goto <bb 14>; [50.00%]
  else
    goto <bb 15>; [50.00%]

  <bb 14> [local count: 238907556]:
  # DEBUG BEGIN_STMT
  # DEBUG Val2 => 536870912

  <bb 15> [local count: 477815112]:
  # Val2_53 = PHI <0(13), 536870912(14)>
  # DEBUG Val2 => Val2_53
  # DEBUG BEGIN_STMT
  _29 = _9->rtr1;
  if (_29 != 0)
    goto <bb 16>; [50.00%]
  else
    goto <bb 17>; [50.00%]

  <bb 16> [local count: 238907556]:
  # DEBUG BEGIN_STMT
  # DEBUG Val1 => 536870912

  <bb 17> [local count: 477815112]:
  # Val1_54 = PHI <0(15), 536870912(16)>
  # DEBUG Val1 => Val1_54
  # DEBUG BEGIN_STMT
  _30 = _9->id2;
  _31 = _30 & 536870911;
  _32 = n_52 * 4;
  _33 = FilterExtIDTable_66 + _32;
  _34 = _31 | Val2_53;
  *_33 ={v} _34;
  # DEBUG BEGIN_STMT
  _35 = _9->id1;
  _36 = _35 & 536870911;
  _37 = n_52 + 1;
  _38 = _37 * 4;
  _39 = FilterExtIDTable_66 + _38;
  _40 = _36 | Val1_54;
  *_39 ={v} _40;
  # DEBUG BEGIN_STMT
  _41 = _9->filterType;
  switch (_41) <default: <L25> [25.00%], case 0: <L16> [25.00%], case 1: <L17> [25.00%], case 2: <L18> [25.00%]>

  <bb 18> [local count: 119453778]:
<L16>:
  # DEBUG BEGIN_STMT
  _42 ={v} *_33;
  *_33 ={v} _42;
  # DEBUG BEGIN_STMT
  goto <bb 21>; [100.00%]

  <bb 19> [local count: 119453778]:
<L17>:
  # DEBUG BEGIN_STMT
  _43 ={v} *_33;
  _44 = _43 | 1073741824;
  *_33 ={v} _44;
  # DEBUG BEGIN_STMT
  goto <bb 21>; [100.00%]

  <bb 20> [local count: 119453778]:
<L18>:
  # DEBUG BEGIN_STMT
  _45 ={v} *_33;
  _46 = _45 | 2147483648;
  *_33 ={v} _46;
  # DEBUG BEGIN_STMT

  <bb 21> [local count: 477815113]:
<L25>:
  # DEBUG BEGIN_STMT
  n_74 = n_52 + 2;
  # DEBUG n => n_74

  <bb 22> [local count: 955630227]:
  # j_49 = PHI <j_80(12), j_50(21)>
  # n_51 = PHI <n_52(12), n_74(21)>
  # DEBUG n => n_51
  # DEBUG j => j_49
  # DEBUG BEGIN_STMT
  i_81 = i_48 + 1;
  # DEBUG i => i_81

  <bb 23> [local count: 1073741824]:
  # i_48 = PHI <0(2), i_81(22)>
  # j_50 = PHI <0(2), j_49(22)>
  # n_52 = PHI <0(2), n_51(22)>
  # DEBUG n => n_52
  # DEBUG j => j_50
  # DEBUG i => i_48
  # DEBUG BEGIN_STMT
  _47 = NumOfExtIDFilter_64 + NumOfStdIDFilter_65;
  if (_47 > i_48)
    goto <bb 3>; [89.00%]
  else
    goto <bb 24>; [11.00%]

  <bb 24> [local count: 118111600]:
  return;

}



;; Function FlexCAN_ConfigCtrlOptions (FlexCAN_ConfigCtrlOptions, funcdef_no=81, decl_uid=9669, cgraph_uid=82, symbol_order=82)

Modification phase of node FlexCAN_ConfigCtrlOptions/82
FlexCAN_ConfigCtrlOptions (struct FLEXCAN_Type * pBase, uint32 u32Options)
{
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _20;
  long unsigned int _21;
  long unsigned int _22;
  long unsigned int _23;
  long unsigned int _24;
  long unsigned int _25;
  long unsigned int _26;
  long unsigned int _27;
  long unsigned int _28;
  long unsigned int _29;
  long unsigned int _30;
  long unsigned int _31;
  long unsigned int _32;
  long unsigned int _33;
  long unsigned int _34;
  long unsigned int _35;
  long unsigned int _36;
  long unsigned int _37;
  long unsigned int _38;
  long unsigned int _39;
  long unsigned int _40;
  long unsigned int _41;
  long unsigned int _42;
  long unsigned int _43;
  long unsigned int _44;
  long unsigned int _45;
  long unsigned int _46;
  long unsigned int _47;
  long unsigned int _48;
  long unsigned int _49;
  long unsigned int _50;
  long unsigned int _51;
  long unsigned int _52;
  long unsigned int _53;
  long unsigned int _54;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = u32Options_17(D) & 32;
  if (_1 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetIsoCan
  # DEBUG BEGIN_STMT
  _20 ={v} pBase_19(D)->CTRL2;
  _21 = _20 & 4294963199;
  _22 = _21 | 4096;
  pBase_19(D)->CTRL2 ={v} _22;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetIsoCan
  # DEBUG BEGIN_STMT
  _23 ={v} pBase_19(D)->CTRL2;
  _24 = _23 & 4294963199;
  pBase_19(D)->CTRL2 ={v} _24;

  <bb 5> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _2 = u32Options_17(D) & 64;
  if (_2 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetEntireFrameArbitrationFieldComparison
  # DEBUG BEGIN_STMT
  _25 ={v} pBase_19(D)->CTRL2;
  _26 = _25 & 4294901759;
  _27 = _26 | 65536;
  pBase_19(D)->CTRL2 ={v} _27;
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetEntireFrameArbitrationFieldComparison
  # DEBUG BEGIN_STMT
  _28 ={v} pBase_19(D)->CTRL2;
  _29 = _28 & 4294901759;
  pBase_19(D)->CTRL2 ={v} _29;

  <bb 8> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _3 = u32Options_17(D) & 8;
  if (_3 != 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetProtocolException
  # DEBUG BEGIN_STMT
  _30 ={v} pBase_19(D)->CTRL2;
  _31 = _30 & 4294950911;
  _32 = _31 | 16384;
  pBase_19(D)->CTRL2 ={v} _32;
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetProtocolException
  # DEBUG BEGIN_STMT
  _33 ={v} pBase_19(D)->CTRL2;
  _34 = _33 & 4294950911;
  pBase_19(D)->CTRL2 ={v} _34;

  <bb 11> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _4 = u32Options_17(D) & 2;
  if (_4 != 0)
    goto <bb 12>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 12> [local count: 536870913]:
  _5 ={v} pBase_19(D)->MCR;
  _6 = _5 & 2048;
  if (_6 == 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 13> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_CanBitSampling
  # DEBUG BEGIN_STMT
  _35 ={v} pBase_19(D)->CTRL1;
  _36 = _35 & 4294967167;
  _37 = _36 | 128;
  pBase_19(D)->CTRL1 ={v} _37;
  goto <bb 15>; [100.00%]

  <bb 14> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_CanBitSampling
  # DEBUG BEGIN_STMT
  _38 ={v} pBase_19(D)->CTRL1;
  _39 = _38 & 4294967167;
  pBase_19(D)->CTRL1 ={v} _39;

  <bb 15> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _7 = u32Options_17(D) & 4;
  if (_7 != 0)
    goto <bb 16>; [50.00%]
  else
    goto <bb 17>; [50.00%]

  <bb 16> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetBusOffAutorecovery
  # DEBUG BEGIN_STMT
  _40 ={v} pBase_19(D)->CTRL1;
  _41 = _40 & 4294967231;
  pBase_19(D)->CTRL1 ={v} _41;
  goto <bb 18>; [100.00%]

  <bb 17> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetBusOffAutorecovery
  # DEBUG BEGIN_STMT
  _42 ={v} pBase_19(D)->CTRL1;
  _43 = _42 & 4294967231;
  _44 = _43 | 64;
  pBase_19(D)->CTRL1 ={v} _44;

  <bb 18> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _8 = u32Options_17(D) & 1;
  if (_8 != 0)
    goto <bb 19>; [50.00%]
  else
    goto <bb 20>; [50.00%]

  <bb 19> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetRemoteReqStore
  # DEBUG BEGIN_STMT
  _45 ={v} pBase_19(D)->CTRL2;
  _46 = _45 & 4294836223;
  _47 = _46 | 131072;
  pBase_19(D)->CTRL2 ={v} _47;
  goto <bb 21>; [100.00%]

  <bb 20> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetRemoteReqStore
  # DEBUG BEGIN_STMT
  _48 ={v} pBase_19(D)->CTRL2;
  _49 = _48 & 4294836223;
  pBase_19(D)->CTRL2 ={v} _49;

  <bb 21> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG BEGIN_STMT
  _9 = u32Options_17(D) & 16;
  if (_9 != 0)
    goto <bb 22>; [50.00%]
  else
    goto <bb 23>; [50.00%]

  <bb 22> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 1
  # DEBUG INLINE_ENTRY FlexCAN_SetEdgeFilter
  # DEBUG BEGIN_STMT
  _50 ={v} pBase_19(D)->CTRL2;
  _51 = _50 & 4294965247;
  pBase_19(D)->CTRL2 ={v} _51;
  goto <bb 24>; [100.00%]

  <bb 23> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG base => pBase_19(D)
  # DEBUG enable => 0
  # DEBUG INLINE_ENTRY FlexCAN_SetEdgeFilter
  # DEBUG BEGIN_STMT
  _52 ={v} pBase_19(D)->CTRL2;
  _53 = _52 & 4294965247;
  _54 = _53 | 2048;
  pBase_19(D)->CTRL2 ={v} _54;

  <bb 24> [local count: 1073741824]:
  # DEBUG base => NULL
  # DEBUG enable => NULL
  # DEBUG base => NULL
  # DEBUG enable => NULL
  return;

}



;; Function FlexCAN_ResetImaskBuff (FlexCAN_ResetImaskBuff, funcdef_no=82, decl_uid=9674, cgraph_uid=83, symbol_order=83)

Modification phase of node FlexCAN_ResetImaskBuff/83
FlexCAN_ResetImaskBuff (uint8 Instance)
{
  uint8 ImaskCnt;
  int _1;
  int _2;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG ImaskCnt => 0
  # DEBUG BEGIN_STMT
  # DEBUG ImaskCnt => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _1 = (int) Instance_6(D);
  _2 = (int) ImaskCnt_3;
  FlexCAN_Ip_au32ImaskBuff[_1][_2] ={v} 0;
  # DEBUG BEGIN_STMT
  ImaskCnt_8 = ImaskCnt_3 + 1;
  # DEBUG ImaskCnt => ImaskCnt_8

  <bb 4> [local count: 1073741824]:
  # ImaskCnt_3 = PHI <0(2), ImaskCnt_8(3)>
  # DEBUG ImaskCnt => ImaskCnt_3
  # DEBUG BEGIN_STMT
  if (ImaskCnt_3 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 5>; [25.00%]

  <bb 5> [local count: 268435456]:
  return;

}


