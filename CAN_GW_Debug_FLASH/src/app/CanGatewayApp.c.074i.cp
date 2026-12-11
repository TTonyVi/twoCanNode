
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  CanCommunication_Init/2:
  Jump functions of caller  CanGatewayApp_MainFunction/1:
  Jump functions of caller  CanGatewayApp_Init/0:
    callsite  CanGatewayApp_Init/0 -> CanCommunication_Init/2 : 
       no arg info

 Propagating constants:


overall_size: 7

IPA lattices after all propagation:

Lattices:
  Node: CanGatewayApp_MainFunction/1:
  Node: CanGatewayApp_Init/0:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

CanCommunication_Init/2 (CanCommunication_Init) @05e570e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: CanGatewayApp_Init/0 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
CanGatewayApp_MainFunction/1 (CanGatewayApp_MainFunction) @05e53e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
CanGatewayApp_Init/0 (CanGatewayApp_Init) @05e53b60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: CanCommunication_Init/2 (1073741824 (estimated locally),1.00 per call) 

;; Function CanGatewayApp_Init (CanGatewayApp_Init, funcdef_no=0, decl_uid=5449, cgraph_uid=1, symbol_order=0)

Modification phase of node CanGatewayApp_Init/0
CanGatewayApp_Init ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  CanCommunication_Init ();
  return;

}



;; Function CanGatewayApp_MainFunction (CanGatewayApp_MainFunction, funcdef_no=1, decl_uid=5451, cgraph_uid=2, symbol_order=1)

Modification phase of node CanGatewayApp_MainFunction/1
CanGatewayApp_MainFunction ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


