Creating summary for EcuM_CheckWakeup/3:
  Descriptor for parameter 0 wakeupSourceD.5540
    (locally) unused
    not a candidate for splitting


Creating summary for EcuM_ValidateWakeupEvent/2:
  Descriptor for parameter 0 eventsD.5537
    (locally) unused
    not a candidate for splitting


Creating summary for EcuM_SetWakeupEvent/1:
  Descriptor for parameter 0 eventsD.5534
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node EcuM_CheckWakeup/3:
  Not a candidate function

Summary for node EcuM_ValidateWakeupEvent/2:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting


Summary for node EcuM_SetWakeupEvent/1:
  Descriptor for parameter 0:
    not a candidate for splitting



Function EcuM_SetWakeupEvent/1 disqualified because it cannot be made local.
Function EcuM_ValidateWakeupEvent/2 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

EcuM_CheckWakeup/3 (EcuM_CheckWakeup) @05dfe9a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body icf_merged optimize_size
  Called by: 
  Calls: EcuM_ValidateWakeupEvent/2 (1073741824 (estimated locally),1.00 per call) 
EcuM_ValidateWakeupEvent/2 (EcuM_ValidateWakeupEvent) @05dfee00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body icf_merged optimize_size
  Called by: EcuM_CheckWakeup/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
EcuM_SetWakeupEvent/1 (EcuM_SetWakeupEvent) @05dfeb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: EcuMLastWakeupEvent/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
EcuMLastWakeupEvent/0 (EcuMLastWakeupEvent) @05e003f0
  Type: variable definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: EcuM_SetWakeupEvent/1 (write) 
  Availability: available
  Varpool flags:
EcuM_CheckWakeup (EcuM_WakeupSourceType wakeupSource)
{
  <bb 2> [local count: 1073741824]:
  EcuM_ValidateWakeupEvent (wakeupSource_1(D)); [tail call]
  return;

}


EcuM_ValidateWakeupEvent (EcuM_WakeupSourceType events)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  return;

}


EcuM_SetWakeupEvent (EcuM_WakeupSourceType events)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  EcuMLastWakeupEvent = events_2(D);
  return;

}


