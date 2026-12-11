Creating summary for GetElapsedValue/1:
  Descriptor for parameter 0 ctrIdD.5550
    unused with 0 call_uses
    not a candidate
  Descriptor for parameter 1 valueRefD.5551
    unused with 0 call_uses
    by_ref with 0 pass throughs
  Descriptor for parameter 2 tickRefD.5552
    unused with 0 call_uses
    by_ref with 0 pass throughs
----------------------------------------
  Descriptor for parameter 0 ctrIdD.5550
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 valueRefD.5551
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 2 tickRefD.5552
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Creating summary for GetCounterValue/0:
  Descriptor for parameter 0 ctrIdD.5546
    unused with 0 call_uses
    not a candidate
  Descriptor for parameter 1 tickRefD.5547
    unused with 0 call_uses
    by_ref with 0 pass throughs
----------------------------------------
  Descriptor for parameter 0 ctrIdD.5546
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 tickRefD.5547
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref



========== IPA-SRA IPA stage ==========

Summary for node GetElapsedValue/1:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref
  Descriptor for parameter 2:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref


Summary for node GetCounterValue/0:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    param_size_limit: 4, size_reached: 0, by_ref



Function GetCounterValue/0 disqualified because it cannot be made local.
Function GetElapsedValue/1 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

GetElapsedValue/1 (GetElapsedValue) @05e66540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
GetCounterValue/0 (GetCounterValue) @05e662a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
GetElapsedValue (CounterType ctrId, TickType * valueRef, TickType * tickRef)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return 0;

}


GetCounterValue (CounterType ctrId, TickType * tickRef)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  return 0;

}


