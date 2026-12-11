Creating summary for main/1:



========== IPA-SRA IPA stage ==========

Summary for node main/1:
  Returns value
  No parameter information. 

  Summary for edge main/1->SpeedSensorApp_MainFunction/5:
    return value ignored
  Summary for edge main/1->SpeedSensorApp_Init/4:
    return value ignored
  Summary for edge main/1->TimeBase_Init/3:
    return value ignored
  Summary for edge main/1->EcuInit_Init/2:


Function main/1 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

SpeedSensorApp_MainFunction/5 (SpeedSensorApp_MainFunction) @05e3a9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: main/1 (528857910 (estimated locally),33.33 per call) 
  Calls: 
SpeedSensorApp_Init/4 (SpeedSensorApp_Init) @05e3a8c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: main/1 (5236217 (estimated locally),0.33 per call) 
  Calls: 
TimeBase_Init/3 (TimeBase_Init) @05e3a7e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: main/1 (5236217 (estimated locally),0.33 per call) 
  Calls: 
EcuInit_Init/2 (EcuInit_Init) @05e3a700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: main/1 (15867325 (estimated locally),1.00 per call) 
  Calls: 
main/1 (main) @05e3a2a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:15867325 (estimated locally) body only_called_at_startup executed_once optimize_size
  Called by: 
  Calls: SpeedSensorApp_MainFunction/5 (528857910 (estimated locally),33.33 per call) SpeedSensorApp_Init/4 (5236217 (estimated locally),0.33 per call) TimeBase_Init/3 (5236217 (estimated locally),0.33 per call) EcuInit_Init/2 (15867325 (estimated locally),1.00 per call) 
App_NodeRoleName/0 (App_NodeRoleName) @05e36828
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Varpool flags: initialized read-only const-value-known
main ()
{
  unsigned char _1;

  <bb 2> [local count: 15867325]:
  # DEBUG BEGIN_STMT
  _1 = EcuInit_Init ();
  if (_1 != 0)
    goto <bb 6>; [67.00%]
  else
    goto <bb 4>; [33.00%]

  <bb 6> [local count: 10631108]:

  <bb 3> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT

  <bb 7> [local count: 1073741824]:
  goto <bb 3>; [100.00%]

  <bb 4> [local count: 5236217]:
  # DEBUG BEGIN_STMT
  TimeBase_Init ();
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Init ();

  <bb 5> [local count: 528857910]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  SpeedSensorApp_MainFunction ();
  # DEBUG BEGIN_STMT

  <bb 8> [local count: 528857910]:
  goto <bb 5>; [100.00%]

}


