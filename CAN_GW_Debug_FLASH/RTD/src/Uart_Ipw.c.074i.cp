
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Lpuart_Uart_Ip_GetReceiveStatus/57:
  Jump functions of caller  Lpuart_Uart_Ip_GetTransmitStatus/56:
  Jump functions of caller  Lpuart_Uart_Ip_AsyncSend/55:
  Jump functions of caller  Lpuart_Uart_Ip_AsyncReceive/54:
  Jump functions of caller  Lpuart_Uart_Ip_SyncReceive/53:
  Jump functions of caller  Lpuart_Uart_Ip_SyncSend/52:
  Jump functions of caller  Lpuart_Uart_Ip_SetRxBuffer/51:
  Jump functions of caller  Lpuart_Uart_Ip_SetTxBuffer/50:
  Jump functions of caller  Lpuart_Uart_Ip_AbortReceivingData/49:
  Jump functions of caller  Lpuart_Uart_Ip_AbortSendingData/48:
  Jump functions of caller  Lpuart_Uart_Ip_GetBaudRate/47:
  Jump functions of caller  Lpuart_Uart_Ip_SetBaudRate/46:
  Jump functions of caller  Lpuart_Uart_Ip_Deinit/45:
  Jump functions of caller  Lpuart_Uart_Ip_Init/44:
  Jump functions of caller  Uart_Ipw_LpuartConvertBaudrateType/43:
  Jump functions of caller  Uart_Ipw_LpuartConvertStatus/42:
  Jump functions of caller  Uart_Ipw_GetReceiveStatus/41:
    callsite  Uart_Ipw_GetReceiveStatus/41 -> Uart_Ipw_LpuartConvertStatus/42 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_Ipw_GetReceiveStatus/41 -> Lpuart_Uart_Ip_GetReceiveStatus/57 : 
       no arg info
  Jump functions of caller  Uart_Ipw_GetTransmitStatus/40:
    callsite  Uart_Ipw_GetTransmitStatus/40 -> Uart_Ipw_LpuartConvertStatus/42 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
    callsite  Uart_Ipw_GetTransmitStatus/40 -> Lpuart_Uart_Ip_GetTransmitStatus/56 : 
       no arg info
  Jump functions of caller  Uart_Ipw_AsyncSend/39:
    callsite  Uart_Ipw_AsyncSend/39 -> Lpuart_Uart_Ip_AsyncSend/55 : 
       no arg info
  Jump functions of caller  Uart_Ipw_AsyncReceive/38:
    callsite  Uart_Ipw_AsyncReceive/38 -> Lpuart_Uart_Ip_AsyncReceive/54 : 
       no arg info
  Jump functions of caller  Uart_Ipw_SyncReceive/37:
    callsite  Uart_Ipw_SyncReceive/37 -> Lpuart_Uart_Ip_SyncReceive/53 : 
       no arg info
  Jump functions of caller  Uart_Ipw_SyncSend/36:
    callsite  Uart_Ipw_SyncSend/36 -> Lpuart_Uart_Ip_SyncSend/52 : 
       no arg info
  Jump functions of caller  Uart_Ipw_SetRxBuffer/35:
    callsite  Uart_Ipw_SetRxBuffer/35 -> Lpuart_Uart_Ip_SetRxBuffer/51 : 
       no arg info
  Jump functions of caller  Uart_Ipw_SetTxBuffer/34:
    callsite  Uart_Ipw_SetTxBuffer/34 -> Lpuart_Uart_Ip_SetTxBuffer/50 : 
       no arg info
  Jump functions of caller  Uart_Ipw_AbortReceivingData/33:
    callsite  Uart_Ipw_AbortReceivingData/33 -> Lpuart_Uart_Ip_AbortReceivingData/49 : 
       no arg info
  Jump functions of caller  Uart_Ipw_AbortSendingData/32:
    callsite  Uart_Ipw_AbortSendingData/32 -> Lpuart_Uart_Ip_AbortSendingData/48 : 
       no arg info
  Jump functions of caller  Uart_Ipw_GetBaudrate/31:
    callsite  Uart_Ipw_GetBaudrate/31 -> Lpuart_Uart_Ip_GetBaudRate/47 : 
       no arg info
  Jump functions of caller  Uart_Ipw_SetBaudrate/30:
    callsite  Uart_Ipw_SetBaudrate/30 -> Lpuart_Uart_Ip_SetBaudRate/46 : 
       no arg info
    callsite  Uart_Ipw_SetBaudrate/30 -> Uart_Ipw_LpuartConvertBaudrateType/43 : 
       param 0: PASS THROUGH: 1, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Uart_Ipw_Deinit/29:
    callsite  Uart_Ipw_Deinit/29 -> Lpuart_Uart_Ip_Deinit/45 : 
       no arg info
  Jump functions of caller  Uart_Ipw_Init/28:
    callsite  Uart_Ipw_Init/28 -> Lpuart_Uart_Ip_Init/44 : 
       no arg info

 Propagating constants:

Not considering Uart_Ipw_GetReceiveStatus/41 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_GetTransmitStatus/40 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_AsyncSend/39 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_AsyncReceive/38 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_SyncReceive/37 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_SyncSend/36 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_SetRxBuffer/35 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_SetTxBuffer/34 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_AbortReceivingData/33 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_AbortSendingData/32 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_GetBaudrate/31 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_SetBaudrate/30 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_Deinit/29 for cloning; -fipa-cp-clone disabled.
Not considering Uart_Ipw_Init/28 for cloning; -fipa-cp-clone disabled.

overall_size: 255

IPA lattices after all propagation:

Lattices:
  Node: Uart_Ipw_LpuartConvertBaudrateType/43:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Uart_Ipw_LpuartConvertStatus/42:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Uart_Ipw_GetReceiveStatus/41:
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
  Node: Uart_Ipw_GetTransmitStatus/40:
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
  Node: Uart_Ipw_AsyncSend/39:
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
  Node: Uart_Ipw_AsyncReceive/38:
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
  Node: Uart_Ipw_SyncReceive/37:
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
  Node: Uart_Ipw_SyncSend/36:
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
  Node: Uart_Ipw_SetRxBuffer/35:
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
  Node: Uart_Ipw_SetTxBuffer/34:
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
  Node: Uart_Ipw_AbortReceivingData/33:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Uart_Ipw_AbortSendingData/32:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Uart_Ipw_GetBaudrate/31:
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
  Node: Uart_Ipw_SetBaudrate/30:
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
  Node: Uart_Ipw_Deinit/29:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Uart_Ipw_Init/28:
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

CSWTCH.1/58 (CSWTCH.1) @062062d0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: 
  Referring: Uart_Ipw_LpuartConvertStatus/42 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Lpuart_Uart_Ip_GetReceiveStatus/57 (Lpuart_Uart_Ip_GetReceiveStatus) @062b6d20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_GetReceiveStatus/41 (512926472 (estimated locally),0.48 per call) 
  Calls: 
Lpuart_Uart_Ip_GetTransmitStatus/56 (Lpuart_Uart_Ip_GetTransmitStatus) @062b6a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_GetTransmitStatus/40 (512926472 (estimated locally),0.48 per call) 
  Calls: 
Lpuart_Uart_Ip_AsyncSend/55 (Lpuart_Uart_Ip_AsyncSend) @062b68c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_AsyncSend/39 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_AsyncReceive/54 (Lpuart_Uart_Ip_AsyncReceive) @062b6700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_AsyncReceive/38 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_SyncReceive/53 (Lpuart_Uart_Ip_SyncReceive) @062b6540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_SyncReceive/37 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_SyncSend/52 (Lpuart_Uart_Ip_SyncSend) @062b6380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_SyncSend/36 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_SetRxBuffer/51 (Lpuart_Uart_Ip_SetRxBuffer) @062b61c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_SetRxBuffer/35 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_SetTxBuffer/50 (Lpuart_Uart_Ip_SetTxBuffer) @062b6000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_SetTxBuffer/34 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_AbortReceivingData/49 (Lpuart_Uart_Ip_AbortReceivingData) @06200e00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_AbortReceivingData/33 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_AbortSendingData/48 (Lpuart_Uart_Ip_AbortSendingData) @06200c40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_AbortSendingData/32 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_GetBaudRate/47 (Lpuart_Uart_Ip_GetBaudRate) @06200a80
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_GetBaudrate/31 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_SetBaudRate/46 (Lpuart_Uart_Ip_SetBaudRate) @062007e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_SetBaudrate/30 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_Deinit/45 (Lpuart_Uart_Ip_Deinit) @06200620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_Deinit/29 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Lpuart_Uart_Ip_Init/44 (Lpuart_Uart_Ip_Init) @06200460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Uart_Ipw_Init/28 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Uart_Ipw_LpuartConvertBaudrateType/43 (Uart_Ipw_LpuartConvertBaudrateType) @06169d20
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741769 (estimated locally) body local optimize_size
  Called by: Uart_Ipw_SetBaudrate/30 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Uart_Ipw_LpuartConvertStatus/42 (Uart_Ipw_LpuartConvertStatus) @061697e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: CSWTCH.1/58 (read) 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: Uart_Ipw_GetReceiveStatus/41 (512926472 (estimated locally),0.48 per call) Uart_Ipw_GetTransmitStatus/40 (512926472 (estimated locally),0.48 per call) 
  Calls: 
Uart_Ipw_GetReceiveStatus/41 (Uart_Ipw_GetReceiveStatus) @061692a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_LpuartConvertStatus/42 (512926472 (estimated locally),0.48 per call) Lpuart_Uart_Ip_GetReceiveStatus/57 (512926472 (estimated locally),0.48 per call) 
Uart_Ipw_GetTransmitStatus/40 (Uart_Ipw_GetTransmitStatus) @06169ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Uart_Ipw_LpuartConvertStatus/42 (512926472 (estimated locally),0.48 per call) Lpuart_Uart_Ip_GetTransmitStatus/56 (512926472 (estimated locally),0.48 per call) 
Uart_Ipw_AsyncSend/39 (Uart_Ipw_AsyncSend) @06169c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_AsyncSend/55 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_AsyncReceive/38 (Uart_Ipw_AsyncReceive) @061699a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_AsyncReceive/54 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_SyncReceive/37 (Uart_Ipw_SyncReceive) @06169700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_SyncReceive/53 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_SyncSend/36 (Uart_Ipw_SyncSend) @06169460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_SyncSend/52 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_SetRxBuffer/35 (Uart_Ipw_SetRxBuffer) @061691c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_SetRxBuffer/51 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_SetTxBuffer/34 (Uart_Ipw_SetTxBuffer) @06161e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_SetTxBuffer/50 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_AbortReceivingData/33 (Uart_Ipw_AbortReceivingData) @061618c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_AbortReceivingData/49 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_AbortSendingData/32 (Uart_Ipw_AbortSendingData) @06161380
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_AbortSendingData/48 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_GetBaudrate/31 (Uart_Ipw_GetBaudrate) @06161d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_GetBaudRate/47 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_SetBaudrate/30 (Uart_Ipw_SetBaudrate) @06161a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_SetBaudRate/46 (354334800 (estimated locally),0.33 per call) Uart_Ipw_LpuartConvertBaudrateType/43 (1073741824 (estimated locally),1.00 per call) 
Uart_Ipw_Deinit/29 (Uart_Ipw_Deinit) @061617e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (read) Uart_Ipw_apChnConfig/27 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_Deinit/45 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_Init/28 (Uart_Ipw_Init) @06161540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Uart_Ipw_apChnConfig/27 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Lpuart_Uart_Ip_Init/44 (354334800 (estimated locally),0.33 per call) 
Uart_Ipw_apChnConfig/27 (Uart_Ipw_apChnConfig) @06160288
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: Uart_Ipw_SetTxBuffer/34 (read) Uart_Ipw_AsyncSend/39 (read) Uart_Ipw_AsyncReceive/38 (read) Uart_Ipw_AbortSendingData/32 (read) Uart_Ipw_GetTransmitStatus/40 (read) Uart_Ipw_AbortReceivingData/33 (read) Uart_Ipw_Init/28 (write) Uart_Ipw_Deinit/29 (read) Uart_Ipw_Deinit/29 (write) Uart_Ipw_SyncReceive/37 (read) Uart_Ipw_SetBaudrate/30 (read) Uart_Ipw_SetRxBuffer/35 (read) Uart_Ipw_GetBaudrate/31 (read) Uart_Ipw_SyncSend/36 (read) Uart_Ipw_GetReceiveStatus/41 (read) 
  Availability: available
  Varpool flags:

;; Function Uart_Ipw_Init (Uart_Ipw_Init, funcdef_no=27, decl_uid=6200, cgraph_uid=28, symbol_order=28)

Modification phase of node Uart_Ipw_Init/28
Uart_Ipw_Init (uint8 Channel, const struct Uart_Ipw_HwConfigType * Config)
{
  uint8 HwUnit;
  long unsigned int _1;
  int _2;
  <unnamed type> _3;
  const struct Uart_Ipw_IpConfigType * _4;
  const struct Lpuart_Uart_Ip_UserConfigType * _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = Config_8(D)->UartHwChannel;
  HwUnit_9 = (uint8) _1;
  # DEBUG HwUnit => HwUnit_9
  # DEBUG BEGIN_STMT
  _2 = (int) Channel_10(D);
  Uart_Ipw_apChnConfig[_2] = Config_8(D);
  # DEBUG BEGIN_STMT
  _3 = Config_8(D)->UartIpType;
  if (_3 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _4 = Config_8(D)->UserConfig;
  _5 = _4->LpuartUserConfig;
  Lpuart_Uart_Ip_Init (HwUnit_9, _5);

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Uart_Ipw_Deinit (Uart_Ipw_Deinit, funcdef_no=28, decl_uid=6202, cgraph_uid=29, symbol_order=29)

Modification phase of node Uart_Ipw_Deinit/29
Uart_Ipw_Deinit (uint8 Channel)
{
  uint8 HwUnit;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_6(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_8 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_8
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Lpuart_Uart_Ip_Deinit (HwUnit_8);

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Uart_Ipw_apChnConfig[_1] = 0B;
  return;

}



;; Function Uart_Ipw_SetBaudrate (Uart_Ipw_SetBaudrate, funcdef_no=29, decl_uid=6209, cgraph_uid=30, symbol_order=30)

Modification phase of node Uart_Ipw_SetBaudrate/30
Uart_Ipw_SetBaudrate (uint8 Channel, Uart_BaudrateType BaudRateValue, uint32 ClockFrequency)
{
  Lpuart_Uart_Ip_BaudrateType LpuartBaud;
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;
  <unnamed type> _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_8(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_10 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_10
  # DEBUG BEGIN_STMT
  LpuartBaud_12 = Uart_Ipw_LpuartConvertBaudrateType (BaudRateValue_11(D));
  # DEBUG LpuartBaud => LpuartBaud_12
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 = Lpuart_Uart_Ip_SetBaudRate (HwUnit_10, LpuartBaud_12, ClockFrequency_13(D));
  if (_5 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 0

  <bb 5> [local count: 1073741824]:
  # TempStatus_6 = PHI <1(2), 1(3), 0(4)>
  # DEBUG TempStatus => TempStatus_6
  # DEBUG BEGIN_STMT
  return TempStatus_6;

}



;; Function Uart_Ipw_GetBaudrate (Uart_Ipw_GetBaudrate, funcdef_no=30, decl_uid=6205, cgraph_uid=31, symbol_order=31)

Modification phase of node Uart_Ipw_GetBaudrate/31
Uart_Ipw_GetBaudrate (uint8 Channel, uint32 * BaudrateValue)
{
  uint8 HwUnit;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_6(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_8 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_8
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Lpuart_Uart_Ip_GetBaudRate (HwUnit_8, BaudrateValue_9(D));

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Uart_Ipw_AbortSendingData (Uart_Ipw_AbortSendingData, funcdef_no=31, decl_uid=6213, cgraph_uid=32, symbol_order=32)

Modification phase of node Uart_Ipw_AbortSendingData/32
Uart_Ipw_AbortSendingData (uint8 Channel)
{
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;
  <unnamed type> _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_8(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_10 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_10
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 = Lpuart_Uart_Ip_AbortSendingData (HwUnit_10);
  if (_5 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 0

  <bb 5> [local count: 1073741824]:
  # TempStatus_6 = PHI <1(2), 1(3), 0(4)>
  # DEBUG TempStatus => TempStatus_6
  # DEBUG BEGIN_STMT
  return TempStatus_6;

}



;; Function Uart_Ipw_AbortReceivingData (Uart_Ipw_AbortReceivingData, funcdef_no=32, decl_uid=6211, cgraph_uid=33, symbol_order=33)

Modification phase of node Uart_Ipw_AbortReceivingData/33
Uart_Ipw_AbortReceivingData (uint8 Channel)
{
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;
  <unnamed type> _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_8(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_10 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_10
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 = Lpuart_Uart_Ip_AbortReceivingData (HwUnit_10);
  if (_5 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 0

  <bb 5> [local count: 1073741824]:
  # TempStatus_6 = PHI <1(2), 1(3), 0(4)>
  # DEBUG TempStatus => TempStatus_6
  # DEBUG BEGIN_STMT
  return TempStatus_6;

}



;; Function Uart_Ipw_SetTxBuffer (Uart_Ipw_SetTxBuffer, funcdef_no=33, decl_uid=6217, cgraph_uid=34, symbol_order=34)

Modification phase of node Uart_Ipw_SetTxBuffer/34
Uart_Ipw_SetTxBuffer (uint8 Channel, const uint8 * Buffer, uint32 BufferSize)
{
  uint8 HwUnit;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_6(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_8 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_8
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Lpuart_Uart_Ip_SetTxBuffer (HwUnit_8, Buffer_9(D), BufferSize_10(D));

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Uart_Ipw_SetRxBuffer (Uart_Ipw_SetRxBuffer, funcdef_no=34, decl_uid=6221, cgraph_uid=35, symbol_order=35)

Modification phase of node Uart_Ipw_SetRxBuffer/35
Uart_Ipw_SetRxBuffer (uint8 Channel, uint8 * Buffer, uint32 BufferSize)
{
  uint8 HwUnit;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_6(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_8 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_8
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Lpuart_Uart_Ip_SetRxBuffer (HwUnit_8, Buffer_9(D), BufferSize_10(D));

  <bb 4> [local count: 1073741824]:
  return;

}



;; Function Uart_Ipw_SyncSend (Uart_Ipw_SyncSend, funcdef_no=35, decl_uid=6226, cgraph_uid=36, symbol_order=36)

Modification phase of node Uart_Ipw_SyncSend/36
Uart_Ipw_SyncSend (uint8 Channel, const uint8 * Buffer, uint32 BufferSize, uint32 Timeout)
{
  Lpuart_Uart_Ip_StatusType u32LpuartIpStatus;
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_7(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_9 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_9
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  u32LpuartIpStatus_14 = Lpuart_Uart_Ip_SyncSend (HwUnit_9, Buffer_10(D), BufferSize_11(D), Timeout_12(D));
  # DEBUG u32LpuartIpStatus => u32LpuartIpStatus_14
  # DEBUG BEGIN_STMT
  if (u32LpuartIpStatus_14 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  if (u32LpuartIpStatus_14 == 3)
    goto <bb 6>; [21.72%]
  else
    goto <bb 5>; [78.28%]

  <bb 5> [local count: 138686640]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1

  <bb 6> [local count: 1073741824]:
  # TempStatus_5 = PHI <1(2), 0(3), 6(4), 1(5)>
  # DEBUG TempStatus => TempStatus_5
  # DEBUG BEGIN_STMT
  return TempStatus_5;

}



;; Function Uart_Ipw_SyncReceive (Uart_Ipw_SyncReceive, funcdef_no=36, decl_uid=6231, cgraph_uid=37, symbol_order=37)

Modification phase of node Uart_Ipw_SyncReceive/37
Uart_Ipw_SyncReceive (uint8 Channel, uint8 * Buffer, uint32 BufferSize, uint32 Timeout)
{
  Lpuart_Uart_Ip_StatusType u32LpuartIpStatus;
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_7(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_9 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_9
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  u32LpuartIpStatus_14 = Lpuart_Uart_Ip_SyncReceive (HwUnit_9, Buffer_10(D), BufferSize_11(D), Timeout_12(D));
  # DEBUG u32LpuartIpStatus => u32LpuartIpStatus_14
  # DEBUG BEGIN_STMT
  if (u32LpuartIpStatus_14 == 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  if (u32LpuartIpStatus_14 == 3)
    goto <bb 6>; [21.72%]
  else
    goto <bb 5>; [78.28%]

  <bb 5> [local count: 138686640]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1

  <bb 6> [local count: 1073741824]:
  # TempStatus_5 = PHI <1(2), 0(3), 6(4), 1(5)>
  # DEBUG TempStatus => TempStatus_5
  # DEBUG BEGIN_STMT
  return TempStatus_5;

}



;; Function Uart_Ipw_AsyncReceive (Uart_Ipw_AsyncReceive, funcdef_no=37, decl_uid=6235, cgraph_uid=38, symbol_order=38)

Modification phase of node Uart_Ipw_AsyncReceive/38
Uart_Ipw_AsyncReceive (uint8 Channel, uint8 * Buffer, uint32 BufferSize)
{
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;
  <unnamed type> _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_8(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_10 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_10
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 = Lpuart_Uart_Ip_AsyncReceive (HwUnit_10, Buffer_11(D), BufferSize_12(D));
  if (_5 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 0

  <bb 5> [local count: 1073741824]:
  # TempStatus_6 = PHI <1(2), 1(3), 0(4)>
  # DEBUG TempStatus => TempStatus_6
  # DEBUG BEGIN_STMT
  return TempStatus_6;

}



;; Function Uart_Ipw_AsyncSend (Uart_Ipw_AsyncSend, funcdef_no=38, decl_uid=6239, cgraph_uid=39, symbol_order=39)

Modification phase of node Uart_Ipw_AsyncSend/39
Uart_Ipw_AsyncSend (uint8 Channel, const uint8 * Buffer, uint32 BufferSize)
{
  uint8 HwUnit;
  Std_ReturnType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;
  <unnamed type> _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 1
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_8(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_10 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_10
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 5>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  _5 = Lpuart_Uart_Ip_AsyncSend (HwUnit_10, Buffer_11(D), BufferSize_12(D));
  if (_5 == 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 0

  <bb 5> [local count: 1073741824]:
  # TempStatus_6 = PHI <1(2), 1(3), 0(4)>
  # DEBUG TempStatus => TempStatus_6
  # DEBUG BEGIN_STMT
  return TempStatus_6;

}



;; Function Uart_Ipw_GetTransmitStatus (Uart_Ipw_GetTransmitStatus, funcdef_no=39, decl_uid=6242, cgraph_uid=40, symbol_order=40)

Modification phase of node Uart_Ipw_GetTransmitStatus/40
Uart_Ipw_GetTransmitStatus (uint8 Channel, uint32 * BytesRemaining)
{
  Lpuart_Uart_Ip_StatusType u32LpuartIpStatus;
  uint8 HwUnit;
  Uart_StatusType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 6
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_7(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_9 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_9
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [47.77%]
  else
    goto <bb 4>; [52.23%]

  <bb 3> [local count: 512926472]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  u32LpuartIpStatus_12 = Lpuart_Uart_Ip_GetTransmitStatus (HwUnit_9, BytesRemaining_10(D));
  # DEBUG u32LpuartIpStatus => u32LpuartIpStatus_12
  # DEBUG BEGIN_STMT
  TempStatus_13 = Uart_Ipw_LpuartConvertStatus (u32LpuartIpStatus_12);
  # DEBUG TempStatus => TempStatus_13

  <bb 4> [local count: 1073741824]:
  # TempStatus_5 = PHI <6(2), TempStatus_13(3)>
  # DEBUG TempStatus => TempStatus_5
  # DEBUG BEGIN_STMT
  return TempStatus_5;

}



;; Function Uart_Ipw_GetReceiveStatus (Uart_Ipw_GetReceiveStatus, funcdef_no=40, decl_uid=6245, cgraph_uid=41, symbol_order=41)

Modification phase of node Uart_Ipw_GetReceiveStatus/41
Uart_Ipw_GetReceiveStatus (uint8 Channel, uint32 * BytesRemaining)
{
  Lpuart_Uart_Ip_StatusType u32LpuartIpStatus;
  uint8 HwUnit;
  Uart_StatusType TempStatus;
  int _1;
  const struct Uart_Ipw_HwConfigType * _2;
  long unsigned int _3;
  <unnamed type> _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG TempStatus => 6
  # DEBUG BEGIN_STMT
  _1 = (int) Channel_7(D);
  _2 = Uart_Ipw_apChnConfig[_1];
  _3 = _2->UartHwChannel;
  HwUnit_9 = (uint8) _3;
  # DEBUG HwUnit => HwUnit_9
  # DEBUG BEGIN_STMT
  _4 = _2->UartIpType;
  if (_4 == 0)
    goto <bb 3>; [47.77%]
  else
    goto <bb 4>; [52.23%]

  <bb 3> [local count: 512926472]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  u32LpuartIpStatus_12 = Lpuart_Uart_Ip_GetReceiveStatus (HwUnit_9, BytesRemaining_10(D));
  # DEBUG u32LpuartIpStatus => u32LpuartIpStatus_12
  # DEBUG BEGIN_STMT
  TempStatus_13 = Uart_Ipw_LpuartConvertStatus (u32LpuartIpStatus_12);
  # DEBUG TempStatus => TempStatus_13

  <bb 4> [local count: 1073741824]:
  # TempStatus_5 = PHI <6(2), TempStatus_13(3)>
  # DEBUG TempStatus => TempStatus_5
  # DEBUG BEGIN_STMT
  return TempStatus_5;

}


