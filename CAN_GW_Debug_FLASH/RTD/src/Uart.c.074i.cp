
IPA constant propagation start:
Determining dynamic type for call: TempReturn_9 = Uart_StartAsyncSend (0, 0, Buffer_6(D), BufferSize_7(D));
  Starting walk at: TempReturn_9 = Uart_StartAsyncSend (0, 0, Buffer_6(D), BufferSize_7(D));
  instance pointer: Buffer_6(D)  Outer instance pointer: Buffer_6(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: TempReturn_9 = Uart_StartAsyncReceive (0, 0, Buffer_6(D), BufferSize_7(D));
  Starting walk at: TempReturn_9 = Uart_StartAsyncReceive (0, 0, Buffer_6(D), BufferSize_7(D));
  instance pointer: Buffer_6(D)  Outer instance pointer: Buffer_6(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: TempReturn_10 = Uart_StartSyncReceive (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  Starting walk at: TempReturn_10 = Uart_StartSyncReceive (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  instance pointer: Buffer_6(D)  Outer instance pointer: Buffer_6(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: TempReturn_10 = Uart_StartSyncSend (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  Starting walk at: TempReturn_10 = Uart_StartSyncSend (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  instance pointer: Buffer_6(D)  Outer instance pointer: Buffer_6(D) offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: Uart_StartSetBuffer (0, 0, Buffer_5(D), BufferSize_6(D), Direction_7(D));
  Starting walk at: Uart_StartSetBuffer (0, 0, Buffer_5(D), BufferSize_6(D), Direction_7(D));
  instance pointer: Buffer_5(D)  Outer instance pointer: Buffer_5(D) offset: 0 (bits) vtbl reference: 

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Uart_Ipw_AsyncSend/62:
  Jump functions of caller  Uart_Ipw_AsyncReceive/61:
  Jump functions of caller  Uart_Ipw_SyncReceive/60:
  Jump functions of caller  Uart_Ipw_SyncSend/59:
  Jump functions of caller  Uart_Ipw_SetRxBuffer/58:
  Jump functions of caller  Uart_Ipw_SetTxBuffer/57:
  Jump functions of caller  Uart_Ipw_AbortReceivingData/56:
  Jump functions of caller  Uart_Ipw_AbortSendingData/55:
  Jump functions of caller  Uart_Ipw_GetBaudrate/54:
  Jump functions of caller  Uart_Ipw_SetBaudrate/53:
  Jump functions of caller  Det_ReportRuntimeError/52:
  Jump functions of caller  Uart_Ipw_Deinit/51:
  Jump functions of caller  Uart_Ipw_GetTransmitStatus/50:
  Jump functions of caller  Uart_Ipw_GetReceiveStatus/49:
  Jump functions of caller  Uart_Ipw_Init/48:
  Jump functions of caller  Det_ReportError/46:
  Jump functions of caller  Uart_GetStatus/45:
    callsite  Uart_GetStatus/45 -> Uart_Ipw_GetReceiveStatus/49 : 
       no arg info
    callsite  Uart_GetStatus/45 -> Uart_Ipw_GetTransmitStatus/50 : 
       no arg info
    callsite  Uart_GetStatus/45 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_GetStatus/45 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_GetStatus/45 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_AsyncSend/44:
    callsite  Uart_AsyncSend/44 -> Uart_StartAsyncSend/33 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_AsyncSend/44 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncSend/44 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncSend/44 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncSend/44 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_AsyncReceive/43:
    callsite  Uart_AsyncReceive/43 -> Uart_StartAsyncReceive/32 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_AsyncReceive/43 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncReceive/43 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncReceive/43 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_AsyncReceive/43 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_SyncReceive/42:
    callsite  Uart_SyncReceive/42 -> Uart_StartSyncReceive/30 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 4: PASS THROUGH: 3, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_SyncReceive/42 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncReceive/42 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncReceive/42 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncReceive/42 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_SyncSend/41:
    callsite  Uart_SyncSend/41 -> Uart_StartSyncSend/31 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 4: PASS THROUGH: 3, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_SyncSend/41 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncSend/41 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncSend/41 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SyncSend/41 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_SetBuffer/40:
    callsite  Uart_SetBuffer/40 -> Uart_StartSetBuffer/34 : 
       param 0: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: PASS THROUGH: 1, op nop_expr, agg_preserved
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 3: PASS THROUGH: 2, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 4: PASS THROUGH: 3, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_SetBuffer/40 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SetBuffer/40 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SetBuffer/40 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SetBuffer/40 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_Abort/39:
    callsite  Uart_Abort/39 -> Uart_Ipw_AbortReceivingData/56 : 
       no arg info
    callsite  Uart_Abort/39 -> Uart_Ipw_AbortSendingData/55 : 
       no arg info
    callsite  Uart_Abort/39 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_Abort/39 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_GetBaudrate/38:
    callsite  Uart_GetBaudrate/38 -> Uart_Ipw_GetBaudrate/54 : 
       no arg info
    callsite  Uart_GetBaudrate/38 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_GetBaudrate/38 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_GetBaudrate/38 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_SetBaudrate/37:
    callsite  Uart_SetBaudrate/37 -> Uart_Ipw_SetBaudrate/53 : 
       no arg info
    callsite  Uart_SetBaudrate/37 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SetBaudrate/37 -> Uart_Ipw_GetTransmitStatus/50 : 
       no arg info
    callsite  Uart_SetBaudrate/37 -> Uart_Ipw_GetReceiveStatus/49 : 
       no arg info
    callsite  Uart_SetBaudrate/37 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_SetBaudrate/37 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_Deinit/36:
    callsite  Uart_Deinit/36 -> Det_ReportRuntimeError/52 : 
       no arg info
    callsite  Uart_Deinit/36 -> Uart_Ipw_Deinit/51 : 
       no arg info
    callsite  Uart_Deinit/36 -> Uart_Ipw_GetTransmitStatus/50 : 
       no arg info
    callsite  Uart_Deinit/36 -> Uart_Ipw_GetReceiveStatus/49 : 
       no arg info
    callsite  Uart_Deinit/36 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_Init/35:
    callsite  Uart_Init/35 -> Uart_Ipw_Init/48 : 
       no arg info
    callsite  Uart_Init/35 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_Init/35 -> Det_ReportError/46 : 
       no arg info
  Jump functions of caller  Uart_StartSetBuffer/34:
    callsite  Uart_StartSetBuffer/34 -> Uart_Ipw_SetRxBuffer/58 : 
       no arg info
    callsite  Uart_StartSetBuffer/34 -> Uart_Ipw_SetTxBuffer/57 : 
       no arg info
  Jump functions of caller  Uart_StartAsyncSend/33:
    callsite  Uart_StartAsyncSend/33 -> Uart_Ipw_AsyncSend/62 : 
       no arg info
    callsite  Uart_StartAsyncSend/33 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_StartAsyncSend/33 -> Uart_Ipw_GetTransmitStatus/50 : 
       no arg info
  Jump functions of caller  Uart_StartAsyncReceive/32:
    callsite  Uart_StartAsyncReceive/32 -> Uart_Ipw_AsyncReceive/61 : 
       no arg info
    callsite  Uart_StartAsyncReceive/32 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_StartAsyncReceive/32 -> Uart_Ipw_GetReceiveStatus/49 : 
       no arg info
  Jump functions of caller  Uart_StartSyncSend/31:
    callsite  Uart_StartSyncSend/31 -> Det_ReportRuntimeError/52 : 
       no arg info
    callsite  Uart_StartSyncSend/31 -> Uart_Ipw_SyncSend/59 : 
       no arg info
    callsite  Uart_StartSyncSend/31 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_StartSyncSend/31 -> Uart_Ipw_GetTransmitStatus/50 : 
       no arg info
  Jump functions of caller  Uart_StartSyncReceive/30:
    callsite  Uart_StartSyncReceive/30 -> Det_ReportRuntimeError/52 : 
       no arg info
    callsite  Uart_StartSyncReceive/30 -> Uart_Ipw_SyncReceive/60 : 
       no arg info
    callsite  Uart_StartSyncReceive/30 -> Det_ReportError/46 : 
       no arg info
    callsite  Uart_StartSyncReceive/30 -> Uart_Ipw_GetReceiveStatus/49 : 
       no arg info

 Propagating constants:

Not considering Uart_GetStatus/45 for cloning; -fipa-cp-clone disabled.
Not considering Uart_AsyncSend/44 for cloning; -fipa-cp-clone disabled.
Not considering Uart_AsyncReceive/43 for cloning; -fipa-cp-clone disabled.
Not considering Uart_SyncReceive/42 for cloning; -fipa-cp-clone disabled.
Not considering Uart_SyncSend/41 for cloning; -fipa-cp-clone disabled.
Not considering Uart_SetBuffer/40 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Abort/39 for cloning; -fipa-cp-clone disabled.
Not considering Uart_GetBaudrate/38 for cloning; -fipa-cp-clone disabled.
Not considering Uart_SetBaudrate/37 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Init/35 for cloning; -fipa-cp-clone disabled.

overall_size: 512
 - context independent values, size: 11, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 17, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 17, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 25, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.
 - context independent values, size: 25, time_benefit: 2.000000
     Decided to specialize for all known contexts, code not going to grow.

IPA lattices after all propagation:

Lattices:
  Node: Uart_GetStatus/45:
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
  Node: Uart_AsyncSend/44:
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
  Node: Uart_AsyncReceive/43:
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
  Node: Uart_SyncReceive/42:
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
  Node: Uart_SyncSend/41:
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
  Node: Uart_SetBuffer/40:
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
  Node: Uart_Abort/39:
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
  Node: Uart_GetBaudrate/38:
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
  Node: Uart_SetBaudrate/37:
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
  Node: Uart_Deinit/36:
  Node: Uart_Init/35:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Uart_StartSetBuffer/34:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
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
  Node: Uart_StartAsyncSend/33:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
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
  Node: Uart_StartAsyncReceive/32:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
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
  Node: Uart_StartSyncSend/31:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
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
  Node: Uart_StartSyncReceive/30:
    param [0]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
        AGGS VARIABLE
    param [1]: 0 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x0
         uint8 [0, 0]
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

IPA decision stage:

 - Creating a specialized node of Uart_StartSetBuffer/34 for all known contexts.
    replacing param #0 CoreId with const 0
    replacing param #1 Channel with const 0
 - Creating a specialized node of Uart_StartAsyncSend/33 for all known contexts.
    replacing param #0 CoreId with const 0
    replacing param #1 Channel with const 0
 - Creating a specialized node of Uart_StartAsyncReceive/32 for all known contexts.
    replacing param #0 CoreId with const 0
    replacing param #1 Channel with const 0
 - Creating a specialized node of Uart_StartSyncSend/31 for all known contexts.
    replacing param #0 CoreId with const 0
    replacing param #1 Channel with const 0
 - Creating a specialized node of Uart_StartSyncReceive/30 for all known contexts.
    replacing param #0 CoreId with const 0
    replacing param #1 Channel with const 0
Propagated bits info for function Uart_StartSyncReceive.constprop/67:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartSyncSend.constprop/66:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartAsyncReceive.constprop/65:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartAsyncSend.constprop/64:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartSetBuffer.constprop/63:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartSetBuffer/34:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartAsyncSend/33:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartAsyncReceive/32:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartSyncSend/31:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0
Propagated bits info for function Uart_StartSyncReceive/30:
 param 0: value = 0x0, mask = 0x0
 param 1: value = 0x0, mask = 0x0

IPA constant propagation end

Reclaiming functions: Uart_StartSetBuffer/34 Uart_StartAsyncSend/33 Uart_StartAsyncReceive/32 Uart_StartSyncSend/31 Uart_StartSyncReceive/30
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Uart_StartSyncReceive.constprop.0/67 (Uart_StartSyncReceive.constprop) @0655fd20
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Uart_StartSyncReceive/30
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Uart_SyncReceive/42 (198994818 (estimated locally),0.19 per call) 
  Calls: Uart_Ipw_GetReceiveStatus/49 (1073741824 (estimated locally),1.00 per call) Det_ReportError/46 (365072224 (estimated locally),0.34 per call) Uart_Ipw_SyncReceive/60 (708669601 (estimated locally),0.66 per call) Det_ReportRuntimeError/52 (143434726 (estimated locally),0.13 per call) 
Uart_StartSyncSend.constprop.0/66 (Uart_StartSyncSend.constprop) @0655fb60
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Uart_StartSyncSend/31
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Uart_SyncSend/41 (198994818 (estimated locally),0.19 per call) 
  Calls: Uart_Ipw_GetTransmitStatus/50 (1073741824 (estimated locally),1.00 per call) Det_ReportError/46 (365072224 (estimated locally),0.34 per call) Uart_Ipw_SyncSend/59 (708669601 (estimated locally),0.66 per call) Det_ReportRuntimeError/52 (143434726 (estimated locally),0.13 per call) 
Uart_StartAsyncReceive.constprop.0/65 (Uart_StartAsyncReceive.constprop) @0655f9a0
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Uart_StartAsyncReceive/32
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Uart_AsyncReceive/43 (198994818 (estimated locally),0.19 per call) 
  Calls: Uart_Ipw_GetReceiveStatus/49 (1073741824 (estimated locally),1.00 per call) Det_ReportError/46 (365072224 (estimated locally),0.34 per call) Uart_Ipw_AsyncReceive/61 (708669601 (estimated locally),0.66 per call) 
Uart_StartAsyncSend.constprop.0/64 (Uart_StartAsyncSend.constprop) @0655f7e0
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Uart_StartAsyncSend/33
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Uart_AsyncSend/44 (198994818 (estimated locally),0.19 per call) 
  Calls: Uart_Ipw_GetTransmitStatus/50 (1073741824 (estimated locally),1.00 per call) Det_ReportError/46 (365072224 (estimated locally),0.34 per call) Uart_Ipw_AsyncSend/62 (708669601 (estimated locally),0.66 per call) 
Uart_StartSetBuffer.constprop.0/63 (Uart_StartSetBuffer.constprop) @0655f460
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Uart_StartSetBuffer/34
  Availability: local
  Function flags: count:1073741824 (estimated locally) local optimize_size
  Called by: Uart_SetBuffer/40 (198994818 (estimated locally),0.19 per call) 
  Calls: Uart_Ipw_SetTxBuffer/57 (536870913 (estimated locally),0.50 per call) Uart_Ipw_SetRxBuffer/58 (536870913 (estimated locally),0.50 per call) 
Uart_Ipw_AsyncSend/62 (Uart_Ipw_AsyncSend) @0617c700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartAsyncSend.constprop.0/64 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Uart_Ipw_AsyncReceive/61 (Uart_Ipw_AsyncReceive) @0617c460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartAsyncReceive.constprop.0/65 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Uart_Ipw_SyncReceive/60 (Uart_Ipw_SyncReceive) @0617c1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncReceive.constprop.0/67 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Uart_Ipw_SyncSend/59 (Uart_Ipw_SyncSend) @06170ee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncSend.constprop.0/66 (708669601 (estimated locally),0.66 per call) 
  Calls: 
Uart_Ipw_SetRxBuffer/58 (Uart_Ipw_SetRxBuffer) @06170c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSetBuffer.constprop.0/63 (536870913 (estimated locally),0.50 per call) 
  Calls: 
Uart_Ipw_SetTxBuffer/57 (Uart_Ipw_SetTxBuffer) @06170b60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSetBuffer.constprop.0/63 (536870913 (estimated locally),0.50 per call) 
  Calls: 
Uart_Ipw_AbortReceivingData/56 (Uart_Ipw_AbortReceivingData) @061708c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Abort/39 (241001353 (estimated locally),0.22 per call) 
  Calls: 
Uart_Ipw_AbortSendingData/55 (Uart_Ipw_AbortSendingData) @061707e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Abort/39 (241001353 (estimated locally),0.22 per call) 
  Calls: 
Uart_Ipw_GetBaudrate/54 (Uart_Ipw_GetBaudrate) @06170620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_GetBaudrate/38 (337401896 (estimated locally),0.31 per call) 
  Calls: 
Uart_Ipw_SetBaudrate/53 (Uart_Ipw_SetBaudrate) @06170460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_SetBaudrate/37 (140236485 (estimated locally),0.13 per call) 
  Calls: 
Det_ReportRuntimeError/52 (Det_ReportRuntimeError) @061702a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncReceive.constprop.0/67 (143434726 (estimated locally),0.13 per call) Uart_StartSyncSend.constprop.0/66 (143434726 (estimated locally),0.13 per call) Uart_Deinit/36 (29087185 (estimated locally),0.17 per call) 
  Calls: 
Uart_Ipw_Deinit/51 (Uart_Ipw_Deinit) @061701c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Deinit/36 (679839639 (estimated locally),3.94 per call) 
  Calls: 
Uart_Ipw_GetTransmitStatus/50 (Uart_Ipw_GetTransmitStatus) @06170000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncSend.constprop.0/66 (1073741824 (estimated locally),1.00 per call) Uart_StartAsyncSend.constprop.0/64 (1073741824 (estimated locally),1.00 per call) Uart_GetStatus/45 (301156130 (estimated locally),0.28 per call) Uart_SetBaudrate/37 (359703512 (estimated locally),0.34 per call) Uart_Deinit/36 (555309431 (estimated locally),3.22 per call) 
  Calls: 
Uart_Ipw_GetReceiveStatus/49 (Uart_Ipw_GetReceiveStatus) @060308c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncReceive.constprop.0/67 (1073741824 (estimated locally),1.00 per call) Uart_StartAsyncReceive.constprop.0/65 (1073741824 (estimated locally),1.00 per call) Uart_GetStatus/45 (301156130 (estimated locally),0.28 per call) Uart_SetBaudrate/37 (359703512 (estimated locally),0.34 per call) Uart_Deinit/36 (555309431 (estimated locally),3.22 per call) 
  Calls: 
Uart_Ipw_Init/48 (Uart_Ipw_Init) @06030620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Init/35 (679839639 (estimated locally),3.59 per call) 
  Calls: 
Uart_pxPBcfgVariantPredefined/47 (Uart_pxPBcfgVariantPredefined) @06038438
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Uart_Init/35 (read) 
  Availability: not_available
  Varpool flags: read-only
Det_ReportError/46 (Det_ReportError) @060300e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_StartSyncReceive.constprop.0/67 (365072224 (estimated locally),0.34 per call) Uart_StartSyncSend.constprop.0/66 (365072224 (estimated locally),0.34 per call) Uart_StartAsyncReceive.constprop.0/65 (365072224 (estimated locally),0.34 per call) Uart_StartAsyncSend.constprop.0/64 (365072224 (estimated locally),0.34 per call) Uart_GetStatus/45 (68488787 (estimated locally),0.06 per call) Uart_GetStatus/45 (177884490 (estimated locally),0.17 per call) Uart_GetStatus/45 (225056288 (estimated locally),0.21 per call) Uart_AsyncSend/44 (198994818 (estimated locally),0.19 per call) Uart_AsyncSend/44 (84013072 (estimated locally),0.08 per call) Uart_AsyncSend/44 (237404316 (estimated locally),0.22 per call) Uart_AsyncSend/44 (354334800 (estimated locally),0.33 per call) Uart_AsyncReceive/43 (198994818 (estimated locally),0.19 per call) Uart_AsyncReceive/43 (84013072 (estimated locally),0.08 per call) Uart_AsyncReceive/43 (237404316 (estimated locally),0.22 per call) Uart_AsyncReceive/43 (354334800 (estimated locally),0.33 per call) Uart_SyncReceive/42 (198994818 (estimated locally),0.19 per call) Uart_SyncReceive/42 (84013072 (estimated locally),0.08 per call) Uart_SyncReceive/42 (237404316 (estimated locally),0.22 per call) Uart_SyncReceive/42 (354334800 (estimated locally),0.33 per call) Uart_SyncSend/41 (198994818 (estimated locally),0.19 per call) Uart_SyncSend/41 (84013072 (estimated locally),0.08 per call) Uart_SyncSend/41 (237404316 (estimated locally),0.22 per call) Uart_SyncSend/41 (354334800 (estimated locally),0.33 per call) Uart_SetBuffer/40 (198994818 (estimated locally),0.19 per call) Uart_SetBuffer/40 (84013072 (estimated locally),0.08 per call) Uart_SetBuffer/40 (237404316 (estimated locally),0.22 per call) Uart_SetBuffer/40 (354334800 (estimated locally),0.33 per call) Uart_Abort/39 (237404316 (estimated locally),0.22 per call) Uart_Abort/39 (354334800 (estimated locally),0.33 per call) Uart_GetBaudrate/38 (144600811 (estimated locally),0.13 per call) Uart_GetBaudrate/38 (237404316 (estimated locally),0.22 per call) Uart_GetBaudrate/38 (354334800 (estimated locally),0.33 per call) Uart_SetBaudrate/37 (219467027 (estimated locally),0.20 per call) Uart_SetBaudrate/37 (359703512 (estimated locally),0.34 per call) Uart_SetBaudrate/37 (354334800 (estimated locally),0.33 per call) Uart_Deinit/36 (84280692 (estimated locally),0.49 per call) Uart_Init/35 (67864036 (estimated locally),0.36 per call) Uart_Init/35 (62512755 (estimated locally),0.33 per call) 
  Calls: 
Uart_GetStatus/45 (Uart_GetStatus) @06030a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_GetReceiveStatus/49 (301156130 (estimated locally),0.28 per call) Uart_Ipw_GetTransmitStatus/50 (301156130 (estimated locally),0.28 per call) Det_ReportError/46 (68488787 (estimated locally),0.06 per call) Det_ReportError/46 (177884490 (estimated locally),0.17 per call) Det_ReportError/46 (225056288 (estimated locally),0.21 per call) 
Uart_AsyncSend/44 (Uart_AsyncSend) @060307e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_StartAsyncSend.constprop.0/64 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (84013072 (estimated locally),0.08 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_AsyncReceive/43 (Uart_AsyncReceive) @06030540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_StartAsyncReceive.constprop.0/65 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (84013072 (estimated locally),0.08 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_SyncReceive/42 (Uart_SyncReceive) @060302a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_StartSyncReceive.constprop.0/67 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (84013072 (estimated locally),0.08 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_SyncSend/41 (Uart_SyncSend) @06030000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_StartSyncSend.constprop.0/66 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (84013072 (estimated locally),0.08 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_SetBuffer/40 (Uart_SetBuffer) @06020b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_StartSetBuffer.constprop.0/63 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (198994818 (estimated locally),0.19 per call) Det_ReportError/46 (84013072 (estimated locally),0.08 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_Abort/39 (Uart_Abort) @06020620
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_AbortReceivingData/56 (241001353 (estimated locally),0.22 per call) Uart_Ipw_AbortSendingData/55 (241001353 (estimated locally),0.22 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_GetBaudrate/38 (Uart_GetBaudrate) @060200e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_GetBaudrate/54 (337401896 (estimated locally),0.31 per call) Det_ReportError/46 (144600811 (estimated locally),0.13 per call) Det_ReportError/46 (237404316 (estimated locally),0.22 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_SetBaudrate/37 (Uart_SetBaudrate) @06020d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) Uart_au32ClockFrequency/28 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_SetBaudrate/53 (140236485 (estimated locally),0.13 per call) Det_ReportError/46 (219467027 (estimated locally),0.20 per call) Uart_Ipw_GetTransmitStatus/50 (359703512 (estimated locally),0.34 per call) Uart_Ipw_GetReceiveStatus/49 (359703512 (estimated locally),0.34 per call) Det_ReportError/46 (359703512 (estimated locally),0.34 per call) Det_ReportError/46 (354334800 (estimated locally),0.33 per call) 
Uart_Deinit/36 (Uart_Deinit) @06020a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) Uart_apConfig/29 (read) Uart_apConfig/29 (read) Uart_au8DriverStatus/27 (write) Uart_apConfig/29 (write) 
  Referring: 
  Availability: available
  Function flags: count:172423676 (estimated locally) body optimize_size
  Called by: 
  Calls: Det_ReportRuntimeError/52 (29087185 (estimated locally),0.17 per call) Uart_Ipw_Deinit/51 (679839639 (estimated locally),3.94 per call) Uart_Ipw_GetTransmitStatus/50 (555309431 (estimated locally),3.22 per call) Uart_Ipw_GetReceiveStatus/49 (555309431 (estimated locally),3.22 per call) Det_ReportError/46 (84280692 (estimated locally),0.49 per call) 
Uart_Init/35 (Uart_Init) @060207e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_au8DriverStatus/27 (read) Uart_pxPBcfgVariantPredefined/47 (read) Uart_apConfig/29 (write) Uart_apConfig/29 (read) Uart_apConfig/29 (read) Uart_au32ClockFrequency/28 (write) Uart_au8DriverStatus/27 (write) 
  Referring: 
  Availability: available
  Function flags: count:189432591 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_Init/48 (679839639 (estimated locally),3.59 per call) Det_ReportError/46 (67864036 (estimated locally),0.36 per call) Det_ReportError/46 (62512755 (estimated locally),0.33 per call) 
Uart_StartSetBuffer/34 (Uart_StartSetBuffer) @06020540
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Uart_StartAsyncSend/33 (Uart_StartAsyncSend) @060202a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Uart_StartAsyncReceive/32 (Uart_StartAsyncReceive) @06020000
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Uart_StartSyncSend/31 (Uart_StartSyncSend) @0601bc40
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Uart_StartSyncReceive/30 (Uart_StartSyncReceive) @0601be00
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Uart_apConfig/29 (Uart_apConfig) @060ed630
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Uart_Init/35 (read) Uart_Init/35 (read) Uart_Init/35 (write) Uart_Deinit/36 (read) Uart_Deinit/36 (read) Uart_Deinit/36 (write) 
  Availability: available
  Varpool flags:
Uart_au32ClockFrequency/28 (Uart_au32ClockFrequency) @060ed558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Uart_Init/35 (write) Uart_SetBaudrate/37 (read) 
  Availability: available
  Varpool flags:
Uart_au8DriverStatus/27 (Uart_au8DriverStatus) @060ed4c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Uart_SyncReceive/42 (read) Uart_AsyncReceive/43 (read) Uart_Init/35 (read) Uart_AsyncSend/44 (read) Uart_Init/35 (write) Uart_Deinit/36 (write) Uart_SetBaudrate/37 (read) Uart_GetBaudrate/38 (read) Uart_Abort/39 (read) Uart_SetBuffer/40 (read) Uart_SyncSend/41 (read) Uart_Deinit/36 (read) Uart_GetStatus/45 (read) 
  Availability: available
  Varpool flags:

;; Function Uart_Init (Uart_Init, funcdef_no=32, decl_uid=6247, cgraph_uid=33, symbol_order=35)

Modification phase of node Uart_Init/35
Uart_Init (const struct Uart_ConfigType * Config)
{
  uint8 Channel;
  uint8 u8ChLoop;
  <unnamed type> _1;
  const struct Uart_ConfigType * _2;
  const struct Uart_ConfigType * _3;
  const struct Uart_ChannelConfigType * _5;
  const struct Uart_Ipw_HwConfigType * _6;
  const struct Uart_ConfigType * _7;
  const struct Uart_ChannelConfigType * _8;
  int _9;
  long unsigned int _10;

  <bb 2> [local count: 189432591]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 62512755]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 0, 4);
  goto <bb 12>; [100.00%]

  <bb 4> [local count: 126919836]:
  # DEBUG BEGIN_STMT
  if (Config_16(D) != 0B)
    goto <bb 5>; [53.47%]
  else
    goto <bb 6>; [46.53%]

  <bb 5> [local count: 67864036]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 0, 9);
  goto <bb 12>; [100.00%]

  <bb 6> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  _2 = Uart_pxPBcfgVariantPredefined[0];
  Uart_apConfig[0] = _2;
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG u8ChLoop => 0
  goto <bb 10>; [100.00%]

  <bb 7> [local count: 1014686025]:
  # DEBUG BEGIN_STMT
  _3 = Uart_apConfig[0];
  _5 = _3->Configs[0];
  if (_5 != 0B)
    goto <bb 8>; [67.00%]
  else
    goto <bb 14>; [33.00%]

  <bb 14> [local count: 334846386]:
  goto <bb 13>; [100.00%]

  <bb 8> [local count: 679839639]:
  # DEBUG BEGIN_STMT
  Channel_19 = _5->UartChannelId;
  # DEBUG Channel => Channel_19
  # DEBUG BEGIN_STMT
  _6 = _5->UartChannelConfig;
  Uart_Ipw_Init (Channel_19, _6);
  # DEBUG BEGIN_STMT
  _7 = Uart_apConfig[0];
  _8 = _7->Configs[0];
  _9 = (int) Channel_19;
  _10 = _8->ChannelClockFrequency;
  Uart_au32ClockFrequency[0][_9] = _10;

  <bb 10> [local count: 738895439]:
  # u8ChLoop_12 = PHI <0(6), 1(8)>

  <bb 13> [local count: 1073741824]:
  # u8ChLoop_11 = PHI <u8ChLoop_12(10), 1(14)>
  # DEBUG u8ChLoop => u8ChLoop_11
  # DEBUG BEGIN_STMT
  if (u8ChLoop_11 == 0)
    goto <bb 7>; [94.50%]
  else
    goto <bb 11>; [5.50%]

  <bb 11> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  Uart_au8DriverStatus[0] = 1;

  <bb 12> [local count: 189432591]:
  return;

}



;; Function Uart_Deinit (Uart_Deinit, funcdef_no=33, decl_uid=6249, cgraph_uid=34, symbol_order=36)

Modification phase of node Uart_Deinit/36
Uart_Deinit ()
{
  boolean IsAllChannelsIdle;
  Uart_StatusType TransmitStatus;
  Uart_StatusType ReceiveStatus;
  uint8 Channel;
  uint8 u8ChLoop;
  <unnamed type> _1;
  const struct Uart_ConfigType * _2;
  const struct Uart_ChannelConfigType * _4;
  const struct Uart_ConfigType * _5;
  const struct Uart_ChannelConfigType * _6;

  <bb 2> [local count: 172423676]:
  # DEBUG BEGIN_STMT
  # DEBUG u8ChLoop => 0
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG IsAllChannelsIdle => 1
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 != 1)
    goto <bb 3>; [48.88%]
  else
    goto <bb 20>; [51.12%]

  <bb 20> [local count: 88142984]:
  goto <bb 8>; [100.00%]

  <bb 3> [local count: 84280692]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 1, 1);
  goto <bb 16>; [100.00%]

  <bb 4> [local count: 828820044]:
  # DEBUG BEGIN_STMT
  _2 = Uart_apConfig[0];
  _4 = _2->Configs[0];
  if (_4 != 0B)
    goto <bb 5>; [67.00%]
  else
    goto <bb 23>; [33.00%]

  <bb 23> [local count: 273510613]:
  goto <bb 18>; [100.00%]

  <bb 5> [local count: 555309431]:
  # DEBUG BEGIN_STMT
  Channel_17 = _4->UartChannelId;
  # DEBUG Channel => Channel_17
  # DEBUG BEGIN_STMT
  ReceiveStatus_19 = Uart_Ipw_GetReceiveStatus (Channel_17, 0B);
  # DEBUG ReceiveStatus => ReceiveStatus_19
  # DEBUG BEGIN_STMT
  TransmitStatus_21 = Uart_Ipw_GetTransmitStatus (Channel_17, 0B);
  # DEBUG TransmitStatus => TransmitStatus_21
  # DEBUG BEGIN_STMT
  if (ReceiveStatus_19 == 1)
    goto <bb 9>; [3.66%]
  else
    goto <bb 6>; [96.34%]

  <bb 6> [local count: 534985105]:
  if (TransmitStatus_21 == 1)
    goto <bb 9>; [3.66%]
  else
    goto <bb 22>; [96.34%]

  <bb 22> [local count: 515404650]:

  <bb 8> [local count: 603547635]:
  # u8ChLoop_3 = PHI <0(20), 1(22)>

  <bb 18> [local count: 877058247]:
  # u8ChLoop_7 = PHI <u8ChLoop_3(8), 1(23)>
  # DEBUG u8ChLoop => u8ChLoop_7
  # DEBUG BEGIN_STMT
  if (u8ChLoop_7 == 0)
    goto <bb 4>; [94.50%]
  else
    goto <bb 9>; [5.50%]

  <bb 9> [local count: 88142985]:
  # IsAllChannelsIdle_9 = PHI <0(6), 1(18), 0(5)>
  # DEBUG IsAllChannelsIdle => IsAllChannelsIdle_9
  # DEBUG BEGIN_STMT
  if (IsAllChannelsIdle_9 != 0)
    goto <bb 19>; [67.00%]
  else
    goto <bb 15>; [33.00%]

  <bb 19> [local count: 59055800]:
  goto <bb 13>; [100.00%]

  <bb 10> [local count: 1014686024]:
  # DEBUG BEGIN_STMT
  _5 = Uart_apConfig[0];
  _6 = _5->Configs[0];
  if (_6 != 0B)
    goto <bb 11>; [67.00%]
  else
    goto <bb 21>; [33.00%]

  <bb 21> [local count: 334846386]:
  goto <bb 17>; [100.00%]

  <bb 11> [local count: 679839639]:
  # DEBUG BEGIN_STMT
  Channel_26 = _6->UartChannelId;
  # DEBUG Channel => Channel_26
  # DEBUG BEGIN_STMT
  Uart_Ipw_Deinit (Channel_26);

  <bb 13> [local count: 738895438]:
  # u8ChLoop_10 = PHI <1(11), 0(19)>

  <bb 17> [local count: 1073741824]:
  # u8ChLoop_8 = PHI <u8ChLoop_10(13), 1(21)>
  # DEBUG u8ChLoop => u8ChLoop_8
  # DEBUG BEGIN_STMT
  if (u8ChLoop_8 == 0)
    goto <bb 10>; [94.50%]
  else
    goto <bb 14>; [5.50%]

  <bb 14> [local count: 59055800]:
  # DEBUG BEGIN_STMT
  Uart_au8DriverStatus[0] = 0;
  # DEBUG BEGIN_STMT
  Uart_apConfig[0] = 0B;
  goto <bb 16>; [100.00%]

  <bb 15> [local count: 29087185]:
  # DEBUG BEGIN_STMT
  Det_ReportRuntimeError (255, 0, 1, 16);

  <bb 16> [local count: 172423677]:
  return;

}



;; Function Uart_SetBaudrate (Uart_SetBaudrate, funcdef_no=34, decl_uid=6252, cgraph_uid=35, symbol_order=37)

Modification phase of node Uart_SetBaudrate/37
Uart_SetBaudrate (uint8 Channel, Uart_BaudrateType Baudrate)
{
  Uart_StatusType TransmitStatus;
  Uart_StatusType ReceiveStatus;
  Std_ReturnType TempReturn;
  <unnamed type> _1;
  long unsigned int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 2, 1);
  goto <bb 10>; [100.00%]

  <bb 4> [local count: 719407025]:
  # DEBUG BEGIN_STMT
  if (Channel_6(D) != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 359703512]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 2, 2);
  goto <bb 10>; [100.00%]

  <bb 6> [local count: 359703512]:
  # DEBUG BEGIN_STMT
  ReceiveStatus_8 = Uart_Ipw_GetReceiveStatus (0, 0B);
  # DEBUG ReceiveStatus => ReceiveStatus_8
  # DEBUG BEGIN_STMT
  TransmitStatus_10 = Uart_Ipw_GetTransmitStatus (0, 0B);
  # DEBUG TransmitStatus => TransmitStatus_10
  # DEBUG BEGIN_STMT
  if (ReceiveStatus_8 == 1)
    goto <bb 8>; [20.24%]
  else
    goto <bb 7>; [79.76%]

  <bb 7> [local count: 286899522]:
  if (TransmitStatus_10 == 1)
    goto <bb 8>; [51.12%]
  else
    goto <bb 9>; [48.88%]

  <bb 8> [local count: 219467027]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 2, 6);
  goto <bb 10>; [100.00%]

  <bb 9> [local count: 140236485]:
  # DEBUG BEGIN_STMT
  _2 = Uart_au32ClockFrequency[0][0];
  TempReturn_13 = Uart_Ipw_SetBaudrate (0, Baudrate_11(D), _2);
  # DEBUG TempReturn => TempReturn_13

  <bb 10> [local count: 1073741824]:
  # TempReturn_3 = PHI <1(3), 1(5), 1(8), TempReturn_13(9)>
  # DEBUG TempReturn => TempReturn_3
  # DEBUG BEGIN_STMT
  return TempReturn_3;

}



;; Function Uart_GetBaudrate (Uart_GetBaudrate, funcdef_no=35, decl_uid=6255, cgraph_uid=36, symbol_order=38)

Modification phase of node Uart_GetBaudrate/38
Uart_GetBaudrate (uint8 Channel, uint32 * Baudrate)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 3, 1);
  goto <bb 9>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 3, 2);
  goto <bb 9>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Baudrate_6(D) == 0B)
    goto <bb 7>; [30.00%]
  else
    goto <bb 8>; [70.00%]

  <bb 7> [local count: 144600811]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 3, 3);
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 337401896]:
  # DEBUG BEGIN_STMT
  Uart_Ipw_GetBaudrate (0, Baudrate_6(D));
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 0

  <bb 9> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), 1(7), 0(8)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_Abort (Uart_Abort, funcdef_no=36, decl_uid=6273, cgraph_uid=37, symbol_order=39)

Modification phase of node Uart_Abort/39
Uart_Abort (uint8 Channel, Uart_DataDirectionType TransmissionType)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 8, 1);
  goto <bb 9>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 8, 2);
  goto <bb 9>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (TransmissionType_6(D) == 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 241001353]:
  # DEBUG BEGIN_STMT
  TempReturn_10 = Uart_Ipw_AbortSendingData (0);
  # DEBUG TempReturn => TempReturn_10
  goto <bb 9>; [100.00%]

  <bb 8> [local count: 241001353]:
  # DEBUG BEGIN_STMT
  TempReturn_8 = Uart_Ipw_AbortReceivingData (0);
  # DEBUG TempReturn => TempReturn_8

  <bb 9> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), TempReturn_10(7), TempReturn_8(8)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_SetBuffer (Uart_SetBuffer, funcdef_no=37, decl_uid=6260, cgraph_uid=38, symbol_order=40)

Modification phase of node Uart_SetBuffer/40
Uart_SetBuffer (uint8 Channel, uint8 * Buffer, uint32 BufferSize, Uart_DataDirectionType Direction)
{
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 11, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_4(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 11, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Buffer_5(D) == 0B)
    goto <bb 7>; [17.43%]
  else
    goto <bb 8>; [82.57%]

  <bb 7> [local count: 84013072]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 11, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 397989635]:
  # DEBUG BEGIN_STMT
  if (BufferSize_6(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 11, 7);
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Uart_StartSetBuffer (0, 0, Buffer_5(D), BufferSize_6(D), Direction_7(D));

  <bb 11> [local count: 1073741824]:
  return;

}



;; Function Uart_SyncSend (Uart_SyncSend, funcdef_no=38, decl_uid=6265, cgraph_uid=39, symbol_order=41)

Modification phase of node Uart_SyncSend/41
Uart_SyncSend (uint8 Channel, const uint8 * Buffer, uint32 BufferSize, uint32 Timeout)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 4, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 4, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Buffer_6(D) == 0B)
    goto <bb 7>; [17.43%]
  else
    goto <bb 8>; [82.57%]

  <bb 7> [local count: 84013072]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 4, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 397989635]:
  # DEBUG BEGIN_STMT
  if (BufferSize_7(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 4, 7);
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  TempReturn_10 = Uart_StartSyncSend (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  # DEBUG TempReturn => TempReturn_10

  <bb 11> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), 1(7), 1(9), TempReturn_10(10)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_SyncReceive (Uart_SyncReceive, funcdef_no=39, decl_uid=6270, cgraph_uid=40, symbol_order=42)

Modification phase of node Uart_SyncReceive/42
Uart_SyncReceive (uint8 Channel, uint8 * Buffer, uint32 BufferSize, uint32 Timeout)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 6, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 6, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Buffer_6(D) == 0B)
    goto <bb 7>; [17.43%]
  else
    goto <bb 8>; [82.57%]

  <bb 7> [local count: 84013072]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 6, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 397989635]:
  # DEBUG BEGIN_STMT
  if (BufferSize_7(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 6, 7);
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  TempReturn_10 = Uart_StartSyncReceive (0, 0, Buffer_6(D), BufferSize_7(D), Timeout_8(D));
  # DEBUG TempReturn => TempReturn_10

  <bb 11> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), 1(7), 1(9), TempReturn_10(10)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_AsyncReceive (Uart_AsyncReceive, funcdef_no=40, decl_uid=6281, cgraph_uid=41, symbol_order=43)

Modification phase of node Uart_AsyncReceive/43
Uart_AsyncReceive (uint8 Channel, uint8 * Buffer, uint32 BufferSize)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 7, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 7, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Buffer_6(D) == 0B)
    goto <bb 7>; [17.43%]
  else
    goto <bb 8>; [82.57%]

  <bb 7> [local count: 84013072]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 7, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 397989635]:
  # DEBUG BEGIN_STMT
  if (BufferSize_7(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 7, 7);
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  TempReturn_9 = Uart_StartAsyncReceive (0, 0, Buffer_6(D), BufferSize_7(D));
  # DEBUG TempReturn => TempReturn_9

  <bb 11> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), 1(7), 1(9), TempReturn_9(10)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_AsyncSend (Uart_AsyncSend, funcdef_no=41, decl_uid=6277, cgraph_uid=42, symbol_order=44)

Modification phase of node Uart_AsyncSend/44
Uart_AsyncSend (uint8 Channel, const uint8 * Buffer, uint32 BufferSize)
{
  Std_ReturnType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 1
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 5, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 719407024]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 237404316]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 5, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 482002707]:
  # DEBUG BEGIN_STMT
  if (Buffer_6(D) == 0B)
    goto <bb 7>; [17.43%]
  else
    goto <bb 8>; [82.57%]

  <bb 7> [local count: 84013072]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 5, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 397989635]:
  # DEBUG BEGIN_STMT
  if (BufferSize_7(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 5, 7);
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 198994818]:
  # DEBUG BEGIN_STMT
  TempReturn_9 = Uart_StartAsyncSend (0, 0, Buffer_6(D), BufferSize_7(D));
  # DEBUG TempReturn => TempReturn_9

  <bb 11> [local count: 1073741824]:
  # TempReturn_2 = PHI <1(3), 1(5), 1(7), 1(9), TempReturn_9(10)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}



;; Function Uart_GetStatus (Uart_GetStatus, funcdef_no=42, decl_uid=6285, cgraph_uid=43, symbol_order=45)

Modification phase of node Uart_GetStatus/45
Uart_GetStatus (uint8 Channel, uint32 * BytesTransfered, Uart_DataDirectionType TransferType)
{
  Uart_StatusType TempReturn;
  <unnamed type> _1;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG TempReturn => 4
  # DEBUG BEGIN_STMT
  # DEBUG CoreId => 0
  # DEBUG BEGIN_STMT
  _1 = Uart_au8DriverStatus[0];
  if (_1 == 0)
    goto <bb 3>; [20.96%]
  else
    goto <bb 4>; [79.04%]

  <bb 3> [local count: 225056288]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 9, 1);
  goto <bb 11>; [100.00%]

  <bb 4> [local count: 848685537]:
  # DEBUG BEGIN_STMT
  if (Channel_5(D) != 0)
    goto <bb 5>; [20.96%]
  else
    goto <bb 6>; [79.04%]

  <bb 5> [local count: 177884490]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 9, 2);
  goto <bb 11>; [100.00%]

  <bb 6> [local count: 670801047]:
  # DEBUG BEGIN_STMT
  if (BytesTransfered_6(D) == 0B)
    goto <bb 7>; [10.21%]
  else
    goto <bb 8>; [89.79%]

  <bb 7> [local count: 68488787]:
  # DEBUG BEGIN_STMT
  Det_ReportError (255, 0, 9, 3);
  goto <bb 11>; [100.00%]

  <bb 8> [local count: 602312260]:
  # DEBUG BEGIN_STMT
  if (TransferType_7(D) == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 9> [local count: 301156130]:
  # DEBUG BEGIN_STMT
  TempReturn_11 = Uart_Ipw_GetTransmitStatus (0, BytesTransfered_6(D));
  # DEBUG TempReturn => TempReturn_11
  goto <bb 11>; [100.00%]

  <bb 10> [local count: 301156130]:
  # DEBUG BEGIN_STMT
  TempReturn_9 = Uart_Ipw_GetReceiveStatus (0, BytesTransfered_6(D));
  # DEBUG TempReturn => TempReturn_9

  <bb 11> [local count: 1073741824]:
  # TempReturn_2 = PHI <4(3), 4(5), 4(7), TempReturn_11(9), TempReturn_9(10)>
  # DEBUG TempReturn => TempReturn_2
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return TempReturn_2;

}


