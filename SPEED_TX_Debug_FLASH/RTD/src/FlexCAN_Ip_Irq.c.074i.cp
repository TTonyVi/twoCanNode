
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  FlexCAN_IRQHandler/65:
  Jump functions of caller  FlexCAN_Busoff_Error_IRQHandler/64:
  Jump functions of caller  CAN5_ORED_0_31_MB_IRQHandler/63:
    callsite  CAN5_ORED_0_31_MB_IRQHandler/63 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN5_ORED_IRQHandler/62:
    callsite  CAN5_ORED_IRQHandler/62 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info
  Jump functions of caller  CAN4_ORED_0_31_MB_IRQHandler/61:
    callsite  CAN4_ORED_0_31_MB_IRQHandler/61 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN4_ORED_IRQHandler/60:
    callsite  CAN4_ORED_IRQHandler/60 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info
  Jump functions of caller  CAN3_ORED_0_31_MB_IRQHandler/59:
    callsite  CAN3_ORED_0_31_MB_IRQHandler/59 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN3_ORED_IRQHandler/58:
    callsite  CAN3_ORED_IRQHandler/58 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info
  Jump functions of caller  CAN2_ORED_32_63_MB_IRQHandler/57:
    callsite  CAN2_ORED_32_63_MB_IRQHandler/57 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN2_ORED_0_31_MB_IRQHandler/56:
    callsite  CAN2_ORED_0_31_MB_IRQHandler/56 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN2_ORED_IRQHandler/55:
    callsite  CAN2_ORED_IRQHandler/55 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info
  Jump functions of caller  CAN1_ORED_32_63_MB_IRQHandler/54:
    callsite  CAN1_ORED_32_63_MB_IRQHandler/54 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN1_ORED_0_31_MB_IRQHandler/53:
    callsite  CAN1_ORED_0_31_MB_IRQHandler/53 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN1_ORED_IRQHandler/52:
    callsite  CAN1_ORED_IRQHandler/52 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info
  Jump functions of caller  CAN0_ORED_64_95_MB_IRQHandler/51:
    callsite  CAN0_ORED_64_95_MB_IRQHandler/51 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN0_ORED_32_63_MB_IRQHandler/50:
    callsite  CAN0_ORED_32_63_MB_IRQHandler/50 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN0_ORED_0_31_MB_IRQHandler/49:
    callsite  CAN0_ORED_0_31_MB_IRQHandler/49 -> FlexCAN_IRQHandler/65 : 
       no arg info
  Jump functions of caller  CAN0_ORED_IRQHandler/48:
    callsite  CAN0_ORED_IRQHandler/48 -> FlexCAN_Busoff_Error_IRQHandler/64 : 
       no arg info

 Propagating constants:


overall_size: 110

IPA lattices after all propagation:

Lattices:
  Node: CAN5_ORED_0_31_MB_IRQHandler/63:
  Node: CAN5_ORED_IRQHandler/62:
  Node: CAN4_ORED_0_31_MB_IRQHandler/61:
  Node: CAN4_ORED_IRQHandler/60:
  Node: CAN3_ORED_0_31_MB_IRQHandler/59:
  Node: CAN3_ORED_IRQHandler/58:
  Node: CAN2_ORED_32_63_MB_IRQHandler/57:
  Node: CAN2_ORED_0_31_MB_IRQHandler/56:
  Node: CAN2_ORED_IRQHandler/55:
  Node: CAN1_ORED_32_63_MB_IRQHandler/54:
  Node: CAN1_ORED_0_31_MB_IRQHandler/53:
  Node: CAN1_ORED_IRQHandler/52:
  Node: CAN0_ORED_64_95_MB_IRQHandler/51:
  Node: CAN0_ORED_32_63_MB_IRQHandler/50:
  Node: CAN0_ORED_0_31_MB_IRQHandler/49:
  Node: CAN0_ORED_IRQHandler/48:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

FlexCAN_IRQHandler/65 (FlexCAN_IRQHandler) @07dd8000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CAN5_ORED_0_31_MB_IRQHandler/63 (1073741824 (estimated locally),1.00 per call) CAN4_ORED_0_31_MB_IRQHandler/61 (1073741824 (estimated locally),1.00 per call) CAN3_ORED_0_31_MB_IRQHandler/59 (1073741824 (estimated locally),1.00 per call) CAN2_ORED_32_63_MB_IRQHandler/57 (1073741824 (estimated locally),1.00 per call) CAN2_ORED_0_31_MB_IRQHandler/56 (1073741824 (estimated locally),1.00 per call) CAN1_ORED_32_63_MB_IRQHandler/54 (1073741824 (estimated locally),1.00 per call) CAN1_ORED_0_31_MB_IRQHandler/53 (1073741824 (estimated locally),1.00 per call) CAN0_ORED_64_95_MB_IRQHandler/51 (1073741824 (estimated locally),1.00 per call) CAN0_ORED_32_63_MB_IRQHandler/50 (1073741824 (estimated locally),1.00 per call) CAN0_ORED_0_31_MB_IRQHandler/49 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
FlexCAN_Busoff_Error_IRQHandler/64 (FlexCAN_Busoff_Error_IRQHandler) @07dd8e00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CAN5_ORED_IRQHandler/62 (1073741824 (estimated locally),1.00 per call) CAN4_ORED_IRQHandler/60 (1073741824 (estimated locally),1.00 per call) CAN3_ORED_IRQHandler/58 (1073741824 (estimated locally),1.00 per call) CAN2_ORED_IRQHandler/55 (1073741824 (estimated locally),1.00 per call) CAN1_ORED_IRQHandler/52 (1073741824 (estimated locally),1.00 per call) CAN0_ORED_IRQHandler/48 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
CAN5_ORED_0_31_MB_IRQHandler/63 (CAN5_ORED_0_31_MB_IRQHandler) @07dd89a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN5_ORED_IRQHandler/62 (CAN5_ORED_IRQHandler) @07dd8700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 
CAN4_ORED_0_31_MB_IRQHandler/61 (CAN4_ORED_0_31_MB_IRQHandler) @07dd8460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN4_ORED_IRQHandler/60 (CAN4_ORED_IRQHandler) @07dd81c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 
CAN3_ORED_0_31_MB_IRQHandler/59 (CAN3_ORED_0_31_MB_IRQHandler) @07dd6d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN3_ORED_IRQHandler/58 (CAN3_ORED_IRQHandler) @07dd67e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 
CAN2_ORED_32_63_MB_IRQHandler/57 (CAN2_ORED_32_63_MB_IRQHandler) @07dd62a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN2_ORED_0_31_MB_IRQHandler/56 (CAN2_ORED_0_31_MB_IRQHandler) @07dd6ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN2_ORED_IRQHandler/55 (CAN2_ORED_IRQHandler) @07dd6c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 
CAN1_ORED_32_63_MB_IRQHandler/54 (CAN1_ORED_32_63_MB_IRQHandler) @07dd69a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN1_ORED_0_31_MB_IRQHandler/53 (CAN1_ORED_0_31_MB_IRQHandler) @07dd6700
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN1_ORED_IRQHandler/52 (CAN1_ORED_IRQHandler) @07dd6460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 
CAN0_ORED_64_95_MB_IRQHandler/51 (CAN0_ORED_64_95_MB_IRQHandler) @07dd61c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN0_ORED_32_63_MB_IRQHandler/50 (CAN0_ORED_32_63_MB_IRQHandler) @07dd4d20
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN0_ORED_0_31_MB_IRQHandler/49 (CAN0_ORED_0_31_MB_IRQHandler) @07dd4ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_IRQHandler/65 (1073741824 (estimated locally),1.00 per call) 
CAN0_ORED_IRQHandler/48 (CAN0_ORED_IRQHandler) @07dd4c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: FlexCAN_Busoff_Error_IRQHandler/64 (1073741824 (estimated locally),1.00 per call) 

;; Function CAN0_ORED_IRQHandler (CAN0_ORED_IRQHandler, funcdef_no=48, decl_uid=9683, cgraph_uid=49, symbol_order=48)

Modification phase of node CAN0_ORED_IRQHandler/48
CAN0_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (0);
  return;

}



;; Function CAN0_ORED_0_31_MB_IRQHandler (CAN0_ORED_0_31_MB_IRQHandler, funcdef_no=49, decl_uid=9685, cgraph_uid=50, symbol_order=49)

Modification phase of node CAN0_ORED_0_31_MB_IRQHandler/49
CAN0_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (0, 0, 31, 1);
  return;

}



;; Function CAN0_ORED_32_63_MB_IRQHandler (CAN0_ORED_32_63_MB_IRQHandler, funcdef_no=50, decl_uid=9687, cgraph_uid=51, symbol_order=50)

Modification phase of node CAN0_ORED_32_63_MB_IRQHandler/50
CAN0_ORED_32_63_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (0, 32, 63, 0);
  return;

}



;; Function CAN0_ORED_64_95_MB_IRQHandler (CAN0_ORED_64_95_MB_IRQHandler, funcdef_no=51, decl_uid=9689, cgraph_uid=52, symbol_order=51)

Modification phase of node CAN0_ORED_64_95_MB_IRQHandler/51
CAN0_ORED_64_95_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (0, 64, 95, 0);
  return;

}



;; Function CAN1_ORED_IRQHandler (CAN1_ORED_IRQHandler, funcdef_no=52, decl_uid=9691, cgraph_uid=53, symbol_order=52)

Modification phase of node CAN1_ORED_IRQHandler/52
CAN1_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (1);
  return;

}



;; Function CAN1_ORED_0_31_MB_IRQHandler (CAN1_ORED_0_31_MB_IRQHandler, funcdef_no=53, decl_uid=9693, cgraph_uid=54, symbol_order=53)

Modification phase of node CAN1_ORED_0_31_MB_IRQHandler/53
CAN1_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (1, 0, 31, 0);
  return;

}



;; Function CAN1_ORED_32_63_MB_IRQHandler (CAN1_ORED_32_63_MB_IRQHandler, funcdef_no=54, decl_uid=9695, cgraph_uid=55, symbol_order=54)

Modification phase of node CAN1_ORED_32_63_MB_IRQHandler/54
CAN1_ORED_32_63_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (1, 32, 63, 0);
  return;

}



;; Function CAN2_ORED_IRQHandler (CAN2_ORED_IRQHandler, funcdef_no=55, decl_uid=9697, cgraph_uid=56, symbol_order=55)

Modification phase of node CAN2_ORED_IRQHandler/55
CAN2_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (2);
  return;

}



;; Function CAN2_ORED_0_31_MB_IRQHandler (CAN2_ORED_0_31_MB_IRQHandler, funcdef_no=56, decl_uid=9699, cgraph_uid=57, symbol_order=56)

Modification phase of node CAN2_ORED_0_31_MB_IRQHandler/56
CAN2_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (2, 0, 31, 0);
  return;

}



;; Function CAN2_ORED_32_63_MB_IRQHandler (CAN2_ORED_32_63_MB_IRQHandler, funcdef_no=57, decl_uid=9701, cgraph_uid=58, symbol_order=57)

Modification phase of node CAN2_ORED_32_63_MB_IRQHandler/57
CAN2_ORED_32_63_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (2, 32, 63, 0);
  return;

}



;; Function CAN3_ORED_IRQHandler (CAN3_ORED_IRQHandler, funcdef_no=58, decl_uid=9703, cgraph_uid=59, symbol_order=58)

Modification phase of node CAN3_ORED_IRQHandler/58
CAN3_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (3);
  return;

}



;; Function CAN3_ORED_0_31_MB_IRQHandler (CAN3_ORED_0_31_MB_IRQHandler, funcdef_no=59, decl_uid=9705, cgraph_uid=60, symbol_order=59)

Modification phase of node CAN3_ORED_0_31_MB_IRQHandler/59
CAN3_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (3, 0, 31, 0);
  return;

}



;; Function CAN4_ORED_IRQHandler (CAN4_ORED_IRQHandler, funcdef_no=60, decl_uid=9707, cgraph_uid=61, symbol_order=60)

Modification phase of node CAN4_ORED_IRQHandler/60
CAN4_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (4);
  return;

}



;; Function CAN4_ORED_0_31_MB_IRQHandler (CAN4_ORED_0_31_MB_IRQHandler, funcdef_no=61, decl_uid=9709, cgraph_uid=62, symbol_order=61)

Modification phase of node CAN4_ORED_0_31_MB_IRQHandler/61
CAN4_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (4, 0, 31, 0);
  return;

}



;; Function CAN5_ORED_IRQHandler (CAN5_ORED_IRQHandler, funcdef_no=62, decl_uid=9711, cgraph_uid=63, symbol_order=62)

Modification phase of node CAN5_ORED_IRQHandler/62
CAN5_ORED_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_Busoff_Error_IRQHandler (5);
  return;

}



;; Function CAN5_ORED_0_31_MB_IRQHandler (CAN5_ORED_0_31_MB_IRQHandler, funcdef_no=63, decl_uid=9713, cgraph_uid=64, symbol_order=63)

Modification phase of node CAN5_ORED_0_31_MB_IRQHandler/63
CAN5_ORED_0_31_MB_IRQHandler ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  FlexCAN_IRQHandler (5, 0, 31, 0);
  return;

}


