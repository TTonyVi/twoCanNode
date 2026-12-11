Creating summary for CanGatewayApp_MainFunction/1:


Creating summary for CanGatewayApp_Init/0:



========== IPA-SRA IPA stage ==========

Summary for node CanGatewayApp_MainFunction/1:
  No parameter information. 


Summary for node CanGatewayApp_Init/0:
  No parameter information. 

  Summary for edge CanGatewayApp_Init/0->CanCommunication_Init/2:
    return value ignored


Function CanGatewayApp_Init/0 disqualified because it cannot be made local.
Function CanGatewayApp_MainFunction/1 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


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
CanGatewayApp_MainFunction ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


CanGatewayApp_Init ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  CanCommunication_Init ();
  return;

}


