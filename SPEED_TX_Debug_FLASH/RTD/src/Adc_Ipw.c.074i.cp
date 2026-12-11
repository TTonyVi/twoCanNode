
IPA constant propagation start:
Determining dynamic type for call: ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  Starting walk at: ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  instance pointer: DataPtr_45(D)  Outer instance pointer: DataPtr_45(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  Starting walk at: ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  instance pointer: Flag_49(D)  Outer instance pointer: Flag_49(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: Adc_Ipw_PrepareGroupStart (Unit_22(D), GroupPtr_26, CoreId_21(D));
  Starting walk at: Adc_Ipw_PrepareGroupStart (Unit_22(D), GroupPtr_26, CoreId_21(D));
  instance pointer: GroupPtr_26  Outer instance pointer: GroupPtr_26 offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: Adc_Ipw_GetCmrRegister (Unit_22(D), Group_24, &CmrMask, CoreId_21(D));
  Starting walk at: Adc_Ipw_GetCmrRegister (Unit_22(D), Group_24, &CmrMask, CoreId_21(D));
  instance pointer: &CmrMask  Outer instance pointer: CmrMask offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Adc_Ipw_PrepareGroupStart (Unit_22(D), GroupPtr_26, CoreId_21(D));
Determining dynamic type for call: ReadGroupRet_29 = Adc_Ipw_GetChanResultNoInt (Group_18(D), ConversionType_25, CoreId_17(D), DataPtr_26(D), Flag_27(D));
  Starting walk at: ReadGroupRet_29 = Adc_Ipw_GetChanResultNoInt (Group_18(D), ConversionType_25, CoreId_17(D), DataPtr_26(D), Flag_27(D));
  instance pointer: DataPtr_26(D)  Outer instance pointer: DataPtr_26(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:IsrFlags_24 = Adc_Sar_Ip_GetStatusFlags (_11);
Determining dynamic type for call: ReadGroupRet_29 = Adc_Ipw_GetChanResultNoInt (Group_18(D), ConversionType_25, CoreId_17(D), DataPtr_26(D), Flag_27(D));
  Starting walk at: ReadGroupRet_29 = Adc_Ipw_GetChanResultNoInt (Group_18(D), ConversionType_25, CoreId_17(D), DataPtr_26(D), Flag_27(D));
  instance pointer: Flag_27(D)  Outer instance pointer: Flag_27(D) offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:IsrFlags_24 = Adc_Sar_Ip_GetStatusFlags (_11);

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Adc_Sar_Ip_DoCalibration/34:
  Jump functions of caller  Adc_Sar_Ip_GetConvResult/33:
  Jump functions of caller  Adc_Sar_Ip_GetStatusFlags/32:
  Jump functions of caller  Adc_Sar_Ip_AbortChain/31:
  Jump functions of caller  Adc_Sar_Ip_DisableNotifications/30:
  Jump functions of caller  Adc_Sar_Ip_SetSampleTimes/29:
  Jump functions of caller  Adc_Sar_Ip_SetAveraging/28:
  Jump functions of caller  Adc_Sar_Ip_StartConversion/27:
  Jump functions of caller  Adc_Sar_Ip_EnableNotifications/26:
  Jump functions of caller  Adc_Sar_Ip_ClearStatusFlags/25:
  Jump functions of caller  Adc_Sar_Ip_SetConversionMode/24:
  Jump functions of caller  Adc_Sar_Ip_ChainConfig/23:
  Jump functions of caller  Adc_Sar_Ip_Deinit/21:
  Jump functions of caller  Adc_Sar_Ip_Init/20:
  Jump functions of caller  Adc_Sar_Ip_GetConvData/19:
  Jump functions of caller  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17:
  Jump functions of caller  SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15:
  Jump functions of caller  Adc_GetCoreID/14:
  Jump functions of caller  Adc_Ipw_Calibrate/13:
    callsite  Adc_Ipw_Calibrate/13 -> Adc_Sar_Ip_DoCalibration/34 : 
       no arg info
  Jump functions of caller  Adc_Ipw_CheckConversionValuesInRange/12:
  Jump functions of caller  Adc_Ipw_ReadGroup/11:
    callsite  Adc_Ipw_ReadGroup/11 -> Adc_Ipw_ReadGroupNoInt/4 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 2: PASS THROUGH: 2, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 3, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_Ipw_StopCurrentConversion/10:
    callsite  Adc_Ipw_StopCurrentConversion/10 -> Adc_Ipw_ClearValidBit/6 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_StopCurrentConversion/10 -> Adc_Sar_Ip_ClearStatusFlags/25 : 
       no arg info
    callsite  Adc_Ipw_StopCurrentConversion/10 -> Adc_Sar_Ip_AbortChain/31 : 
       no arg info
    callsite  Adc_Ipw_StopCurrentConversion/10 -> Adc_Sar_Ip_DisableNotifications/30 : 
       no arg info
  Jump functions of caller  Adc_Ipw_StartNormalConversion/9:
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Sar_Ip_StartConversion/27 : 
       no arg info
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Sar_Ip_EnableNotifications/26 : 
       no arg info
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Sar_Ip_ClearStatusFlags/25 : 
       no arg info
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Sar_Ip_SetConversionMode/24 : 
       no arg info
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Sar_Ip_ChainConfig/23 : 
       no arg info
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Ipw_GetCmrRegister/1 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xfffffffc
         VR  [1, -1]
       param 3: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_StartNormalConversion/9 -> Adc_Ipw_PrepareGroupStart/5 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_Ipw_DeInit/8:
    callsite  Adc_Ipw_DeInit/8 -> Adc_Sar_Ip_Deinit/21 : 
       no arg info
  Jump functions of caller  Adc_Ipw_Init/7:
    callsite  Adc_Ipw_Init/7 -> Adc_Sar_Ip_Init/20 : 
       no arg info
  Jump functions of caller  Adc_Ipw_ClearValidBit/6:
    callsite  Adc_Ipw_ClearValidBit/6 -> Adc_Sar_Ip_GetConvData/19 : 
       no arg info
  Jump functions of caller  Adc_Ipw_PrepareGroupStart/5:
    callsite  Adc_Ipw_PrepareGroupStart/5 -> Adc_Sar_Ip_SetSampleTimes/29 : 
       no arg info
    callsite  Adc_Ipw_PrepareGroupStart/5 -> Adc_Sar_Ip_SetAveraging/28 : 
       no arg info
  Jump functions of caller  Adc_Ipw_ReadGroupNoInt/4:
    callsite  Adc_Ipw_ReadGroupNoInt/4 -> Adc_Ipw_GetChanResultNoInt/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 2: PASS THROUGH: 3, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 4: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_ReadGroupNoInt/4 -> Adc_Sar_Ip_GetStatusFlags/32 : 
       no arg info
  Jump functions of caller  Adc_Ipw_GetChanResultNoInt/3:
    callsite  Adc_Ipw_GetChanResultNoInt/3 -> Adc_Ipw_CheckConversionValuesInRange/12 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_GetChanResultNoInt/3 -> Adc_Sar_Ip_GetConvResult/33 : 
       no arg info
    callsite  Adc_Ipw_GetChanResultNoInt/3 -> Adc_Ipw_CalculateLastChan/2 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 2: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_Ipw_CalculateLastChan/2:
    callsite  Adc_Ipw_CalculateLastChan/2 -> Adc_Sar_Ip_GetConvResult/33 : 
       no arg info
  Jump functions of caller  Adc_Ipw_GetCmrRegister/1:
  Jump functions of caller  Adc_Ipw_RemoveFromQueue/0:
    callsite  Adc_Ipw_RemoveFromQueue/0 -> SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17 : 
       no arg info
    callsite  Adc_Ipw_RemoveFromQueue/0 -> SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15 : 
       no arg info

 Propagating constants:

Not considering Adc_Ipw_Calibrate/13 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_CheckConversionValuesInRange/12 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_ReadGroup/11 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_StopCurrentConversion/10 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_StartNormalConversion/9 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_DeInit/8 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_Init/7 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_ClearValidBit/6 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_GetCmrRegister/1 for cloning; -fipa-cp-clone disabled.
Not considering Adc_Ipw_RemoveFromQueue/0 for cloning; -fipa-cp-clone disabled.

overall_size: 508
 - context independent values, size: 20, time_benefit: 1.000000
 - context independent values, size: 23, time_benefit: 1.000000

IPA lattices after all propagation:

Lattices:
  Node: Adc_GetCoreID/14:
  Node: Adc_Ipw_Calibrate/13:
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
  Node: Adc_Ipw_CheckConversionValuesInRange/12:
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
  Node: Adc_Ipw_ReadGroup/11:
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
  Node: Adc_Ipw_StopCurrentConversion/10:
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
  Node: Adc_Ipw_StartNormalConversion/9:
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
  Node: Adc_Ipw_DeInit/8:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Adc_Ipw_Init/7:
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
  Node: Adc_Ipw_ClearValidBit/6:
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
  Node: Adc_Ipw_PrepareGroupStart/5:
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
  Node: Adc_Ipw_ReadGroupNoInt/4:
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
    param [3]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_Ipw_GetChanResultNoInt/3:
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
    param [3]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [4]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_Ipw_CalculateLastChan/2:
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
  Node: Adc_Ipw_GetCmrRegister/1:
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
  Node: Adc_Ipw_RemoveFromQueue/0:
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

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_Sar_Ip_DoCalibration/34 (Adc_Sar_Ip_DoCalibration) @063ea540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_Calibrate/13 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_GetConvResult/33 (Adc_Sar_Ip_GetConvResult) @04503ee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (495978525 (estimated locally),2.87 per call) Adc_Ipw_CalculateLastChan/2 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_GetStatusFlags/32 (Adc_Sar_Ip_GetStatusFlags) @04503d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_ReadGroupNoInt/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_AbortChain/31 (Adc_Sar_Ip_AbortChain) @045039a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_DisableNotifications/30 (Adc_Sar_Ip_DisableNotifications) @045038c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_SetSampleTimes/29 (Adc_Sar_Ip_SetSampleTimes) @04503700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_PrepareGroupStart/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Sar_Ip_SetAveraging/28 (Adc_Sar_Ip_SetAveraging) @04503620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_PrepareGroupStart/5 (217325344 (estimated locally),0.20 per call) 
  Calls: 
Adc_Sar_Ip_StartConversion/27 (Adc_Sar_Ip_StartConversion) @04503460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_EnableNotifications/26 (Adc_Sar_Ip_EnableNotifications) @04503380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (117816321 (estimated locally),0.11 per call) 
  Calls: 
Adc_Sar_Ip_ClearStatusFlags/25 (Adc_Sar_Ip_ClearStatusFlags) @045032a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (1073741824 (estimated locally),1.00 per call) Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_SetConversionMode/24 (Adc_Sar_Ip_SetConversionMode) @045031c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Sar_Ip_ChainConfig/23 (Adc_Sar_Ip_ChainConfig) @045030e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_axGroupStatus/22 (Adc_axGroupStatus) @062f3ab0
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_GetChanResultNoInt/3 (write) Adc_Ipw_DeInit/8 (write) Adc_Ipw_GetChanResultNoInt/3 (write) Adc_Ipw_DeInit/8 (write) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_ReadGroup/11 (read) 
  Availability: not_available
  Varpool flags:
Adc_Sar_Ip_Deinit/21 (Adc_Sar_Ip_Deinit) @062eed20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_DeInit/8 (71717363 (estimated locally),0.61 per call) 
  Calls: 
Adc_Sar_Ip_Init/20 (Adc_Sar_Ip_Init) @062eeb60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_Init/7 (162994008 (estimated locally),0.61 per call) 
  Calls: 
Adc_Sar_Ip_GetConvData/19 (Adc_Sar_Ip_GetConvData) @062ee9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_ClearValidBit/6 (955630225 (estimated locally),8.09 per call) 
  Calls: 
Adc_apxCfgPtr/18 (Adc_apxCfgPtr) @062f3048
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_ClearValidBit/6 (read) Adc_Ipw_PrepareGroupStart/5 (read) Adc_Ipw_ReadGroup/11 (read) Adc_Ipw_DeInit/8 (read) Adc_Ipw_ReadGroupNoInt/4 (read) Adc_Ipw_GetChanResultNoInt/3 (read) Adc_Ipw_CalculateLastChan/2 (read) Adc_Ipw_DeInit/8 (read) Adc_Ipw_StopCurrentConversion/10 (read) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_GetCmrRegister/1 (read) Adc_Ipw_CheckConversionValuesInRange/12 (read) Adc_Ipw_ClearValidBit/6 (read) Adc_Ipw_Calibrate/13 (read) 
  Availability: not_available
  Varpool flags:
SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17 (SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00) @062ee620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RemoveFromQueue/0 (909950694 (estimated locally),1.00 per call) 
  Calls: 
Adc_axUnitStatus/16 (Adc_axUnitStatus) @062e7c60
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_RemoveFromQueue/0 (read) Adc_Ipw_RemoveFromQueue/0 (write) Adc_Ipw_StartNormalConversion/9 (read) Adc_Ipw_ReadGroup/11 (read) 
  Availability: not_available
  Varpool flags:
SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15 (SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00) @062ee460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RemoveFromQueue/0 (909950694 (estimated locally),1.00 per call) 
  Calls: 
Adc_GetCoreID/14 (Adc_GetCoreID) @062ee000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_Calibrate/13 (Adc_Ipw_Calibrate) @062d6b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_DoCalibration/34 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_CheckConversionValuesInRange/12 (Adc_Ipw_CheckConversionValuesInRange) @062d6620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (493703603 (estimated locally),2.86 per call) 
  Calls: 
Adc_Ipw_ReadGroup/11 (Adc_Ipw_ReadGroup) @062d60e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axUnitStatus/16 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) Adc_axGroupStatus/22 (read) 
  Referring: 
  Availability: available
  Function flags: count:271146927 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_ReadGroupNoInt/4 (71806757 (estimated locally),0.26 per call) 
Adc_Ipw_StopCurrentConversion/10 (Adc_Ipw_StopCurrentConversion) @062d6d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_ClearValidBit/6 (354334800 (estimated locally),0.33 per call) Adc_Sar_Ip_ClearStatusFlags/25 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_AbortChain/31 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_DisableNotifications/30 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_StartNormalConversion/9 (Adc_Ipw_StartNormalConversion) @062d6a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (read) Adc_axGroupStatus/22 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_StartConversion/27 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_EnableNotifications/26 (117816321 (estimated locally),0.11 per call) Adc_Sar_Ip_ClearStatusFlags/25 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_SetConversionMode/24 (357019156 (estimated locally),0.33 per call) Adc_Sar_Ip_ChainConfig/23 (357019156 (estimated locally),0.33 per call) Adc_Ipw_GetCmrRegister/1 (357019156 (estimated locally),0.33 per call) Adc_Ipw_PrepareGroupStart/5 (357019156 (estimated locally),0.33 per call) 
Adc_Ipw_DeInit/8 (Adc_Ipw_DeInit) @062d67e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_axGroupStatus/22 (write) Adc_axGroupStatus/22 (write) Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_Deinit/21 (71717363 (estimated locally),0.61 per call) 
Adc_Ipw_Init/7 (Adc_Ipw_Init) @062d6540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:268435456 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Sar_Ip_Init/20 (162994008 (estimated locally),0.61 per call) 
Adc_Ipw_ClearValidBit/6 (Adc_Ipw_ClearValidBit) @062d62a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: Adc_Ipw_StopCurrentConversion/10 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_Sar_Ip_GetConvData/19 (955630225 (estimated locally),8.09 per call) 
Adc_Ipw_PrepareGroupStart/5 (Adc_Ipw_PrepareGroupStart) @062d6000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: Adc_Sar_Ip_SetSampleTimes/29 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_SetAveraging/28 (217325344 (estimated locally),0.20 per call) 
Adc_Ipw_ReadGroupNoInt/4 (Adc_Ipw_ReadGroupNoInt) @0629db60
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_ReadGroup/11 (71806757 (estimated locally),0.26 per call) 
  Calls: Adc_Ipw_GetChanResultNoInt/3 (405337540 (estimated locally),0.38 per call) Adc_Sar_Ip_GetStatusFlags/32 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_GetChanResultNoInt/3 (Adc_Ipw_GetChanResultNoInt) @0629d620
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) Adc_axGroupStatus/22 (write) Adc_axGroupStatus/22 (write) 
  Referring: 
  Availability: local
  Function flags: count:172669232 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_ReadGroupNoInt/4 (405337540 (estimated locally),0.38 per call) 
  Calls: Adc_Ipw_CheckConversionValuesInRange/12 (493703603 (estimated locally),2.86 per call) Adc_Sar_Ip_GetConvResult/33 (495978525 (estimated locally),2.87 per call) Adc_Ipw_CalculateLastChan/2 (172669232 (estimated locally),1.00 per call) 
Adc_Ipw_CalculateLastChan/2 (Adc_Ipw_CalculateLastChan) @0629dd20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_GetChanResultNoInt/3 (172669232 (estimated locally),1.00 per call) 
  Calls: Adc_Sar_Ip_GetConvResult/33 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_GetCmrRegister/1 (Adc_Ipw_GetCmrRegister) @0629da80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_apxCfgPtr/18 (read) 
  Referring: 
  Availability: available
  Function flags: count:268435456 (estimated locally) body optimize_size
  Called by: Adc_Ipw_StartNormalConversion/9 (357019156 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/0 (Adc_Ipw_RemoveFromQueue) @0629d7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) Adc_axUnitStatus/16 (read) Adc_axUnitStatus/16 (write) 
  Referring: 
  Availability: available
  Function flags: count:909950694 (estimated locally) body optimize_size
  Called by: 
  Calls: SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00/17 (909950694 (estimated locally),1.00 per call) SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00/15 (909950694 (estimated locally),1.00 per call) 

;; Function Adc_Ipw_RemoveFromQueue (Adc_Ipw_RemoveFromQueue, funcdef_no=0, decl_uid=6282, cgraph_uid=1, symbol_order=0)

Modification phase of node Adc_Ipw_RemoveFromQueue/0
Adc_Ipw_RemoveFromQueue (const Adc_HwUnitType Unit, const Adc_QueueIndexType CurQueueIndex)
{
  Adc_QueueIndexType CurrentIndex;
  Adc_QueueIndexType PositionIndex;
  int _1;
  int _2;
  unsigned int _3;
  unsigned int _4;
  short unsigned int _5;
  short unsigned int _6;
  short unsigned int _7;

  <bb 2> [local count: 909950694]:
  # DEBUG BEGIN_STMT
  # DEBUG PositionIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG CurrentIndex => 0
  # DEBUG BEGIN_STMT
  SchM_Enter_Adc_ADC_EXCLUSIVE_AREA_00 ();
  # DEBUG BEGIN_STMT
  _1 = (int) Unit_13(D);
  CurrentIndex_14 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  # DEBUG CurrentIndex => CurrentIndex_14
  # DEBUG BEGIN_STMT
  if (CurrentIndex_14 <= 1)
    goto <bb 3>; [41.00%]
  else
    goto <bb 4>; [59.00%]

  <bb 3> [local count: 373079781]:
  # DEBUG BEGIN_STMT
  Adc_axUnitStatus[_1].SwNormalQueueIndex ={v} 0;
  goto <bb 8>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  PositionIndex_16 = CurQueueIndex_15(D) + 1;
  # DEBUG PositionIndex => PositionIndex_16
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = (int) PositionIndex_8;
  _3 = (unsigned int) PositionIndex_8;
  _4 = _3 + 4294967295;
  _5 ={v} Adc_axUnitStatus[_1].SwNormalQueue[_2];
  Adc_axUnitStatus[_1].SwNormalQueue[_4] ={v} _5;
  # DEBUG BEGIN_STMT
  PositionIndex_19 = PositionIndex_8 + 1;
  # DEBUG PositionIndex => PositionIndex_19

  <bb 6> [local count: 1073741824]:
  # PositionIndex_8 = PHI <PositionIndex_16(4), PositionIndex_19(5)>
  # DEBUG PositionIndex => PositionIndex_8
  # DEBUG BEGIN_STMT
  if (PositionIndex_8 < CurrentIndex_14)
    goto <bb 5>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _6 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  _7 = _6 + 65535;
  Adc_axUnitStatus[_1].SwNormalQueueIndex ={v} _7;

  <bb 8> [local count: 909950694]:
  # DEBUG BEGIN_STMT
  SchM_Exit_Adc_ADC_EXCLUSIVE_AREA_00 ();
  return;

}



;; Function Adc_Ipw_GetCmrRegister (Adc_Ipw_GetCmrRegister, funcdef_no=1, decl_uid=6287, cgraph_uid=2, symbol_order=1)

Modification phase of node Adc_Ipw_GetCmrRegister/1
Adc_Ipw_GetCmrRegister (Adc_HwUnitType Unit, Adc_GroupType Group, struct Adc_ChansIdxMaskType * CmrMask, uint32 CoreId)
{
  uint8 i;
  const struct Adc_GroupConfigurationType * GroupPtr;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  int _9;
  int _10;
  long unsigned int _11;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_17(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_18(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_19 = *_5;
  # DEBUG GroupIndex => GroupIndex_19
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_19;
  _8 = _7 * 68;
  GroupPtr_20 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_20
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _9 = (int) i_12;
  CmrMask_21(D)->ChanMaskArr[_9] = 0;
  # DEBUG BEGIN_STMT
  i_25 = i_12 + 1;
  # DEBUG i => i_25

  <bb 4> [local count: 1073741824]:
  # i_12 = PHI <0(2), i_25(3)>
  # DEBUG i => i_12
  # DEBUG BEGIN_STMT
  if (i_12 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 268435456]:
  goto <bb 6>; [100.00%]

  <bb 5> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _10 = (int) i_13;
  _11 = GroupPtr_20->AssignedChannelMask.ChanMaskArr[_10];
  CmrMask_21(D)->ChanMaskArr[_10] = _11;
  # DEBUG BEGIN_STMT
  i_23 = i_13 + 1;
  # DEBUG i => i_23

  <bb 6> [local count: 1073741824]:
  # i_13 = PHI <i_23(5), 0(8)>
  # DEBUG i => i_13
  # DEBUG BEGIN_STMT
  if (i_13 != 3)
    goto <bb 5>; [75.00%]
  else
    goto <bb 7>; [25.00%]

  <bb 7> [local count: 268435456]:
  return;

}



;; Function Adc_Ipw_ClearValidBit (Adc_Ipw_ClearValidBit, funcdef_no=6, decl_uid=6253, cgraph_uid=7, symbol_order=6)

Modification phase of node Adc_Ipw_ClearValidBit/6
Adc_Ipw_ClearValidBit (Adc_HwUnitType Unit, Adc_GroupType Group, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_GroupType GroupIndex;
  Adc_ChannelIndexType ChannelCount;
  Adc_ChannelType ChIndexTemp;
  Adc_ChannelIndexType ChTemp;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_Ipw_Config * _6;
  int _7;
  const struct Adc_GroupConfigurationType * _8;
  unsigned int _9;
  unsigned int _10;
  const struct Adc_GroupConfigurationType * _11;
  const struct Adc_ConfigType * _12;
  const struct Adc_GroupConfigurationType * _13;
  const struct Adc_GroupConfigurationType * _14;
  const Adc_GroupDefType * _15;
  unsigned int _16;
  unsigned int _17;
  const Adc_GroupDefType * _18;
  long unsigned int _19;
  const struct Adc_Ipw_Config * _20;
  const struct Adc_Sar_Ip_ConfigType * _21;
  const struct Adc_Sar_Ip_ChanConfigType * _22;
  unsigned int _23;
  unsigned int _24;
  const struct Adc_Sar_Ip_ChanConfigType * _25;
  unsigned char _26;
  long unsigned int _27;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_31(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_32(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_33 = *_5;
  # DEBUG GroupIndex => GroupIndex_33
  # DEBUG BEGIN_STMT
  _6 = _1->AdcIpwConfigPtr;
  _7 = (int) Unit_34(D);
  PhysicalHwUnitId_35 = _6->AdcPhysicalIdArr[_7];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_35
  # DEBUG BEGIN_STMT
  _8 = _1->GroupsPtr;
  _9 = (unsigned int) GroupIndex_33;
  _10 = _9 * 68;
  _11 = _8 + _10;
  ChannelCount_36 = _11->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_36
  # DEBUG BEGIN_STMT
  # DEBUG ChTemp => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _12 = Adc_apxCfgPtr[CoreId_31(D)];
  _13 = _12->GroupsPtr;
  _14 = _13 + _10;
  _15 = _14->AssignmentPtr;
  _16 = (unsigned int) ChTemp_28;
  _17 = _16 * 2;
  _18 = _15 + _17;
  ChIndexTemp_37 = *_18;
  # DEBUG ChIndexTemp => ChIndexTemp_37
  # DEBUG BEGIN_STMT
  _19 = (long unsigned int) PhysicalHwUnitId_35;
  _20 = _12->AdcIpwConfigPtr;
  _21 = _20->AdcConfigPtrArr[_7];
  _22 = _21->ChannelConfigsPtr;
  _23 = (unsigned int) ChIndexTemp_37;
  _24 = _23 * 3;
  _25 = _22 + _24;
  _26 = _25->ChanIndex;
  _27 = (long unsigned int) _26;
  Adc_Sar_Ip_GetConvData (_19, _27);
  # DEBUG BEGIN_STMT
  ChTemp_39 = ChTemp_28 + 1;
  # DEBUG ChTemp => ChTemp_39

  <bb 4> [local count: 1073741824]:
  # ChTemp_28 = PHI <0(2), ChTemp_39(3)>
  # DEBUG ChTemp => ChTemp_28
  # DEBUG BEGIN_STMT
  if (ChTemp_28 < ChannelCount_36)
    goto <bb 3>; [89.00%]
  else
    goto <bb 5>; [11.00%]

  <bb 5> [local count: 118111600]:
  return;

}



;; Function Adc_Ipw_Init (Adc_Ipw_Init, funcdef_no=7, decl_uid=6256, cgraph_uid=8, symbol_order=7)

Modification phase of node Adc_Ipw_Init/7
Adc_Ipw_Init (const struct Adc_Ipw_Config * IpwCfg, const uint32 CoreId)
{
  Std_ReturnType TimeOutStatus;
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  int _1;
  unsigned char _2;
  long unsigned int _4;
  const struct Adc_Sar_Ip_ConfigType * _5;
  <unnamed type> _6;

  <bb 2> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 805306369]:
  # DEBUG BEGIN_STMT
  _1 = (int) LogicalHwUnitId_7;
  _2 = IpwCfg_13(D)->Mapping.AdcHwUnitArr[_1];
  if (_2 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 4> [local count: 162994008]:
  # DEBUG BEGIN_STMT
  PhysicalHwUnitId_14 = IpwCfg_13(D)->AdcPhysicalIdArr[_1];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_14
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_14;
  _5 = IpwCfg_13(D)->AdcConfigPtrArr[_1];
  _6 = Adc_Sar_Ip_Init (_4, _5);
  if (_6 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 81497004]:
  # DEBUG BEGIN_STMT
  # DEBUG TimeOutStatus => 1

  <bb 6> [local count: 805306369]:
  # TimeOutStatus_8 = PHI <TimeOutStatus_9(3), TimeOutStatus_9(4), 1(5)>
  # DEBUG TimeOutStatus => TimeOutStatus_8
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_16 = LogicalHwUnitId_7 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_16

  <bb 7> [local count: 1073741824]:
  # LogicalHwUnitId_7 = PHI <0(2), LogicalHwUnitId_16(6)>
  # TimeOutStatus_9 = PHI <0(2), TimeOutStatus_8(6)>
  # DEBUG TimeOutStatus => TimeOutStatus_9
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_7
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_7 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 268435456]:
  # TimeOutStatus_3 = PHI <TimeOutStatus_9(7)>
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return TimeOutStatus_3;

}



;; Function Adc_Ipw_DeInit (Adc_Ipw_DeInit, funcdef_no=8, decl_uid=6258, cgraph_uid=9, symbol_order=8)

Modification phase of node Adc_Ipw_DeInit/8
Adc_Ipw_DeInit (uint32 CoreId)
{
  Std_ReturnType ReturnStatus;
  Adc_Sar_Ip_StatusType IpStatus;
  Adc_GroupType GroupIter;
  Adc_GroupType GroupId;
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  unsigned char _4;
  long unsigned int _5;
  const struct Adc_GroupConfigurationType * _7;
  unsigned int _8;
  unsigned int _9;
  const struct Adc_GroupConfigurationType * _10;
  int _11;
  const struct Adc_ConfigType * _12;
  short unsigned int _13;

  <bb 2> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalHwUnitId => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupId => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIter => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG ReturnStatus => 0
  # DEBUG BEGIN_STMT
  # DEBUG LogicalHwUnitId => 0
  goto <bb 7>; [100.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_22(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_14;
  _4 = _2->Mapping.AdcHwUnitArr[_3];
  if (_4 == 1)
    goto <bb 4>; [20.24%]
  else
    goto <bb 6>; [79.76%]

  <bb 4> [local count: 71717363]:
  # DEBUG BEGIN_STMT
  PhysicalHwUnitId_27 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_27
  # DEBUG BEGIN_STMT
  _5 = (long unsigned int) PhysicalHwUnitId_27;
  IpStatus_29 = Adc_Sar_Ip_Deinit (_5);
  # DEBUG IpStatus => IpStatus_29
  # DEBUG BEGIN_STMT
  if (IpStatus_29 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 35858682]:
  # DEBUG BEGIN_STMT
  # DEBUG ReturnStatus => 1

  <bb 6> [local count: 354334800]:
  # ReturnStatus_16 = PHI <ReturnStatus_17(3), ReturnStatus_17(4), 1(5)>
  # DEBUG ReturnStatus => ReturnStatus_16
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_30 = LogicalHwUnitId_14 + 1;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_30

  <bb 7> [local count: 472446400]:
  # LogicalHwUnitId_14 = PHI <0(2), LogicalHwUnitId_30(6)>
  # ReturnStatus_17 = PHI <0(2), ReturnStatus_16(6)>
  # DEBUG ReturnStatus => ReturnStatus_17
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_14
  # DEBUG BEGIN_STMT
  if (LogicalHwUnitId_14 != 3)
    goto <bb 3>; [75.00%]
  else
    goto <bb 8>; [25.00%]

  <bb 8> [local count: 118111600]:
  # ReturnStatus_6 = PHI <ReturnStatus_17(7)>
  goto <bb 10>; [100.00%]

  <bb 9> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _7 = _12->GroupsPtr;
  _8 = (unsigned int) GroupIter_15;
  _9 = _8 * 68;
  _10 = _7 + _9;
  GroupId_23 = _10->GroupId;
  # DEBUG GroupId => GroupId_23
  # DEBUG BEGIN_STMT
  _11 = (int) GroupId_23;
  Adc_axGroupStatus[_11].ResultsBufferPtr = 0B;
  # DEBUG BEGIN_STMT
  Adc_axGroupStatus[_11].Notification = 0;
  # DEBUG BEGIN_STMT
  GroupIter_26 = GroupIter_15 + 1;
  # DEBUG GroupIter => GroupIter_26

  <bb 10> [local count: 1073741824]:
  # GroupIter_15 = PHI <GroupIter_26(9), 0(8)>
  # DEBUG GroupIter => GroupIter_15
  # DEBUG BEGIN_STMT
  _12 = Adc_apxCfgPtr[CoreId_22(D)];
  _13 = _12->GroupCount;
  if (_13 > GroupIter_15)
    goto <bb 9>; [89.00%]
  else
    goto <bb 11>; [11.00%]

  <bb 11> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  return ReturnStatus_6;

}



;; Function Adc_Ipw_StartNormalConversion (Adc_Ipw_StartNormalConversion, funcdef_no=9, decl_uid=6261, cgraph_uid=10, symbol_order=9)

Modification phase of node Adc_Ipw_StartNormalConversion/9
Adc_Ipw_StartNormalConversion (Adc_HwUnitType Unit, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  struct Adc_Sar_Ip_ChansIdxMaskType CmrMask;
  Adc_GroupType GroupIndex;
  Adc_GroupType Group;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  short unsigned int _4;
  const uint16 * _5;
  unsigned int _6;
  unsigned int _7;
  const uint16 * _8;
  const struct Adc_GroupConfigurationType * _9;
  unsigned int _10;
  unsigned int _11;
  int _12;
  _Bool _13;
  <unnamed type> _14;
  long unsigned int _15;
  <unnamed type> _16;
  unsigned char _17;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG Group => 0
  # DEBUG BEGIN_STMT
  # DEBUG GroupIndex => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_21(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_22(D);
  PhysicalHwUnitId_23 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_23
  # DEBUG BEGIN_STMT
  _4 ={v} Adc_axUnitStatus[_3].SwNormalQueueIndex;
  if (_4 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 3> [local count: 536870911]:
  # DEBUG BEGIN_STMT
  Group_24 ={v} Adc_axUnitStatus[_3].SwNormalQueue[0];
  # DEBUG Group => Group_24
  # DEBUG BEGIN_STMT
  _5 = _1->GroupIdToIndexMapPtr;
  _6 = (unsigned int) Group_24;
  _7 = _6 * 2;
  _8 = _5 + _7;
  GroupIndex_25 = *_8;
  # DEBUG GroupIndex => GroupIndex_25
  # DEBUG BEGIN_STMT
  _9 = _1->GroupsPtr;
  _10 = (unsigned int) GroupIndex_25;
  _11 = _10 * 68;
  GroupPtr_26 = _9 + _11;
  # DEBUG GroupPtr => GroupPtr_26
  # DEBUG BEGIN_STMT
  _12 = (int) Group_24;
  _13 ={v} Adc_axGroupStatus[_12].LimitCheckFailed;
  if (_13 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 5>; [33.00%]

  <bb 4> [local count: 359703512]:
  _14 = GroupPtr_26->Mode;
  if (_14 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 5> [local count: 357019156]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_PrepareGroupStart (Unit_22(D), GroupPtr_26, CoreId_21(D));
  # DEBUG BEGIN_STMT
  Adc_Ipw_GetCmrRegister (Unit_22(D), Group_24, &CmrMask, CoreId_21(D));
  # DEBUG BEGIN_STMT
  _15 = (long unsigned int) PhysicalHwUnitId_23;
  Adc_Sar_Ip_ChainConfig (_15, &CmrMask, 0);
  # DEBUG BEGIN_STMT
  _16 = GroupPtr_26->Mode;
  Adc_Sar_Ip_SetConversionMode (_15, _16);
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_ClearStatusFlags (_15, 1);
  # DEBUG BEGIN_STMT
  _17 = GroupPtr_26->AdcWithoutInterrupt;
  if (_17 == 0)
    goto <bb 6>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 6> [local count: 117816321]:
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_EnableNotifications (_15, 1);

  <bb 7> [local count: 357019156]:
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_StartConversion (_15, 0);

  <bb 8> [local count: 1073741824]:
  CmrMask ={v} {CLOBBER};
  return;

}



;; Function Adc_Ipw_StopCurrentConversion (Adc_Ipw_StopCurrentConversion, funcdef_no=10, decl_uid=6265, cgraph_uid=11, symbol_order=10)

Modification phase of node Adc_Ipw_StopCurrentConversion/10
Adc_Ipw_StopCurrentConversion (Adc_HwUnitType Unit, Adc_GroupType Group, uint32 CoreId)
{
  Adc_HwUnitType PhysicalHwUnitId;
  Adc_Sar_Ip_StatusType AdcSarStatus;
  Std_ReturnType Status;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG Status => 0
  # DEBUG BEGIN_STMT
  # DEBUG AdcSarStatus => 0
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_8(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_9(D);
  PhysicalHwUnitId_10 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_10
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_10;
  Adc_Sar_Ip_DisableNotifications (_4, 1);
  # DEBUG BEGIN_STMT
  AdcSarStatus_13 = Adc_Sar_Ip_AbortChain (_4, 1, 0);
  # DEBUG AdcSarStatus => AdcSarStatus_13
  # DEBUG BEGIN_STMT
  Adc_Sar_Ip_ClearStatusFlags (_4, 1);
  # DEBUG BEGIN_STMT
  if (AdcSarStatus_13 != 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 3>; [33.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_ClearValidBit (Unit_9(D), Group_15(D), CoreId_8(D));

  <bb 4> [local count: 1073741824]:
  # Status_5 = PHI <1(2), 0(3)>
  # DEBUG Status => Status_5
  # DEBUG BEGIN_STMT
  return Status_5;

}



;; Function Adc_Ipw_CheckConversionValuesInRange (Adc_Ipw_CheckConversionValuesInRange, funcdef_no=12, decl_uid=6279, cgraph_uid=13, symbol_order=12)

Modification phase of node Adc_Ipw_CheckConversionValuesInRange/12
Adc_Ipw_CheckConversionValuesInRange (Adc_ValueGroupType Value, Adc_HwUnitType LogicalHwUnitId, Adc_ChannelType ChannelIndex, uint32 CoreId)
{
  Adc_ValueGroupType LocalValue;
  const Adc_ValueGroupType HighLimit;
  const Adc_ValueGroupType LowLimit;
  const Adc_ChannelRangeSelectType ChRange;
  boolean ValInRange;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  const struct Adc_Ipw_ChannelConfig * _4;
  unsigned int _5;
  unsigned int _6;
  const struct Adc_Ipw_ChannelConfig * _7;
  signed short LocalValue.9_8;
  signed short _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_12(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) LogicalHwUnitId_13(D);
  _4 = _2->AdcIpwChannelConfig[_3];
  _5 = (unsigned int) ChannelIndex_14(D);
  _6 = _5 * 20;
  _7 = _4 + _6;
  # DEBUG D#1 => &_7->ChannelLimitCheckingConfig
  # DEBUG ChannelLimitCheckingCfg => D#1
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 0
  # DEBUG BEGIN_STMT
  ChRange_15 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelRange;
  # DEBUG ChRange => ChRange_15
  # DEBUG BEGIN_STMT
  LowLimit_16 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelLowLimit;
  # DEBUG LowLimit => LowLimit_16
  # DEBUG BEGIN_STMT
  HighLimit_17 = MEM[(const struct Adc_ChannelLimitCheckingType *)_7 + 8B].ChannelHighLimit;
  # DEBUG HighLimit => HighLimit_17
  # DEBUG BEGIN_STMT
  # DEBUG Shift => 1
  # DEBUG BEGIN_STMT
  # DEBUG AdcMask => 65535
  # DEBUG BEGIN_STMT
  # DEBUG LocalValue => Value_18(D)
  # DEBUG BEGIN_STMT
  LocalValue.9_8 = (signed short) Value_18(D);
  _9 = LocalValue.9_8 & 32767;
  LocalValue_19 = (Adc_ValueGroupType) _9;
  # DEBUG LocalValue => LocalValue_19
  # DEBUG BEGIN_STMT
  switch (ChRange_15) <default: <L25> [12.50%], case 0: <L0> [12.50%], case 1: <L1> [12.50%], case 2: <L6> [12.50%], case 3: <L10> [12.50%], case 4: <L13> [12.50%], case 5: <L16> [12.50%], case 6: <L19> [12.50%]>

  <bb 3> [local count: 134217728]:
<L0>:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  # DEBUG BEGIN_STMT
  goto <bb 18>; [100.00%]

  <bb 4> [local count: 134217728]:
<L1>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 < LocalValue_19)
    goto <bb 5>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 5> [local count: 67108864]:
  if (HighLimit_17 >= LocalValue_19)
    goto <bb 6>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 6> [local count: 33554432]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 7> [local count: 134217728]:
<L6>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 < LocalValue_19)
    goto <bb 9>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 8> [local count: 67108864]:
  if (LowLimit_16 >= LocalValue_19)
    goto <bb 9>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 9> [local count: 100663296]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 10> [local count: 134217728]:
<L10>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 >= LocalValue_19)
    goto <bb 11>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 11> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 12> [local count: 134217728]:
<L13>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 < LocalValue_19)
    goto <bb 13>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 13> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 14> [local count: 134217728]:
<L16>:
  # DEBUG BEGIN_STMT
  if (HighLimit_17 < LocalValue_19)
    goto <bb 15>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 15> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1
  goto <bb 18>; [100.00%]

  <bb 16> [local count: 134217728]:
<L19>:
  # DEBUG BEGIN_STMT
  if (LowLimit_16 >= LocalValue_19)
    goto <bb 17>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 17> [local count: 67108864]:
  # DEBUG BEGIN_STMT
  # DEBUG ValInRange => 1

  <bb 18> [local count: 1073741824]:
  # ValInRange_10 = PHI <1(3), 0(5), 1(9), 1(11), 1(13), 1(15), 1(17), 0(2), 0(4), 1(6), 0(8), 0(10), 0(12), 0(14), 0(16)>
<L25>:
  # DEBUG ValInRange => ValInRange_10
  # DEBUG BEGIN_STMT
  return ValInRange_10;

}



;; Function Adc_Ipw_ReadGroup (Adc_Ipw_ReadGroup, funcdef_no=11, decl_uid=6270, cgraph_uid=12, symbol_order=11)

Modification phase of node Adc_Ipw_ReadGroup/11
Adc_Ipw_ReadGroup (const Adc_GroupType Group, Adc_ValueGroupType * DataPtr, boolean * Flag, uint32 CoreId)
{
  Adc_StreamNumSampleType ResultIndex;
  uint32 DestOffset;
  Adc_ValueGroupType * ResultPtr;
  Adc_ChannelIndexType Index;
  const Adc_HwUnitType LogicalHwUnitId;
  const struct Adc_GroupConfigurationType * GroupPtr;
  const Adc_GroupType GroupIndex;
  Adc_ChannelIndexType ChannelCount;
  Std_ReturnType ReadGroupRet;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  const struct Adc_GroupConfigurationType * _6;
  unsigned int _7;
  unsigned int _8;
  unsigned char _9;
  <unnamed type> _10;
  <unnamed type> _11;
  int _12;
  short unsigned int _13;
  int _14;
  <unnamed type> _15;
  short unsigned int _16;
  short unsigned int _17;
  short unsigned int _18;
  Adc_ValueGroupType * _19;
  unsigned int _20;
  unsigned int _21;
  short unsigned int _22;
  unsigned int _23;
  unsigned int _24;
  Adc_ValueGroupType * _25;
  short unsigned int _26;
  long unsigned int _27;

  <bb 2> [local count: 271146927]:
  # DEBUG BEGIN_STMT
  # DEBUG ReadGroupRet => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_35(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_36(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_37 = *_5;
  # DEBUG GroupIndex => GroupIndex_37
  # DEBUG BEGIN_STMT
  _6 = _1->GroupsPtr;
  _7 = (unsigned int) GroupIndex_37;
  _8 = _7 * 68;
  GroupPtr_38 = _6 + _8;
  # DEBUG GroupPtr => GroupPtr_38
  # DEBUG BEGIN_STMT
  LogicalHwUnitId_39 = GroupPtr_38->AdcLogicalUnitId;
  # DEBUG LogicalHwUnitId => LogicalHwUnitId_39
  # DEBUG BEGIN_STMT
  # DEBUG Index => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultPtr => 0B
  # DEBUG BEGIN_STMT
  # DEBUG DestOffset => 0
  # DEBUG BEGIN_STMT
  # DEBUG ResultIndex => 0
  # DEBUG BEGIN_STMT
  _9 = GroupPtr_38->AdcWithoutInterrupt;
  if (_9 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 7>; [66.00%]

  <bb 3> [local count: 92189956]:
  # DEBUG BEGIN_STMT
  _10 = GroupPtr_38->Type;
  if (_10 == 0)
    goto <bb 4>; [67.00%]
  else
    goto <bb 6>; [33.00%]

  <bb 4> [local count: 61767271]:
  # DEBUG BEGIN_STMT
  _11 = GroupPtr_38->TriggerSource;
  if (_11 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 30883635]:
  # DEBUG BEGIN_STMT
  _12 = (int) LogicalHwUnitId_39;
  _13 ={v} Adc_axUnitStatus[_12].SwNormalQueue[0];
  if (_13 != Group_36(D))
    goto <bb 13>; [66.00%]
  else
    goto <bb 6>; [34.00%]

  <bb 6> [local count: 71806757]:
  # DEBUG ReadGroupRet => NULL
  # DEBUG BEGIN_STMT
  ReadGroupRet_51 = Adc_Ipw_ReadGroupNoInt (Group_36(D), DataPtr_45(D), Flag_49(D), CoreId_35(D));
  # DEBUG ReadGroupRet => ReadGroupRet_51
  goto <bb 13>; [100.00%]

  <bb 7> [local count: 178956971]:
  # DEBUG BEGIN_STMT
  ChannelCount_40 = GroupPtr_38->AssignedChannelCount;
  # DEBUG ChannelCount => ChannelCount_40
  # DEBUG BEGIN_STMT
  _14 = (int) Group_36(D);
  _15 ={v} Adc_axGroupStatus[_14].Conversion;
  if (_15 == 1)
    goto <bb 13>; [34.00%]
  else
    goto <bb 8>; [66.00%]

  <bb 8> [local count: 118111600]:
  # DEBUG BEGIN_STMT
  _16 ={v} Adc_axGroupStatus[_14].ResultIndex;
  ResultIndex_41 = _16 + 65535;
  # DEBUG ResultIndex => ResultIndex_41
  # DEBUG BEGIN_STMT
  _17 ={v} Adc_axGroupStatus[_14].ResultIndex;
  if (_17 == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _18 = GroupPtr_38->NumSamples;
  ResultIndex_42 = _18 + 65535;
  # DEBUG ResultIndex => ResultIndex_42

  <bb 10> [local count: 118111600]:
  # ResultIndex_31 = PHI <ResultIndex_41(8), ResultIndex_42(9)>
  # DEBUG ResultIndex => ResultIndex_31
  # DEBUG BEGIN_STMT
  _19 = Adc_axGroupStatus[_14].ResultsBufferPtr;
  _20 = (unsigned int) ResultIndex_31;
  _21 = _20 * 2;
  ResultPtr_43 = _19 + _21;
  # DEBUG ResultPtr => ResultPtr_43
  # DEBUG BEGIN_STMT
  _22 = GroupPtr_38->NumSamples;
  DestOffset_44 = (uint32) _22;
  # DEBUG DestOffset => DestOffset_44
  # DEBUG BEGIN_STMT
  # DEBUG Index => 0
  goto <bb 12>; [100.00%]

  <bb 11> [local count: 955630225]:
  # DEBUG BEGIN_STMT
  _23 = (unsigned int) Index_29;
  _24 = _23 * 2;
  _25 = DataPtr_45(D) + _24;
  _26 = *ResultPtr_30;
  *_25 = _26;
  # DEBUG BEGIN_STMT
  _27 = DestOffset_44 * 2;
  ResultPtr_47 = ResultPtr_30 + _27;
  # DEBUG ResultPtr => ResultPtr_47
  # DEBUG BEGIN_STMT
  Index_48 = Index_29 + 1;
  # DEBUG Index => Index_48

  <bb 12> [local count: 1073741824]:
  # Index_29 = PHI <0(10), Index_48(11)>
  # ResultPtr_30 = PHI <ResultPtr_43(10), ResultPtr_47(11)>
  # DEBUG ResultPtr => ResultPtr_30
  # DEBUG Index => Index_29
  # DEBUG BEGIN_STMT
  if (Index_29 < ChannelCount_40)
    goto <bb 11>; [89.00%]
  else
    goto <bb 13>; [11.00%]

  <bb 13> [local count: 271146927]:
  # ReadGroupRet_28 = PHI <ReadGroupRet_51(6), 1(7), 0(12), 1(5)>
  # DEBUG ReadGroupRet => ReadGroupRet_28
  # DEBUG BEGIN_STMT
  return ReadGroupRet_28;

}



;; Function Adc_Ipw_Calibrate (Adc_Ipw_Calibrate, funcdef_no=13, decl_uid=6274, cgraph_uid=14, symbol_order=13)

Modification phase of node Adc_Ipw_Calibrate/13
Adc_Ipw_Calibrate (Adc_HwUnitType Unit, struct Adc_CalibrationStatusType * Status, uint32 CoreId)
{
  const Adc_HwUnitType PhysicalHwUnitId;
  Adc_Sar_Ip_StatusType AdcSarStatus;
  const struct Adc_ConfigType * _1;
  const struct Adc_Ipw_Config * _2;
  int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_7(D)];
  _2 = _1->AdcIpwConfigPtr;
  _3 = (int) Unit_8(D);
  PhysicalHwUnitId_9 = _2->AdcPhysicalIdArr[_3];
  # DEBUG PhysicalHwUnitId => PhysicalHwUnitId_9
  # DEBUG BEGIN_STMT
  Status_10(D)->AdcUnitSelfTestStatus = 0;
  # DEBUG BEGIN_STMT
  _4 = (long unsigned int) PhysicalHwUnitId_9;
  AdcSarStatus_13 = Adc_Sar_Ip_DoCalibration (_4);
  # DEBUG AdcSarStatus => AdcSarStatus_13
  # DEBUG BEGIN_STMT
  if (AdcSarStatus_13 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Status_10(D)->AdcUnitSelfTestStatus = 1;

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Adc_GetCoreID (Adc_GetCoreID, funcdef_no=14, decl_uid=6289, cgraph_uid=15, symbol_order=14)

Modification phase of node Adc_GetCoreID/14
Adc_GetCoreID ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG CoreValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG CoreValue => 0
  # DEBUG BEGIN_STMT
  return 0;

}


