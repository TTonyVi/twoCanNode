
IPA constant propagation start:
Determining dynamic type for call: ValidCoreId_13 = Adc_CheckCurrentCoreId (_3, CoreIdTemp_12);
  Starting walk at: ValidCoreId_13 = Adc_CheckCurrentCoreId (_3, CoreIdTemp_12);
  instance pointer: _3  Outer instance pointer: _3 offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:_1 = Adc_GetCoreID ();
Determining dynamic type for call: ValidCoreId_15 = Adc_CheckCurrentCoreId (ConfigPtr_14(D), CoreId.0_2);
  Starting walk at: ValidCoreId_15 = Adc_CheckCurrentCoreId (ConfigPtr_14(D), CoreId.0_2);
  instance pointer: ConfigPtr_14(D)  Outer instance pointer: ConfigPtr_14(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:_1 = Adc_GetCoreID ();
Determining dynamic type for call: TimeOutStatus_31 = Adc_StopSwGroupConversion (&RemovedPos, Group_18(D), Unit_29(D), CoreId_17(D));
  Starting walk at: TimeOutStatus_31 = Adc_StopSwGroupConversion (&RemovedPos, Group_18(D), Unit_29(D), CoreId_17(D));
  instance pointer: &RemovedPos  Outer instance pointer: RemovedPos offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: ValidCoreId_2 = Adc_CheckCurrentCoreId.part.0 (CfgPtr_6(D), CoreId_7(D));
  Starting walk at: ValidCoreId_2 = Adc_CheckCurrentCoreId.part.0 (CfgPtr_6(D), CoreId_7(D));
  instance pointer: CfgPtr_6(D)  Outer instance pointer: CfgPtr_6(D) offset: 0 (bits) vtbl reference: 

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Adc_ValidateStateNotIdle.part.0/46:
    callsite  Adc_ValidateStateNotIdle.part.0/46 -> Adc_ReportDetRuntimeError/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 12
         value: 0xc, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_CheckCurrentCoreId.part.0/45:
  Jump functions of caller  Adc_Ipw_Calibrate/44:
  Jump functions of caller  Adc_Ipw_ReadGroup/43:
  Jump functions of caller  Adc_Ipw_RemoveFromQueue/42:
  Jump functions of caller  Adc_Ipw_StopCurrentConversion/41:
  Jump functions of caller  Adc_Ipw_StartNormalConversion/40:
  Jump functions of caller  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39:
  Jump functions of caller  SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38:
  Jump functions of caller  Adc_Ipw_DeInit/37:
  Jump functions of caller  Det_ReportRuntimeError/36:
  Jump functions of caller  Adc_Ipw_Init/35:
  Jump functions of caller  Adc_GetCoreID/34:
  Jump functions of caller  Adc_Calibrate/33:
    callsite  Adc_Calibrate/33 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 41
         value: 0x29, mask: 0x0
         Unknown VR
       param 1: CONST: 43
         value: 0x2b, mask: 0x0
         Unknown VR
    callsite  Adc_Calibrate/33 -> Adc_Ipw_Calibrate/44 : 
       no arg info
    callsite  Adc_Calibrate/33 -> Adc_ValidateCheckGroupNotConversion/6 : 
       param 0: CONST: 41
         value: 0x29, mask: 0x0
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Calibrate/33 -> Adc_ValidateNotBusyNoQueue/4 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 41
         value: 0x29, mask: 0x0
         Unknown VR
    callsite  Adc_Calibrate/33 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_GetVersionInfo/32:
  Jump functions of caller  Adc_GetStreamLastPointer/31:
    callsite  Adc_GetStreamLastPointer/31 -> Adc_UpdateStatusAfterGetStream/21 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_GetStreamLastPointer/31 -> Adc_ValidateStateNotIdle/10 : 
       param 0: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_GetStreamLastPointer/31 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_GetGroupStatus/30:
  Jump functions of caller  Adc_DisableGroupNotification/29:
  Jump functions of caller  Adc_EnableGroupNotification/28:
  Jump functions of caller  Adc_ReadGroup/27:
    callsite  Adc_ReadGroup/27 -> Adc_UpdateStatusReadGroup/17 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0x1
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_ReadGroup/27 -> Adc_Ipw_ReadGroup/43 : 
       no arg info
    callsite  Adc_ReadGroup/27 -> Adc_ValidateStateNotIdle.part.0/46 : 
       param 0: CONST: 4
         value: 0x4, mask: 0x0
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
    callsite  Adc_ReadGroup/27 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_StopGroupConversion/26:
    callsite  Adc_StopGroupConversion/26 -> Adc_UpdateStatusStopConversion/16 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_StopGroupConversion/26 -> Adc_ValidateStateNotIdle/10 : 
       param 0: CONST: 3
         value: 0x3, mask: 0x0
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_StopGroupConversion/26 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_StartGroupConversion/25:
    callsite  Adc_StartGroupConversion/25 -> Adc_UpdateStatusStartConversion/14 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_StartGroupConversion/25 -> Adc_ValidateStateStartGroupConvNotBusy/9 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_StartGroupConversion/25 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_DeInit/24:
    callsite  Adc_DeInit/24 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 1
         value: 0x1, mask: 0x0
         Unknown VR
       param 1: CONST: 43
         value: 0x2b, mask: 0x0
         Unknown VR
    callsite  Adc_DeInit/24 -> Adc_Ipw_DeInit/37 : 
       no arg info
    callsite  Adc_DeInit/24 -> Adc_ValidateDeInitNotBusy/7 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_DeInit/24 -> Adc_CheckCurrentCoreId/13 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_DeInit/24 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_SetupResultBuffer/23:
    callsite  Adc_SetupResultBuffer/23 -> Adc_ValidateSetupBufferNotBusy/8 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
  Jump functions of caller  Adc_Init/22:
    callsite  Adc_Init/22 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 43
         value: 0x2b, mask: 0x0
         Unknown VR
    callsite  Adc_Init/22 -> Adc_Ipw_Init/35 : 
       no arg info
    callsite  Adc_Init/22 -> Adc_InitGroupsStatus/11 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Init/22 -> Adc_InitUnitStatus/12 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Init/22 -> Adc_CheckCurrentCoreId/13 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Init/22 -> Adc_GetCoreID/34 : 
       no arg info
  Jump functions of caller  Adc_UpdateStatusAfterGetStream/21:
  Jump functions of caller  Adc_UpdateStatusReadGroupInt/20:
  Jump functions of caller  Adc_UpdateSwQueueIndexNoInt/19:
    callsite  Adc_UpdateSwQueueIndexNoInt/19 -> Adc_Ipw_StartNormalConversion/40 : 
       no arg info
    callsite  Adc_UpdateSwQueueIndexNoInt/19 -> Adc_Ipw_RemoveFromQueue/42 : 
       no arg info
  Jump functions of caller  Adc_UpdateStatusReadGroupNoInt/18:
    callsite  Adc_UpdateStatusReadGroupNoInt/18 -> Adc_UpdateSwQueueIndexNoInt/19 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_UpdateStatusReadGroup/17:
    callsite  Adc_UpdateStatusReadGroup/17 -> Adc_UpdateStatusReadGroupInt/20 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_UpdateStatusReadGroup/17 -> Adc_UpdateStatusReadGroupNoInt/18 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0x1
         Unknown VR
       param 2: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_UpdateStatusStopConversion/16:
    callsite  Adc_UpdateStatusStopConversion/16 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 3
         value: 0x3, mask: 0x0
         Unknown VR
       param 1: CONST: 43
         value: 0x2b, mask: 0x0
         Unknown VR
    callsite  Adc_UpdateStatusStopConversion/16 -> Adc_Ipw_StartNormalConversion/40 : 
       no arg info
    callsite  Adc_UpdateStatusStopConversion/16 -> Adc_StopSwGroupConversion/15 : 
       param 0: UNKNOWN
         Aggregate passed by reference:
           offset: 0, type: Adc_QueueIndexType, CONST: 0
         value: 0x0, mask: 0xfffffffe
         VR  [1, -1]
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_StopSwGroupConversion/15:
    callsite  Adc_StopSwGroupConversion/15 -> Adc_Ipw_RemoveFromQueue/42 : 
       no arg info
    callsite  Adc_StopSwGroupConversion/15 -> Adc_Ipw_StopCurrentConversion/41 : 
       no arg info
  Jump functions of caller  Adc_UpdateStatusStartConversion/14:
    callsite  Adc_UpdateStatusStartConversion/14 -> SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 : 
       no arg info
    callsite  Adc_UpdateStatusStartConversion/14 -> Adc_Ipw_StartNormalConversion/40 : 
       no arg info
    callsite  Adc_UpdateStatusStartConversion/14 -> SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 : 
       no arg info
    callsite  Adc_UpdateStatusStartConversion/14 -> SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38 : 
       no arg info
  Jump functions of caller  Adc_CheckCurrentCoreId/13:
    callsite  Adc_CheckCurrentCoreId/13 -> Adc_CheckCurrentCoreId.part.0/45 : 
       param 0: PASS THROUGH: 0, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_InitUnitStatus/12:
  Jump functions of caller  Adc_InitGroupsStatus/11:
  Jump functions of caller  Adc_ValidateStateNotIdle/10:
    callsite  Adc_ValidateStateNotIdle/10 -> Adc_ReportDetRuntimeError/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 12
         value: 0xc, mask: 0x0
         Unknown VR
    callsite  Adc_ValidateStateNotIdle/10 -> Adc_ReportDetRuntimeError/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 12
         value: 0xc, mask: 0x0
         Unknown VR
    callsite  Adc_ValidateStateNotIdle/10 -> Adc_ValidateStateNotIdle.part.0/46 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
  Jump functions of caller  Adc_ValidateStateStartGroupConvNotBusy/9:
    callsite  Adc_ValidateStateStartGroupConvNotBusy/9 -> Adc_ValidateNotBusyNoPrio/5 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0x1
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_ValidateSetupBufferNotBusy/8:
    callsite  Adc_ValidateSetupBufferNotBusy/8 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 12
         value: 0xc, mask: 0x0
         Unknown VR
       param 1: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_ValidateDeInitNotBusy/7:
    callsite  Adc_ValidateDeInitNotBusy/7 -> Adc_ValidateCheckGroupNotConversion/6 : 
       param 0: CONST: 1
         value: 0x1, mask: 0x0
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_ValidateDeInitNotBusy/7 -> Adc_ValidateNotBusyNoQueue/4 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0x3
         VR  [0, 3]
       param 1: CONST: 1
         value: 0x1, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_ValidateCheckGroupNotConversion/6:
    callsite  Adc_ValidateCheckGroupNotConversion/6 -> Adc_ReportDetRuntimeError/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_ValidateNotBusyNoPrio/5:
    callsite  Adc_ValidateNotBusyNoPrio/5 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 2
         value: 0x2, mask: 0x0
         Unknown VR
       param 1: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
    callsite  Adc_ValidateNotBusyNoPrio/5 -> Adc_ReportDetRuntimeError/3 : 
       param 0: CONST: 2
         value: 0x2, mask: 0x0
         Unknown VR
       param 1: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_ValidateNotBusyNoQueue/4:
    callsite  Adc_ValidateNotBusyNoQueue/4 -> Adc_ReportDetRuntimeError/3 : 
       param 0: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 11
         value: 0xb, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_ReportDetRuntimeError/3:
    callsite  Adc_ReportDetRuntimeError/3 -> Det_ReportRuntimeError/36 : 
       no arg info

 Propagating constants:

Not considering Adc_Calibrate/33 for cloning; -fipa-cp-clone disabled.
Not considering Adc_GetVersionInfo/32 for cloning; -fipa-cp-clone disabled.
Not considering Adc_GetStreamLastPointer/31 for cloning; -fipa-cp-clone disabled.
Not considering Adc_GetGroupStatus/30 for cloning; -fipa-cp-clone disabled.
Not considering Adc_DisableGroupNotification/29 for cloning; -fipa-cp-clone disabled.
Not considering Adc_EnableGroupNotification/28 for cloning; -fipa-cp-clone disabled.
Not considering Adc_ReadGroup/27 for cloning; -fipa-cp-clone disabled.
Not considering Adc_StopGroupConversion/26 for cloning; -fipa-cp-clone disabled.
Not considering Adc_StartGroupConversion/25 for cloning; -fipa-cp-clone disabled.
Not considering Adc_SetupResultBuffer/23 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Init/22 for cloning; -fipa-cp-clone disabled.

overall_size: 823
 - context independent values, size: 27, time_benefit: 0.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 27, time_benefit: 1.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 20, time_benefit: 1.000000
     Decided to specialize for all known contexts, code not going to grow.

IPA lattices after all propagation:

Lattices:
  Node: Adc_ValidateStateNotIdle.part.0/46:
    param [0]: 4 [loc_time: 1, loc_size: 14, prop_time: 0, prop_size: 0]
               11 [loc_time: 1, loc_size: 14, prop_time: 0, prop_size: 0]
               3 [loc_time: 1, loc_size: 14, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x4, mask = 0xf
         uint8 [3, 11]
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_CheckCurrentCoreId.part.0/45:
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
  Node: Adc_Calibrate/33:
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
  Node: Adc_GetVersionInfo/32:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_GetStreamLastPointer/31:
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
  Node: Adc_GetGroupStatus/30:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_DisableGroupNotification/29:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_EnableGroupNotification/28:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_ReadGroup/27:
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
  Node: Adc_StopGroupConversion/26:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_StartGroupConversion/25:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_DeInit/24:
  Node: Adc_SetupResultBuffer/23:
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
  Node: Adc_Init/22:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_UpdateStatusAfterGetStream/21:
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
  Node: Adc_UpdateStatusReadGroupInt/20:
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
  Node: Adc_UpdateSwQueueIndexNoInt/19:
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
  Node: Adc_UpdateStatusReadGroupNoInt/18:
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
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_UpdateStatusReadGroup/17:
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
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_UpdateStatusStopConversion/16:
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
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_StopSwGroupConversion/15:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0xfffffffe
         Adc_QueueIndexType * [1B, +INF]
        ref offset 0: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [3]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_UpdateStatusStartConversion/14:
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
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_CheckCurrentCoreId/13:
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
  Node: Adc_InitUnitStatus/12:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_InitGroupsStatus/11:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateStateNotIdle/10:
    param [0]: 11 [loc_time: 6, loc_size: 10, prop_time: 0, prop_size: 0]
               3 [loc_time: 6, loc_size: 10, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0xb, mask = 0x8
         uint8 [3, 11]
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateStateStartGroupConvNotBusy/9:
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
  Node: Adc_ValidateSetupBufferNotBusy/8:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateDeInitNotBusy/7:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateCheckGroupNotConversion/6:
    param [0]: 41 [loc_time: 1, loc_size: 22, prop_time: 0, prop_size: 0]
               1 [loc_time: 1, loc_size: 22, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x29, mask = 0x28
         uint8 [1, 41]
        AGGS VARIABLE
    param [1]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateNotBusyNoPrio/5:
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
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_ValidateNotBusyNoQueue/4:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: 41 [loc_time: 1, loc_size: 10, prop_time: 0, prop_size: 0]
               1 [loc_time: 1, loc_size: 10, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x29, mask = 0x28
         uint8 [1, 41]
        AGGS VARIABLE
  Node: Adc_ReportDetRuntimeError/3:
    param [0]: 41 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               1 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               0 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               3 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               11 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               4 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               12 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               2 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x29, mask = 0x2f
         uint8 [0, 41]
        AGGS VARIABLE
    param [1]: 43 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               12 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
               11 [loc_time: 1, loc_size: 8, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x2b, mask = 0x27
         uint8 [11, 43]
        AGGS VARIABLE

IPA decision stage:

 - Creating a specialized node of Adc_StopSwGroupConversion/15 for all known contexts.
 - Creating a specialized node of Adc_ValidateStateNotIdle/10 for all known contexts.
 - Creating a specialized node of Adc_ValidateNotBusyNoPrio/5 for all known contexts.
Propagated bits info for function Adc_ValidateStateNotIdle.constprop/50:
 param 0: value = 0xb, mask = 0x8
Propagated bits info for function Adc_StopSwGroupConversion.constprop/49:
 param 0: value = 0x0, mask = 0xfffffffe
Propagated bits info for function Adc_ValidateStateNotIdle.part.0/46:
 param 0: value = 0x4, mask = 0xf
Propagated bits info for function Adc_StopSwGroupConversion/15:
 param 0: value = 0x0, mask = 0xfffffffe
Propagated bits info for function Adc_ValidateStateNotIdle/10:
 param 0: value = 0xb, mask = 0x8
Propagated bits info for function Adc_ValidateCheckGroupNotConversion/6:
 param 0: value = 0x29, mask = 0x28
Propagated bits info for function Adc_ValidateNotBusyNoQueue/4:
 param 1: value = 0x29, mask = 0x28
Propagated bits info for function Adc_ReportDetRuntimeError/3:
 param 0: value = 0x29, mask = 0x2f
 param 1: value = 0x2b, mask = 0x27

IPA constant propagation end

Reclaiming functions: Adc_StopSwGroupConversion/15 Adc_ValidateStateNotIdle/10 Adc_ValidateNotBusyNoPrio/5
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_ValidateNotBusyNoPrio.constprop.0/51 (Adc_ValidateNotBusyNoPrio.constprop) @073e67e0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Clone of Adc_ValidateNotBusyNoPrio/5
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_ValidateStateStartGroupConvNotBusy/9 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (177167400 (estimated locally),0.16 per call) Adc_ReportDetRuntimeError/3 (109561394 (estimated locally),0.10 per call) 
Adc_ValidateStateNotIdle.constprop.0/50 (Adc_ValidateStateNotIdle.constprop) @073e62a0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Clone of Adc_ValidateStateNotIdle/10
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_StopGroupConversion/26 (1073741824 (estimated locally),1.00 per call) Adc_GetStreamLastPointer/31 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ValidateStateNotIdle.part.0/46 (268435456 (estimated locally),0.25 per call) Adc_ReportDetRuntimeError/3 (88583700 (estimated locally),0.08 per call) Adc_ReportDetRuntimeError/3 (88583700 (estimated locally),0.08 per call) 
Adc_StopSwGroupConversion.constprop.0/49 (Adc_StopSwGroupConversion.constprop) @073caee0
  Type: function definition analyzed
  Visibility:
  References: Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) 
  Referring: 
  Clone of Adc_StopSwGroupConversion/15
  Availability: local
  Function flags: count:536870913 (estimated locally) local optimize_size
  Called by: Adc_UpdateStatusStopConversion/16 (860174574 (estimated locally),0.80 per call) 
  Calls: Adc_Ipw_StopCurrentConversion/41 (39592082 (estimated locally),0.07 per call) Adc_Ipw_RemoveFromQueue/42 (182536112 (estimated locally),0.34 per call) 
Adc_ValidateStateNotIdle.part.0/46 (Adc_ValidateStateNotIdle.part.0) @072bbb60
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local split_part optimize_size
  Called by: Adc_ValidateStateNotIdle.constprop.0/50 (268435456 (estimated locally),0.25 per call) Adc_ReadGroup/27 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (177167400 (estimated locally),0.16 per call) 
Adc_CheckCurrentCoreId.part.0/45 (Adc_CheckCurrentCoreId.part.0) @072bb000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: 
  Availability: local
  Function flags: count:114863530 (estimated locally) body local split_part optimize_size
  Called by: Adc_CheckCurrentCoreId/13 (114863530 (estimated locally),0.34 per call) 
  Calls: 
Adc_Ipw_Calibrate/44 (Adc_Ipw_Calibrate) @07271d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Calibrate/33 (116930483 (estimated locally),0.11 per call) 
  Calls: 
Adc_Ipw_ReadGroup/43 (Adc_Ipw_ReadGroup) @072712a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_ReadGroup/27 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/42 (Adc_Ipw_RemoveFromQueue) @072710e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_StopSwGroupConversion.constprop.0/49 (182536112 (estimated locally),0.34 per call) Adc_UpdateSwQueueIndexNoInt/19 (55807731 (estimated locally),0.24 per call) 
  Calls: 
Adc_Ipw_StopCurrentConversion/41 (Adc_Ipw_StopCurrentConversion) @07271000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_StopSwGroupConversion.constprop.0/49 (39592082 (estimated locally),0.07 per call) 
  Calls: 
Adc_Ipw_StartNormalConversion/40 (Adc_Ipw_StartNormalConversion) @068dac40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateSwQueueIndexNoInt/19 (18952483 (estimated locally),0.08 per call) Adc_UpdateStatusStopConversion/16 (141928804 (estimated locally),0.13 per call) Adc_UpdateStatusStartConversion/14 (839880857 (estimated locally),0.78 per call) 
  Calls: 
SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01) @068dab60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateStatusStartConversion/14 (233860966 (estimated locally),0.22 per call) Adc_UpdateStatusStartConversion/14 (839880857 (estimated locally),0.78 per call) 
  Calls: 
SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38 (SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01) @068da9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_UpdateStatusStartConversion/14 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_DeInit/37 (Adc_Ipw_DeInit) @068da1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_DeInit/24 (116930483 (estimated locally),0.11 per call) 
  Calls: 
Det_ReportRuntimeError/36 (Det_ReportRuntimeError) @070a22a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_ReportDetRuntimeError/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_Init/35 (Adc_Ipw_Init) @070a2c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_GetCoreID/34 (Adc_GetCoreID) @070a2b60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Calibrate/33 (1073741824 (estimated locally),1.00 per call) Adc_GetStreamLastPointer/31 (1073741824 (estimated locally),1.00 per call) Adc_ReadGroup/27 (1073741824 (estimated locally),1.00 per call) Adc_StopGroupConversion/26 (1073741824 (estimated locally),1.00 per call) Adc_StartGroupConversion/25 (1073741824 (estimated locally),1.00 per call) Adc_DeInit/24 (1073741824 (estimated locally),1.00 per call) Adc_Init/22 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Calibrate/33 (Adc_Calibrate) @070a2700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (23666730 (estimated locally),0.02 per call) Adc_Ipw_Calibrate/44 (116930483 (estimated locally),0.11 per call) Adc_ValidateCheckGroupNotConversion/6 (354334800 (estimated locally),0.33 per call) Adc_ValidateNotBusyNoQueue/4 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_GetVersionInfo/32 (Adc_GetVersionInfo) @070a2460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_GetStreamLastPointer/31 (Adc_GetStreamLastPointer) @070a21c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusAfterGetStream/21 (177167400 (estimated locally),0.16 per call) Adc_ValidateStateNotIdle.constprop.0/50 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_GetGroupStatus/30 (Adc_GetGroupStatus) @07096d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_DisableGroupNotification/29 (Adc_DisableGroupNotification) @070967e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_EnableGroupNotification/28 (Adc_EnableGroupNotification) @070962a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ReadGroup/27 (Adc_ReadGroup) @07096ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusReadGroup/17 (235632642 (estimated locally),0.22 per call) Adc_Ipw_ReadGroup/43 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateNotIdle.part.0/46 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_StopGroupConversion/26 (Adc_StopGroupConversion) @07096c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusStopConversion/16 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateNotIdle.constprop.0/50 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_StartGroupConversion/25 (Adc_StartGroupConversion) @070969a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_UpdateStatusStartConversion/14 (354334800 (estimated locally),0.33 per call) Adc_ValidateStateStartGroupConvNotBusy/9 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_DeInit/24 (Adc_DeInit) @07096700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (read) Adc_apxCfgPtr/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (23666730 (estimated locally),0.02 per call) Adc_Ipw_DeInit/37 (116930483 (estimated locally),0.11 per call) Adc_ValidateDeInitNotBusy/7 (354334800 (estimated locally),0.33 per call) Adc_CheckCurrentCoreId/13 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_SetupResultBuffer/23 (Adc_SetupResultBuffer) @07096460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ValidateSetupBufferNotBusy/8 (1073741824 (estimated locally),1.00 per call) 
Adc_Init/22 (Adc_Init) @070961c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/0 (write) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_ReportDetRuntimeError/3 (71717363 (estimated locally),0.07 per call) Adc_Ipw_Init/35 (354334800 (estimated locally),0.33 per call) Adc_InitGroupsStatus/11 (354334800 (estimated locally),0.33 per call) Adc_InitUnitStatus/12 (354334800 (estimated locally),0.33 per call) Adc_CheckCurrentCoreId/13 (1073741824 (estimated locally),1.00 per call) Adc_GetCoreID/34 (1073741824 (estimated locally),1.00 per call) 
Adc_UpdateStatusAfterGetStream/21 (Adc_UpdateStatusAfterGetStream) @07202d20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_GetStreamLastPointer/31 (177167400 (estimated locally),0.16 per call) 
  Calls: 
Adc_UpdateStatusReadGroupInt/20 (Adc_UpdateStatusReadGroupInt) @072027e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741823 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroup/17 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Adc_UpdateSwQueueIndexNoInt/19 (Adc_UpdateSwQueueIndexNoInt) @072022a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:229727060 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroupNoInt/18 (116930483 (estimated locally),0.11 per call) 
  Calls: Adc_Ipw_StartNormalConversion/40 (18952483 (estimated locally),0.08 per call) Adc_Ipw_RemoveFromQueue/42 (55807731 (estimated locally),0.24 per call) 
Adc_UpdateStatusReadGroupNoInt/18 (Adc_UpdateStatusReadGroupNoInt) @07202ee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_UpdateStatusReadGroup/17 (365072224 (estimated locally),0.34 per call) 
  Calls: Adc_UpdateSwQueueIndexNoInt/19 (116930483 (estimated locally),0.11 per call) 
Adc_UpdateStatusReadGroup/17 (Adc_UpdateStatusReadGroup) @07202c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_ReadGroup/27 (235632642 (estimated locally),0.22 per call) 
  Calls: Adc_UpdateStatusReadGroupInt/20 (708669601 (estimated locally),0.66 per call) Adc_UpdateStatusReadGroupNoInt/18 (365072224 (estimated locally),0.34 per call) 
Adc_UpdateStatusStopConversion/16 (Adc_UpdateStatusStopConversion) @072029a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (read) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_StopGroupConversion/26 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (174099333 (estimated locally),0.16 per call) Adc_Ipw_StartNormalConversion/40 (141928804 (estimated locally),0.13 per call) Adc_StopSwGroupConversion.constprop.0/49 (860174574 (estimated locally),0.80 per call) 
Adc_StopSwGroupConversion/15 (Adc_StopSwGroupConversion) @07202700
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:536870913 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_UpdateStatusStartConversion/14 (Adc_UpdateStatusStartConversion) @07202460
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (write) Adc_axUnitStatus/2 (read) Adc_axUnitStatus/2 (write) 
  Referring: 
  Availability: local
  Function flags: count:1073741823 (estimated locally) body local optimize_size
  Called by: Adc_StartGroupConversion/25 (354334800 (estimated locally),0.33 per call) 
  Calls: SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (233860966 (estimated locally),0.22 per call) Adc_Ipw_StartNormalConversion/40 (839880857 (estimated locally),0.78 per call) SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_01/39 (839880857 (estimated locally),0.78 per call) SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_01/38 (1073741823 (estimated locally),1.00 per call) 
Adc_CheckCurrentCoreId/13 (Adc_CheckCurrentCoreId) @072021c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:337833909 (estimated locally) body local optimize_size
  Called by: Adc_DeInit/24 (1073741824 (estimated locally),1.00 per call) Adc_Init/22 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_CheckCurrentCoreId.part.0/45 (114863530 (estimated locally),0.34 per call) 
Adc_InitUnitStatus/12 (Adc_InitUnitStatus) @07070d20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) Adc_axUnitStatus/2 (write) Adc_axUnitStatus/2 (write) 
  Referring: 
  Availability: local
  Function flags: count:268435456 (estimated locally) body local optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_InitGroupsStatus/11 (Adc_InitGroupsStatus) @070707e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_axGroupStatus/1 (write) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Adc_Init/22 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_ValidateStateNotIdle/10 (Adc_ValidateStateNotIdle) @070702a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ValidateStateStartGroupConvNotBusy/9 (Adc_ValidateStateStartGroupConvNotBusy) @07070ee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_StartGroupConversion/25 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ValidateNotBusyNoPrio.constprop.0/51 (1073741824 (estimated locally),1.00 per call) 
Adc_ValidateSetupBufferNotBusy/8 (Adc_ValidateSetupBufferNotBusy) @07070c40
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_SetupResultBuffer/23 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (354334800 (estimated locally),0.33 per call) 
Adc_ValidateDeInitNotBusy/7 (Adc_ValidateDeInitNotBusy) @070709a0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:277400126 (estimated locally) body local optimize_size
  Called by: Adc_DeInit/24 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_ValidateCheckGroupNotConversion/6 (91542041 (estimated locally),0.33 per call) Adc_ValidateNotBusyNoQueue/4 (162994008 (estimated locally),0.59 per call) 
Adc_ValidateCheckGroupNotConversion/6 (Adc_ValidateCheckGroupNotConversion) @07070700
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axGroupStatus/1 (read) Adc_apxCfgPtr/0 (read) 
  Referring: 
  Availability: local
  Function flags: count:118111600 (estimated locally) body local optimize_size
  Called by: Adc_Calibrate/33 (354334800 (estimated locally),0.33 per call) Adc_ValidateDeInitNotBusy/7 (91542041 (estimated locally),0.33 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (233556025 (estimated locally),1.98 per call) 
Adc_ValidateNotBusyNoPrio/5 (Adc_ValidateNotBusyNoPrio) @07070460
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_ValidateNotBusyNoQueue/4 (Adc_ValidateNotBusyNoQueue) @070701c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axUnitStatus/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Calibrate/33 (1073741824 (estimated locally),1.00 per call) Adc_ValidateDeInitNotBusy/7 (162994008 (estimated locally),0.59 per call) 
  Calls: Adc_ReportDetRuntimeError/3 (354334800 (estimated locally),0.33 per call) 
Adc_ReportDetRuntimeError/3 (Adc_ReportDetRuntimeError) @0706ce00
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_ValidateNotBusyNoPrio.constprop.0/51 (177167400 (estimated locally),0.16 per call) Adc_ValidateNotBusyNoPrio.constprop.0/51 (109561394 (estimated locally),0.10 per call) Adc_ValidateStateNotIdle.constprop.0/50 (88583700 (estimated locally),0.08 per call) Adc_ValidateStateNotIdle.constprop.0/50 (88583700 (estimated locally),0.08 per call) Adc_Calibrate/33 (23666730 (estimated locally),0.02 per call) Adc_DeInit/24 (23666730 (estimated locally),0.02 per call) Adc_Init/22 (71717363 (estimated locally),0.07 per call) Adc_UpdateStatusStopConversion/16 (174099333 (estimated locally),0.16 per call) Adc_ValidateStateNotIdle.part.0/46 (177167400 (estimated locally),0.16 per call) Adc_ValidateCheckGroupNotConversion/6 (233556025 (estimated locally),1.98 per call) Adc_ValidateNotBusyNoQueue/4 (354334800 (estimated locally),0.33 per call) Adc_ValidateSetupBufferNotBusy/8 (354334800 (estimated locally),0.33 per call) 
  Calls: Det_ReportRuntimeError/36 (1073741824 (estimated locally),1.00 per call) 
Adc_axUnitStatus/2 (Adc_axUnitStatus) @07064750
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_UpdateStatusStartConversion/14 (read) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_UpdateStatusStopConversion/16 (read) Adc_InitUnitStatus/12 (write) Adc_ValidateNotBusyNoQueue/4 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateStatusStartConversion/14 (write) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_InitUnitStatus/12 (write) Adc_UpdateStatusStartConversion/14 (write) Adc_StopSwGroupConversion.constprop.0/49 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateStatusStartConversion/14 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) 
  Availability: available
  Varpool flags:
Adc_axGroupStatus/1 (Adc_axGroupStatus) @07064708
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_DisableGroupNotification/29 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_InitGroupsStatus/11 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusReadGroupInt/20 (write) Adc_UpdateStatusAfterGetStream/21 (write) Adc_ValidateSetupBufferNotBusy/8 (read) Adc_UpdateStatusAfterGetStream/21 (write) Adc_ValidateStateNotIdle.constprop.0/50 (read) Adc_UpdateStatusReadGroupInt/20 (write) Adc_UpdateStatusReadGroupInt/20 (read) Adc_UpdateStatusReadGroupInt/20 (write) Adc_ValidateCheckGroupNotConversion/6 (read) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusReadGroupInt/20 (read) Adc_UpdateStatusAfterGetStream/21 (write) Adc_UpdateStatusAfterGetStream/21 (read) Adc_ValidateStateNotIdle.constprop.0/50 (read) Adc_ValidateNotBusyNoPrio.constprop.0/51 (read) Adc_ValidateStateNotIdle.part.0/46 (read) Adc_ValidateStateNotIdle.part.0/46 (read) Adc_UpdateStatusStartConversion/14 (write) Adc_UpdateStatusStartConversion/14 (write) Adc_UpdateStatusStopConversion/16 (read) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_GetGroupStatus/30 (read) Adc_UpdateStatusReadGroupNoInt/18 (write) Adc_SetupResultBuffer/23 (write) Adc_EnableGroupNotification/28 (write) Adc_InitGroupsStatus/11 (write) Adc_UpdateStatusAfterGetStream/21 (read) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_UpdateStatusStopConversion/16 (write) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) 
  Availability: available
  Varpool flags:
Adc_apxCfgPtr/0 (Adc_apxCfgPtr) @07064678
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Adc_ValidateDeInitNotBusy/7 (read) Adc_UpdateStatusReadGroupNoInt/18 (read) Adc_StopGroupConversion/26 (read) Adc_ValidateStateStartGroupConvNotBusy/9 (read) Adc_InitUnitStatus/12 (read) Adc_StartGroupConversion/25 (read) Adc_UpdateStatusReadGroup/17 (read) Adc_UpdateStatusAfterGetStream/21 (read) Adc_StartGroupConversion/25 (read) Adc_UpdateStatusReadGroupInt/20 (read) Adc_Init/22 (write) Adc_Init/22 (read) Adc_StopGroupConversion/26 (read) Adc_InitGroupsStatus/11 (read) Adc_UpdateSwQueueIndexNoInt/19 (read) Adc_UpdateStatusStopConversion/16 (read) Adc_ValidateCheckGroupNotConversion/6 (read) Adc_DeInit/24 (read) Adc_DeInit/24 (write) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) Adc_GetStreamLastPointer/31 (read) 
  Availability: available
  Varpool flags:

;; Function Adc_ReportDetRuntimeError (Adc_ReportDetRuntimeError, funcdef_no=0, decl_uid=6731, cgraph_uid=1, symbol_order=3)

Modification phase of node Adc_ReportDetRuntimeError/3
Adjusting mask for param 0 to 0x2f
Adjusting mask for param 1 to 0x27
Setting value range of param 0 (now 0) [0, 41]
Setting value range of param 1 (now 1) [11, 43]
Adc_ReportDetRuntimeError (uint8 ServiceId, uint8 ErrorId)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Det_ReportRuntimeError (123, 0, ServiceId_2(D), ErrorId_3(D));
  return;

}



;; Function Adc_ValidateCheckGroupNotConversion (Adc_ValidateCheckGroupNotConversion, funcdef_no=3, decl_uid=6752, cgraph_uid=4, symbol_order=6)

Modification phase of node Adc_ValidateCheckGroupNotConversion/6
Adjusting mask for param 0 to 0x28
Setting value range of param 0 (now 0) [1, 41]
Adc_ValidateCheckGroupNotConversion (uint8 ServiceId, uint32 CoreId)
{
  Std_ReturnType ErrorFound;
  Adc_GroupType GroupId;
  Adc_GroupType GroupIter;
  Adc_StatusType Conversion;
  const struct Adc_GroupConfigurationType * _2;
  unsigned int _3;
  unsigned int _4;
  const struct Adc_GroupConfigurationType * _5;
  int _6;
  const struct Adc_ConfigType * _7;
  short unsigned int _8;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIter => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _2 = _7->GroupsPtr;
  _3 = (unsigned int) GroupIter_9;
  _4 = _3 * 68;
  _5 = _2 + _4;
  GroupId_16 = _5->GroupId;
  # DEBUG GroupId => GroupId_16
  # DEBUG BEGIN_STMT
  _6 = (int) GroupId_16;
  Conversion_17 ={v} Adc_axGroupStatus[_6].Conversion;
  # DEBUG Conversion => Conversion_17
  # DEBUG BEGIN_STMT
  if (Conversion_17 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 4> [local count: 477815112]:
  if (Conversion_17 != 3)
    goto <bb 5>; [48.88%]
  else
    goto <bb 6>; [51.12%]

  <bb 5> [local count: 233556025]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (ServiceId_18(D), 11);
  # DEBUG BEGIN_STMT
  # DEBUG ErrorFound => 1

  <bb 6> [local count: 955630227]:
  # ErrorFound_10 = PHI <ErrorFound_11(3), ErrorFound_11(4), 1(5)>
  # DEBUG ErrorFound => ErrorFound_10
  # DEBUG BEGIN_STMT
  GroupIter_20 = GroupIter_9 + 1;
  # DEBUG GroupIter => GroupIter_20

  <bb 7> [local count: 1073741824]:
  # GroupIter_9 = PHI <0(2), GroupIter_20(6)>
  # ErrorFound_11 = PHI <0(2), ErrorFound_10(6)>
  # DEBUG ErrorFound => ErrorFound_11
  # DEBUG GroupIter => GroupIter_9
  # DEBUG BEGIN_STMT
  _7 = Adc_apxCfgPtr[CoreId_15(D)];
  _8 = _7->GroupCount;
  if (_8 > GroupIter_9)
    goto <bb 3>; [89.00%]
  else
    goto <bb 8>; [11.00%]

  <bb 8> [local count: 118111600]:
  # ErrorFound_1 = PHI <ErrorFound_11(7)>
  # DEBUG BEGIN_STMT
  return ErrorFound_1;

}



;; Function Adc_Init (Adc_Init, funcdef_no=19, decl_uid=6228, cgraph_uid=20, symbol_order=22)

Modification phase of node Adc_Init/22
Adc_Init (const struct Adc_ConfigType * ConfigPtr)
{
  Std_ReturnType TimeOutStatus;
  Std_ReturnType ValidCoreId;
  uint32 CoreIdTemp;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.0_2;
  long unsigned int CoreId.1_3;
  long unsigned int CoreId.2_4;
  long unsigned int CoreId.3_5;
  long unsigned int CoreId.4_6;
  const struct Adc_ConfigType * _7;
  const struct Adc_Ipw_Config * _8;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreIdTemp_13 ={v} CoreId;
  # DEBUG CoreIdTemp => CoreIdTemp_13
  # DEBUG BEGIN_STMT
  CoreId.0_2 ={v} CoreId;
  ValidCoreId_15 = Adc_CheckCurrentCoreId (ConfigPtr_14(D), CoreId.0_2);
  # DEBUG ValidCoreId => ValidCoreId_15
  # DEBUG BEGIN_STMT
  if (ValidCoreId_15 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.1_3 ={v} CoreId;
  Adc_apxCfgPtr[CoreId.1_3] = ConfigPtr_14(D);
  # DEBUG BEGIN_STMT
  CoreId.2_4 ={v} CoreId;
  Adc_InitUnitStatus (CoreId.2_4);
  # DEBUG BEGIN_STMT
  CoreId.3_5 ={v} CoreId;
  Adc_InitGroupsStatus (CoreId.3_5);
  # DEBUG BEGIN_STMT
  CoreId.4_6 ={v} CoreId;
  _7 = Adc_apxCfgPtr[CoreId.4_6];
  _8 = _7->AdcIpwConfigPtr;
  TimeOutStatus_20 = Adc_Ipw_Init (_8, CoreIdTemp_13);
  # DEBUG TimeOutStatus => TimeOutStatus_20
  # DEBUG BEGIN_STMT
  if (TimeOutStatus_20 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 5>; [79.76%]

  <bb 4> [local count: 71717363]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (0, 43);

  <bb 5> [local count: 1073741824]:
  return;

}



;; Function Adc_SetupResultBuffer (Adc_SetupResultBuffer, funcdef_no=20, decl_uid=6231, cgraph_uid=21, symbol_order=23)

Modification phase of node Adc_SetupResultBuffer/23
Adc_SetupResultBuffer (Adc_GroupType Group, Adc_ValueGroupType * const DataBufferPtr)
{
  Std_ReturnType TempReturn;
  unsigned char _1;
  int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  _1 = Adc_ValidateSetupBufferNotBusy (Group_6(D));
  if (_1 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = (int) Group_6(D);
  Adc_axGroupStatus[_2].ResultsBufferPtr = DataBufferPtr_8(D);
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 0

  <bb 4> [local count: 1073741824]:
  # TempReturn_3 = PHI <1(2), 0(3)>
  # DEBUG TempReturn => TempReturn_3
  # DEBUG BEGIN_STMT
  return TempReturn_3;

}



;; Function Adc_DeInit (Adc_DeInit, funcdef_no=21, decl_uid=6233, cgraph_uid=22, symbol_order=24)

Modification phase of node Adc_DeInit/24
Adc_DeInit ()
{
  Std_ReturnType ValidStatus;
  Std_ReturnType TempReturn;
  uint32 CoreIdTemp;
  Std_ReturnType ValidCoreId;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.9_2;
  const struct Adc_ConfigType * _3;
  long unsigned int CoreId.10_4;
  long unsigned int CoreId.11_5;
  long unsigned int CoreId.12_6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreIdTemp_12 ={v} CoreId;
  # DEBUG CoreIdTemp => CoreIdTemp_12
  # DEBUG BEGIN_STMT
  CoreId.9_2 ={v} CoreId;
  _3 = Adc_apxCfgPtr[CoreId.9_2];
  ValidCoreId_13 = Adc_CheckCurrentCoreId (_3, CoreIdTemp_12);
  # DEBUG ValidCoreId => ValidCoreId_13
  # DEBUG BEGIN_STMT
  if (ValidCoreId_13 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.10_4 ={v} CoreId;
  ValidStatus_15 = Adc_ValidateDeInitNotBusy (CoreId.10_4);
  # DEBUG ValidStatus => ValidStatus_15
  # DEBUG BEGIN_STMT
  if (ValidStatus_15 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 4> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.11_5 ={v} CoreId;
  TempReturn_17 = Adc_Ipw_DeInit (CoreId.11_5);
  # DEBUG TempReturn => TempReturn_17
  # DEBUG BEGIN_STMT
  if (TempReturn_17 == 1)
    goto <bb 5>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 5> [local count: 23666730]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (1, 43);

  <bb 6> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.12_6 ={v} CoreId;
  Adc_apxCfgPtr[CoreId.12_6] = 0B;

  <bb 7> [local count: 1073741824]:
  return;

}



;; Function Adc_StartGroupConversion (Adc_StartGroupConversion, funcdef_no=22, decl_uid=6235, cgraph_uid=23, symbol_order=25)

Modification phase of node Adc_StartGroupConversion/25
Adc_StartGroupConversion (Adc_GroupType Group)
{
  Adc_HwUnitType LogicalHwUnitId;
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.15_2;
  const struct Adc_ConfigType * _3;
  const uint16 * _4;
  unsigned int _5;
  unsigned int _6;
  const uint16 * _7;
  long unsigned int CoreId.16_8;
  unsigned char _9;
  long unsigned int CoreId.17_10;
  const struct Adc_ConfigType * _11;
  const struct Adc_GroupConfigurationType * _12;
  unsigned int _13;
  unsigned int _14;
  const struct Adc_GroupConfigurationType * _15;
  long unsigned int CoreId.18_16;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.15_2 ={v} CoreId;
  _3 = Adc_apxCfgPtr[CoreId.15_2];
  _4 = _3->GroupIdToIndexMapPtr;
  _5 = (unsigned int) Group_21(D);
  _6 = _5 * 2;
  _7 = _4 + _6;
  GroupIndex_22 = *_7;
  # DEBUG GroupIndex => GroupIndex_22
  # DEBUG BEGIN_STMT
  CoreId.16_8 ={v} CoreId;
  _9 = Adc_ValidateStateStartGroupConvNotBusy (Group_21(D), CoreId.16_8);
  if (_9 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.17_10 ={v} CoreId;
  _11 = Adc_apxCfgPtr[CoreId.17_10];
  _12 = _11->GroupsPtr;
  _13 = (unsigned int) GroupIndex_22;
  _14 = _13 * 68;
  _15 = _12 + _14;
  LogicalHwUnitId_24 = _15->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_24
  # DEBUG BEGIN_STMT
  CoreId.18_16 ={v} CoreId;
  Adc_UpdateStatusStartConversion (Group_21(D), LogicalHwUnitId_24, CoreId.18_16);

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Adc_StopGroupConversion (Adc_StopGroupConversion, funcdef_no=23, decl_uid=6237, cgraph_uid=24, symbol_order=26)

Modification phase of node Adc_StopGroupConversion/26
Adc_StopGroupConversion (Adc_GroupType Group)
{
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  Adc_HwUnitType LogicalHwUnitId;
  long unsigned int _1;
  long unsigned int CoreId.19_2;
  unsigned char _3;
  long unsigned int CoreId.20_4;
  const struct Adc_ConfigType * _5;
  const uint16 * _6;
  unsigned int _7;
  unsigned int _8;
  const uint16 * _9;
  long unsigned int CoreId.21_10;
  const struct Adc_ConfigType * _11;
  const struct Adc_GroupConfigurationType * _12;
  unsigned int _13;
  unsigned int _14;
  const struct Adc_GroupConfigurationType * _15;
  long unsigned int CoreId.22_16;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.19_2 ={v} CoreId;
  _3 = Adc_ValidateStateNotIdle (3, Group_21(D), CoreId.19_2);
  if (_3 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.20_4 ={v} CoreId;
  _5 = Adc_apxCfgPtr[CoreId.20_4];
  _6 = _5->GroupIdToIndexMapPtr;
  _7 = (unsigned int) Group_21(D);
  _8 = _7 * 2;
  _9 = _6 + _8;
  GroupIndex_23 = *_9;
  # DEBUG GroupIndex => GroupIndex_23
  # DEBUG BEGIN_STMT
  CoreId.21_10 ={v} CoreId;
  _11 = Adc_apxCfgPtr[CoreId.21_10];
  _12 = _11->GroupsPtr;
  _13 = (unsigned int) GroupIndex_23;
  _14 = _13 * 68;
  _15 = _12 + _14;
  LogicalHwUnitId_24 = _15->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_24
  # DEBUG BEGIN_STMT
  CoreId.22_16 ={v} CoreId;
  Adc_UpdateStatusStopConversion (Group_21(D), LogicalHwUnitId_24, CoreId.22_16);

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Adc_ReadGroup (Adc_ReadGroup, funcdef_no=24, decl_uid=6240, cgraph_uid=25, symbol_order=27)

Modification phase of node Adc_ReadGroup/27
Adc_ReadGroup (Adc_GroupType Group, Adc_ValueGroupType * DataBufferPtr)
{
  Std_ReturnType ValidState;
  boolean Flag;
  Std_ReturnType GroupRet;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.25_2;
  long unsigned int CoreId.26_3;
  _Bool Flag.27_4;
  _Bool Flag.28_5;
  long unsigned int CoreId.29_6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG GroupRet => 1
  # DEBUG BEGIN_STMT
  Flag = 1;
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  CoreId.25_2 ={v} CoreId;
  # DEBUG ServiceId => 4
  # DEBUG Group => Group_13(D)
  # DEBUG CoreId => CoreId.25_2
  # DEBUG INLINE_ENTRY Adc_ValidateStateNotIdle
  # DEBUG BEGIN_STMT
  # DEBUG ValidState => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG D#1 => CoreId.25_2
  ValidState_19 = Adc_ValidateStateNotIdle.part.0 (4, Group_13(D));
  # DEBUG ValidState => ValidState_19
  # DEBUG BEGIN_STMT
  # DEBUG ServiceId => NULL
  # DEBUG Group => NULL
  # DEBUG CoreId => NULL
  # DEBUG ValidState => NULL
  if (ValidState_19 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.26_3 ={v} CoreId;
  GroupRet_16 = Adc_Ipw_ReadGroup (Group_13(D), DataBufferPtr_14(D), &Flag, CoreId.26_3);
  # DEBUG GroupRet => GroupRet_16
  # DEBUG BEGIN_STMT
  if (GroupRet_16 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 4> [local count: 237404317]:
  Flag.27_4 = Flag;
  if (Flag.27_4 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 5> [local count: 235632642]:
  # DEBUG BEGIN_STMT
  Flag.28_5 = Flag;
  CoreId.29_6 ={v} CoreId;
  Adc_UpdateStatusReadGroup (Group_13(D), Flag.28_5, CoreId.29_6);

  <bb 6> [local count: 1073741824]:
  # GroupRet_7 = PHI <1(2), GroupRet_16(4), GroupRet_16(5)>
  # DEBUG GroupRet => GroupRet_7
  # DEBUG BEGIN_STMT
  Flag ={v} {CLOBBER};
  return GroupRet_7;

}



;; Function Adc_EnableGroupNotification (Adc_EnableGroupNotification, funcdef_no=25, decl_uid=6242, cgraph_uid=26, symbol_order=28)

Modification phase of node Adc_EnableGroupNotification/28
Adc_EnableGroupNotification (Adc_GroupType Group)
{
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  Adc_axGroupStatus[_1].Notification = 1;
  return;

}



;; Function Adc_DisableGroupNotification (Adc_DisableGroupNotification, funcdef_no=26, decl_uid=6244, cgraph_uid=27, symbol_order=29)

Modification phase of node Adc_DisableGroupNotification/29
Adc_DisableGroupNotification (Adc_GroupType Group)
{
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  Adc_axGroupStatus[_1].Notification = 0;
  return;

}



;; Function Adc_GetGroupStatus (Adc_GetGroupStatus, funcdef_no=27, decl_uid=6246, cgraph_uid=28, symbol_order=30)

Modification phase of node Adc_GetGroupStatus/30
Adc_GetGroupStatus (Adc_GroupType Group)
{
  Adc_StatusType TempReturn;
  int _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 0
  # DEBUG BEGIN_STMT
  _1 = (int) Group_2(D);
  TempReturn_4 ={v} Adc_axGroupStatus[_1].Conversion;
  # DEBUG TempReturn => TempReturn_4
  # DEBUG BEGIN_STMT
  return TempReturn_4;

}



;; Function Adc_GetStreamLastPointer (Adc_GetStreamLastPointer, funcdef_no=28, decl_uid=6249, cgraph_uid=29, symbol_order=31)

Modification phase of node Adc_GetStreamLastPointer/31
Adc_GetStreamLastPointer (Adc_GroupType Group, Adc_ValueGroupType * * PtrToSamplePtr)
{
  Adc_StreamNumSampleType ResultIndex;
  Adc_StreamNumSampleType NumberOfResults;
  Adc_GroupType GroupIndex;
  volatile uint32 CoreId;
  long unsigned int _1;
  long unsigned int CoreId.31_2;
  unsigned char _3;
  int _4;
  <unnamed type> _5;
  <unnamed type> _6;
  long unsigned int CoreId.32_7;
  const struct Adc_ConfigType * _8;
  const uint16 * _9;
  unsigned int _10;
  unsigned int _11;
  const uint16 * _12;
  short unsigned int _13;
  long unsigned int CoreId.33_14;
  const struct Adc_ConfigType * _15;
  const struct Adc_GroupConfigurationType * _16;
  unsigned int _17;
  unsigned int _18;
  const struct Adc_GroupConfigurationType * _19;
  short unsigned int _20;
  long unsigned int CoreId.34_21;
  const struct Adc_ConfigType * _22;
  const struct Adc_GroupConfigurationType * _23;
  const struct Adc_GroupConfigurationType * _24;
  short unsigned int _25;
  Adc_ValueGroupType * _26;
  unsigned int _27;
  unsigned int _28;
  Adc_ValueGroupType * _29;
  long unsigned int CoreId.35_30;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG NumberOfResults => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultIndex => 0
  # DEBUG BEGIN_STMT
  CoreId.31_2 ={v} CoreId;
  _3 = Adc_ValidateStateNotIdle (11, Group_38(D), CoreId.31_2);
  if (_3 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  *PtrToSamplePtr_40(D) = 0B;
  # DEBUG BEGIN_STMT
  _4 = (int) Group_38(D);
  _5 ={v} Adc_axGroupStatus[_4].Conversion;
  if (_5 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 4> [local count: 268435456]:
  _6 ={v} Adc_axGroupStatus[_4].Conversion;
  if (_6 != 1)
    goto <bb 5>; [66.00%]
  else
    goto <bb 10>; [34.00%]

  <bb 5> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  CoreId.32_7 ={v} CoreId;
  _8 = Adc_apxCfgPtr[CoreId.32_7];
  _9 = _8->GroupIdToIndexMapPtr;
  _10 = (unsigned int) Group_38(D);
  _11 = _10 * 2;
  _12 = _9 + _11;
  GroupIndex_43 = *_12;
  # DEBUG GroupIndex => GroupIndex_43
  # DEBUG BEGIN_STMT
  _13 ={v} Adc_axGroupStatus[_4].ResultIndex;
  if (_13 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 88583700]:
  # DEBUG BEGIN_STMT
  CoreId.33_14 ={v} CoreId;
  _15 = Adc_apxCfgPtr[CoreId.33_14];
  _16 = _15->GroupsPtr;
  _17 = (unsigned int) GroupIndex_43;
  _18 = _17 * 68;
  _19 = _16 + _18;
  _20 = _19->NumSamples;
  ResultIndex_46 = _20 + 65535;
  # DEBUG ResultIndex => ResultIndex_46
  # DEBUG BEGIN_STMT
  CoreId.34_21 ={v} CoreId;
  _22 = Adc_apxCfgPtr[CoreId.34_21];
  _23 = _22->GroupsPtr;
  _24 = _23 + _18;
  NumberOfResults_47 = _24->NumSamples;
  # DEBUG NumberOfResults => NumberOfResults_47
  goto <bb 8>; [100.00%]

  <bb 7> [local count: 88583700]:
  # DEBUG BEGIN_STMT
  _25 ={v} Adc_axGroupStatus[_4].ResultIndex;
  ResultIndex_44 = _25 + 65535;
  # DEBUG ResultIndex => ResultIndex_44
  # DEBUG BEGIN_STMT
  NumberOfResults_45 ={v} Adc_axGroupStatus[_4].ResultIndex;
  # DEBUG NumberOfResults => NumberOfResults_45

  <bb 8> [local count: 177167400]:
  # NumberOfResults_31 = PHI <NumberOfResults_47(6), NumberOfResults_45(7)>
  # ResultIndex_33 = PHI <ResultIndex_46(6), ResultIndex_44(7)>
  # DEBUG ResultIndex => ResultIndex_33
  # DEBUG NumberOfResults => NumberOfResults_31
  # DEBUG BEGIN_STMT
  _26 = Adc_axGroupStatus[_4].ResultsBufferPtr;
  _27 = (unsigned int) ResultIndex_33;
  _28 = _27 * 2;
  _29 = _26 + _28;
  *PtrToSamplePtr_40(D) = _29;
  # DEBUG BEGIN_STMT
  CoreId.35_30 ={v} CoreId;
  Adc_UpdateStatusAfterGetStream (Group_38(D), CoreId.35_30);
  goto <bb 10>; [100.00%]

  <bb 9> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  *PtrToSamplePtr_40(D) = 0B;

  <bb 10> [local count: 1073741824]:
  # NumberOfResults_32 = PHI <0(4), 0(9), 0(3), NumberOfResults_31(8)>
  # DEBUG NumberOfResults => NumberOfResults_32
  # DEBUG BEGIN_STMT
  return NumberOfResults_32;

}



;; Function Adc_GetVersionInfo (Adc_GetVersionInfo, funcdef_no=29, decl_uid=6251, cgraph_uid=30, symbol_order=32)

Modification phase of node Adc_GetVersionInfo/32
Adc_GetVersionInfo (struct Std_VersionInfoType * versioninfo)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->vendorID = 43;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->moduleID = 123;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_major_version = 2;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_minor_version = 0;
  # DEBUG BEGIN_STMT
  versioninfo_2(D)->sw_patch_version = 0;
  return;

}



;; Function Adc_Calibrate (Adc_Calibrate, funcdef_no=30, decl_uid=6254, cgraph_uid=31, symbol_order=33)

Modification phase of node Adc_Calibrate/33
Adc_Calibrate (Adc_HwUnitType Unit, struct Adc_CalibrationStatusType * pStatus)
{
  volatile uint32 CoreId;
  long unsigned int _1;
  unsigned char _2;
  long unsigned int CoreId.36_3;
  unsigned char _4;
  long unsigned int CoreId.37_5;
  unsigned char _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG IsCalibrateCalled => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_GetCoreID ();
  CoreId ={v} _1;
  # DEBUG BEGIN_STMT
  pStatus_11(D)->AdcUnitSelfTestStatus = 1;
  # DEBUG BEGIN_STMT
  _2 = Adc_ValidateNotBusyNoQueue (Unit_13(D), 41);
  if (_2 == 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 8>; [67.00%]

  <bb 4> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  CoreId.36_3 ={v} CoreId;
  _4 = Adc_ValidateCheckGroupNotConversion (41, CoreId.36_3);
  if (_4 == 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 8>; [67.00%]

  <bb 5> [local count: 116930483]:
  # DEBUG BEGIN_STMT
  CoreId.37_5 ={v} CoreId;
  Adc_Ipw_Calibrate (Unit_13(D), pStatus_11(D), CoreId.37_5);
  # DEBUG BEGIN_STMT
  # DEBUG IsCalibrateCalled => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _6 = pStatus_11(D)->AdcUnitSelfTestStatus;
  if (_6 == 1)
    goto <bb 7>; [20.24%]
  else
    goto <bb 8>; [79.76%]

  <bb 7> [local count: 23666730]:
  # DEBUG BEGIN_STMT
  Adc_ReportDetRuntimeError (41, 43);

  <bb 8> [local count: 1073741824]:
  # DEBUG IsCalibrateCalled => NULL
  return;

}


