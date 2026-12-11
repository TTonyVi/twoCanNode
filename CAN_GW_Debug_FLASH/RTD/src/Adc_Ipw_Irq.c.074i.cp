
IPA constant propagation start:
Determining dynamic type for call: CurrentSampleCount_33 = Adc_Ipw_GetNumsCurrentSample (_6, GroupPtr_31, 0);
  Starting walk at: CurrentSampleCount_33 = Adc_Ipw_GetNumsCurrentSample (_6, GroupPtr_31, 0);
  instance pointer: _6  Outer instance pointer: _6 offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: CurrentSampleCount_33 = Adc_Ipw_GetNumsCurrentSample (_6, GroupPtr_31, 0);
  Starting walk at: CurrentSampleCount_33 = Adc_Ipw_GetNumsCurrentSample (_6, GroupPtr_31, 0);
  instance pointer: GroupPtr_31  Outer instance pointer: GroupPtr_31 offset: 0 (bits) vtbl reference: 

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Adc_Ipw_StartNormalConversion/20:
  Jump functions of caller  Adc_Ipw_RemoveFromQueue/19:
  Jump functions of caller  Adc_Ipw_ClearValidBit/18:
  Jump functions of caller  Adc_Sar_Ip_AbortChain/17:
  Jump functions of caller  Adc_Ipw_CheckConversionValuesInRange/16:
  Jump functions of caller  Adc_Sar_Ip_GetConvResult/15:
  Jump functions of caller  Adc_Sar_Ip_ClearStatusFlags/13:
  Jump functions of caller  Adc_Sar_Ip_DisableNotifications/12:
  Jump functions of caller  Adc_GetCoreID/9:
  Jump functions of caller  Adc_Ipw_Adc0EndNormalChainNotification/8:
    callsite  Adc_Ipw_Adc0EndNormalChainNotification/8 -> Adc_Ipw_EndNormalChainNotification/6 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
  Jump functions of caller  Adc_Ipw_EndNormalChainNotification/6:
    callsite  Adc_Ipw_EndNormalChainNotification/6 -> Adc_Ipw_EndSoftwareConv/5 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_EndNormalChainNotification/6 -> Adc_GetCoreID/9 : 
       no arg info
  Jump functions of caller  Adc_Ipw_EndSoftwareConv/5:
    callsite  Adc_Ipw_EndSoftwareConv/5 -> Adc_Ipw_UpdateGroupState/4 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 3: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0x1
         Unknown VR
       param 4: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_EndSoftwareConv/5 -> Adc_Sar_Ip_ClearStatusFlags/13 : 
       no arg info
    callsite  Adc_Ipw_EndSoftwareConv/5 -> Adc_Sar_Ip_DisableNotifications/12 : 
       no arg info
    callsite  Adc_Ipw_EndSoftwareConv/5 -> Adc_Ipw_RecordResult/0 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Adc_Ipw_UpdateGroupState/4:
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Sar_Ip_ClearStatusFlags/13 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_UpdateQueue/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: PASS THROUGH: 4, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Sar_Ip_DisableNotifications/12 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_CheckNotification/2 : 
       param 0: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 4, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_CheckNotification/2 : 
       param 0: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 4, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_UpdateQueue/3 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xff
         Unknown VR
       param 1: PASS THROUGH: 4, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Sar_Ip_ClearStatusFlags/13 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Sar_Ip_DisableNotifications/12 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_ClearValidBit/18 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Sar_Ip_AbortChain/17 : 
       no arg info
    callsite  Adc_Ipw_UpdateGroupState/4 -> Adc_Ipw_GetNumsCurrentSample/1 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 2: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
    indirect simple callsite, calling param -1, offset 0, for stmt _21 ();
    indirect simple callsite, calling param -1, offset 0, for stmt _17 ();
  Jump functions of caller  Adc_Ipw_UpdateQueue/3:
    callsite  Adc_Ipw_UpdateQueue/3 -> Adc_Ipw_StartNormalConversion/20 : 
       no arg info
    callsite  Adc_Ipw_UpdateQueue/3 -> Adc_Ipw_RemoveFromQueue/19 : 
       no arg info
  Jump functions of caller  Adc_Ipw_CheckNotification/2:
  Jump functions of caller  Adc_Ipw_GetNumsCurrentSample/1:
  Jump functions of caller  Adc_Ipw_RecordResult/0:
    callsite  Adc_Ipw_RecordResult/0 -> Adc_Ipw_CheckConversionValuesInRange/16 : 
       no arg info
    callsite  Adc_Ipw_RecordResult/0 -> Adc_Sar_Ip_GetConvResult/15 : 
       no arg info

 Propagating constants:


overall_size: 299
 - context independent values, size: 21, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 53, time_benefit: 1.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 93, time_benefit: 1.949400
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 12, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.

IPA lattices after all propagation:

Lattices:
  Node: Adc_Ipw_Adc0EndNormalChainNotification/8:
  Node: Adc_Ipw_EndNormalChainNotification/6:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         const Adc_HwUnitType [0, 0]
        AGGS VARIABLE
  Node: Adc_Ipw_EndSoftwareConv/5:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         boolean [0, 0]
        AGGS VARIABLE
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_Ipw_UpdateGroupState/4:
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
    param [3]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         boolean [0, 0]
        AGGS VARIABLE
    param [4]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Adc_Ipw_UpdateQueue/3:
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
  Node: Adc_Ipw_CheckNotification/2:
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
  Node: Adc_Ipw_GetNumsCurrentSample/1:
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
    param [2]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         boolean [0, 0]
        AGGS VARIABLE
  Node: Adc_Ipw_RecordResult/0:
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

IPA decision stage:

 - Creating a specialized node of Adc_Ipw_EndNormalChainNotification/6 for all known contexts.
    replacing param #0 PhysicalAdcUnit with const 0
 - Creating a specialized node of Adc_Ipw_EndSoftwareConv/5 for all known contexts.
    replacing param #1 InjectedFlag with const 0
 - Creating a specialized node of Adc_Ipw_UpdateGroupState/4 for all known contexts.
    replacing param #3 InjectedFlag with const 0
 - Creating a specialized node of Adc_Ipw_GetNumsCurrentSample/1 for all known contexts.
    replacing param #2 RuntimeChanUpdated with const 0
Propagated bits info for function Adc_Ipw_GetNumsCurrentSample.constprop/25:
 param 2: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_UpdateGroupState.constprop/24:
 param 3: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_EndSoftwareConv.constprop/23:
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_EndNormalChainNotification.constprop/22:
 param 0: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_EndNormalChainNotification/6:
 param 0: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_EndSoftwareConv/5:
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_UpdateGroupState/4:
 param 3: value = 0x0, mask = 0x0
Propagated bits info for function Adc_Ipw_GetNumsCurrentSample/1:
 param 2: value = 0x0, mask = 0x0

IPA constant propagation end

Reclaiming functions: Adc_Ipw_EndNormalChainNotification/6 Adc_Ipw_EndSoftwareConv/5 Adc_Ipw_UpdateGroupState/4 Adc_Ipw_GetNumsCurrentSample/1
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (Adc_Ipw_GetNumsCurrentSample.constprop) @065b20e0
  Type: function definition analyzed
  Visibility:
  References: Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (read) 
  Referring: 
  Clone of Adc_Ipw_GetNumsCurrentSample/1
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_UpdateGroupState.constprop.0/24 (Adc_Ipw_UpdateGroupState.constprop) @065af8c0
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) 
  Referring: 
  Clone of Adc_Ipw_UpdateGroupState/4
  Availability: local
  Function flags: count:1073741823 (estimated locally) local optimize_size
  Called by: Adc_Ipw_EndSoftwareConv.constprop.0/23 (354334800 (estimated locally),0.33 per call) 
  Calls: Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (1073741823 (estimated locally),1.00 per call) Adc_Sar_Ip_AbortChain/17 (54331336 (estimated locally),0.05 per call) Adc_Ipw_ClearValidBit/18 (17929341 (estimated locally),0.02 per call) Adc_Sar_Ip_DisableNotifications/12 (17929341 (estimated locally),0.02 per call) Adc_Sar_Ip_ClearStatusFlags/13 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateQueue/3 (17929341 (estimated locally),0.02 per call) Adc_Ipw_CheckNotification/2 (17929341 (estimated locally),0.02 per call) Adc_Ipw_CheckNotification/2 (1019410487 (estimated locally),0.95 per call) Adc_Sar_Ip_DisableNotifications/12 (168202729 (estimated locally),0.16 per call) Adc_Ipw_UpdateQueue/3 (168202729 (estimated locally),0.16 per call) Adc_Sar_Ip_ClearStatusFlags/13 (1019410488 (estimated locally),0.95 per call) 
   Indirect call(8964670 (estimated locally),0.01 per call)  Num speculative call targets: 0
   Indirect call(509705244 (estimated locally),0.47 per call)  Num speculative call targets: 0
Adc_Ipw_EndSoftwareConv.constprop.0/23 (Adc_Ipw_EndSoftwareConv.constprop) @065af380
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axUnitStatus/11 (read) Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) 
  Referring: 
  Clone of Adc_Ipw_EndSoftwareConv/5
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (233860966 (estimated locally),0.22 per call) 
  Calls: Adc_Ipw_RecordResult/0 (1073741824 (estimated locally),1.00 per call) Adc_Sar_Ip_DisableNotifications/12 (120473833 (estimated locally),0.11 per call) Adc_Sar_Ip_ClearStatusFlags/13 (365072224 (estimated locally),0.34 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (354334800 (estimated locally),0.33 per call) 
Adc_Ipw_EndNormalChainNotification.constprop.0/22 (Adc_Ipw_EndNormalChainNotification.constprop) @0624cb60
  Type: function definition analyzed
  Visibility:
  References: Adc_apxCfgPtr/10 (read) Adc_axUnitStatus/11 (read) 
  Referring: 
  Clone of Adc_Ipw_EndNormalChainNotification/6
  Availability: local
  Function flags: count:1073741823 (estimated locally) local optimize_size
  Called by: Adc_Ipw_Adc0EndNormalChainNotification/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_GetCoreID/9 (1073741823 (estimated locally),1.00 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (233860966 (estimated locally),0.22 per call) 
Adc_Ipw_StartNormalConversion/20 (Adc_Ipw_StartNormalConversion) @062401c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateQueue/3 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_Ipw_RemoveFromQueue/19 (Adc_Ipw_RemoveFromQueue) @062400e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateQueue/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_ClearValidBit/18 (Adc_Ipw_ClearValidBit) @06413ee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) 
  Calls: 
Adc_Sar_Ip_AbortChain/17 (Adc_Sar_Ip_AbortChain) @06413e00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (54331336 (estimated locally),0.05 per call) 
  Calls: 
Adc_Ipw_CheckConversionValuesInRange/16 (Adc_Ipw_CheckConversionValuesInRange) @06413a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RecordResult/0 (328872145 (estimated locally),3.69 per call) 
  Calls: 
Adc_Sar_Ip_GetConvResult/15 (Adc_Sar_Ip_GetConvResult) @064139a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_RecordResult/0 (341366146 (estimated locally),3.83 per call) 
  Calls: 
Adc_axGroupStatus/14 (Adc_axGroupStatus) @06416678
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_RecordResult/0 (write) Adc_Ipw_RecordResult/0 (write) Adc_Ipw_CheckNotification/2 (read) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (read) Adc_Ipw_RecordResult/0 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_EndSoftwareConv.constprop.0/23 (write) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_UpdateGroupState.constprop.0/24 (write) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (write) Adc_Ipw_GetNumsCurrentSample.constprop.0/25 (read) 
  Availability: not_available
  Varpool flags:
Adc_Sar_Ip_ClearStatusFlags/13 (Adc_Sar_Ip_ClearStatusFlags) @06413700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (1019410488 (estimated locally),0.95 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (365072224 (estimated locally),0.34 per call) 
  Calls: 
Adc_Sar_Ip_DisableNotifications/12 (Adc_Sar_Ip_DisableNotifications) @06413620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (168202729 (estimated locally),0.16 per call) Adc_Ipw_EndSoftwareConv.constprop.0/23 (120473833 (estimated locally),0.11 per call) 
  Calls: 
Adc_axUnitStatus/11 (Adc_axUnitStatus) @064161f8
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_UpdateQueue/3 (read) Adc_Ipw_EndNormalChainNotification.constprop.0/22 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) 
  Availability: not_available
  Varpool flags:
Adc_apxCfgPtr/10 (Adc_apxCfgPtr) @064161b0
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (read) Adc_Ipw_CheckNotification/2 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_RecordResult/0 (read) Adc_Ipw_EndSoftwareConv.constprop.0/23 (read) Adc_Ipw_UpdateGroupState.constprop.0/24 (read) 
  Availability: not_available
  Varpool flags:
Adc_GetCoreID/9 (Adc_GetCoreID) @06413380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
Adc_Ipw_Adc0EndNormalChainNotification/8 (Adc_Ipw_Adc0EndNormalChainNotification) @0639fb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_Ipw_EndNormalChainNotification.constprop.0/22 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_EndNormalChainNotification/6 (Adc_Ipw_EndNormalChainNotification) @0639f0e0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_EndSoftwareConv/5 (Adc_Ipw_EndSoftwareConv) @0639fd20
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_UpdateGroupState/4 (Adc_Ipw_UpdateGroupState) @0639fa80
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_UpdateQueue/3 (Adc_Ipw_UpdateQueue) @0639f7e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_axUnitStatus/11 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (168202729 (estimated locally),0.16 per call) 
  Calls: Adc_Ipw_StartNormalConversion/20 (354334800 (estimated locally),0.33 per call) Adc_Ipw_RemoveFromQueue/19 (1073741824 (estimated locally),1.00 per call) 
Adc_Ipw_CheckNotification/2 (Adc_Ipw_CheckNotification) @0639f540
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_UpdateGroupState.constprop.0/24 (17929341 (estimated locally),0.02 per call) Adc_Ipw_UpdateGroupState.constprop.0/24 (1019410487 (estimated locally),0.95 per call) 
  Calls: 
Adc_Ipw_GetNumsCurrentSample/1 (Adc_Ipw_GetNumsCurrentSample) @0639f2a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Adc_Ipw_RecordResult/0 (Adc_Ipw_RecordResult) @0639f000
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: Adc_apxCfgPtr/10 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (read) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) Adc_axGroupStatus/14 (write) 
  Referring: 
  Availability: local
  Function flags: count:89196282 (estimated locally) body local optimize_size
  Called by: Adc_Ipw_EndSoftwareConv.constprop.0/23 (1073741824 (estimated locally),1.00 per call) 
  Calls: Adc_Ipw_CheckConversionValuesInRange/16 (328872145 (estimated locally),3.69 per call) Adc_Sar_Ip_GetConvResult/15 (341366146 (estimated locally),3.83 per call) 

;; Function Adc_Ipw_CheckNotification (Adc_Ipw_CheckNotification, funcdef_no=2, decl_uid=6430, cgraph_uid=3, symbol_order=2)

Modification phase of node Adc_Ipw_CheckNotification/2
Adc_Ipw_CheckNotification (Adc_GroupType Group, uint32 CoreId)
{
  boolean CallNotification;
  Adc_GroupType GroupIndex;
  const struct Adc_ConfigType * _1;
  const uint16 * _2;
  unsigned int _3;
  unsigned int _4;
  const uint16 * _5;
  int _6;
  <unnamed type> _7;
  const struct Adc_GroupConfigurationType * _8;
  unsigned int _9;
  unsigned int _10;
  const struct Adc_GroupConfigurationType * _11;
  void (*<T534>) (void) _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Adc_apxCfgPtr[CoreId_15(D)];
  _2 = _1->GroupIdToIndexMapPtr;
  _3 = (unsigned int) Group_16(D);
  _4 = _3 * 2;
  _5 = _2 + _4;
  GroupIndex_17 = *_5;
  # DEBUG GroupIndex => GroupIndex_17
  # DEBUG BEGIN_STMT
  # DEBUG CallNotification => 0
  # DEBUG BEGIN_STMT
  _6 = (int) Group_16(D);
  _7 = Adc_axGroupStatus[_6].Notification;
  if (_7 == 1)
    goto <bb 3>; [34.00%]
  else
    goto <bb 5>; [66.00%]

  <bb 3> [local count: 365072224]:
  _8 = _1->GroupsPtr;
  _9 = (unsigned int) GroupIndex_17;
  _10 = _9 * 68;
  _11 = _8 + _10;
  _12 = _11->Notification;
  if (_12 != 0B)
    goto <bb 4>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 4> [local count: 255550558]:
  # DEBUG BEGIN_STMT
  # DEBUG CallNotification => 1

  <bb 5> [local count: 1073741824]:
  # CallNotification_13 = PHI <0(2), 0(3), 1(4)>
  # DEBUG CallNotification => CallNotification_13
  # DEBUG BEGIN_STMT
  return CallNotification_13;

}



;; Function Adc_Ipw_UpdateQueue (Adc_Ipw_UpdateQueue, funcdef_no=3, decl_uid=6433, cgraph_uid=4, symbol_order=3)

Modification phase of node Adc_Ipw_UpdateQueue/3
Adc_Ipw_UpdateQueue (Adc_HwUnitType Unit, uint32 CoreId)
{
  int _1;
  short unsigned int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_RemoveFromQueue (Unit_5(D), 0);
  # DEBUG BEGIN_STMT
  _1 = (int) Unit_5(D);
  _2 ={v} Adc_axUnitStatus[_1].SwNormalQueueIndex;
  if (_2 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_Ipw_StartNormalConversion (Unit_5(D), CoreId_7(D));

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}



;; Function Adc_Ipw_Adc0EndNormalChainNotification (Adc_Ipw_Adc0EndNormalChainNotification, funcdef_no=8, decl_uid=6258, cgraph_uid=9, symbol_order=8)

Modification phase of node Adc_Ipw_Adc0EndNormalChainNotification/8
Adc_Ipw_Adc0EndNormalChainNotification ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG PhysicalAdcUnit => 0
  # DEBUG BEGIN_STMT
  Adc_Ipw_EndNormalChainNotification (0);
  return;

}


