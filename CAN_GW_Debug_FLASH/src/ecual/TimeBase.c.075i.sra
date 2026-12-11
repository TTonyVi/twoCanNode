Creating summary for TimeBase_PeriodElapsed/6:
  Descriptor for parameter 0 lastMsD.5726
    not a candidate for splitting
  Descriptor for parameter 1 periodMsD.5727
    not a candidate for splitting


Creating summary for TimeBase_GetMs/5:


Creating summary for TimeBase_Init/4:



========== IPA-SRA IPA stage ==========

Summary for node TimeBase_PeriodElapsed/6:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting

  Summary for edge TimeBase_PeriodElapsed/6->TimeBase_GetMs/5:

Summary for node TimeBase_GetMs/5:
  Returns value
  No parameter information. 

  Summary for edge TimeBase_GetMs/5->OsIf_GetElapsed/9:

Summary for node TimeBase_Init/4:
  No parameter information. 

  Summary for edge TimeBase_Init/4->OsIf_GetCounter/8:
  Summary for edge TimeBase_Init/4->OsIf_MicrosToTicks/7:


Function TimeBase_Init/4 disqualified because it cannot be made local.
Function TimeBase_GetMs/5 disqualified because it cannot be made local.
Function TimeBase_PeriodElapsed/6 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

OsIf_GetElapsed/9 (OsIf_GetElapsed) @05fc89a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: TimeBase_GetMs/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
OsIf_GetCounter/8 (OsIf_GetCounter) @05fc8700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: TimeBase_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
OsIf_MicrosToTicks/7 (OsIf_MicrosToTicks) @05fc8620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: TimeBase_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
TimeBase_PeriodElapsed/6 (TimeBase_PeriodElapsed) @05fc81c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: TimeBase_GetMs/5 (1073741824 (estimated locally),1.00 per call) 
TimeBase_GetMs/5 (TimeBase_GetMs) @05fb0ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_refTicks/0 (addr) s_pendingTicks/1 (read) s_ticksPerMs/2 (read) s_ms/3 (read) s_ms/3 (write) s_pendingTicks/1 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: TimeBase_PeriodElapsed/6 (1073741824 (estimated locally),1.00 per call) 
  Calls: OsIf_GetElapsed/9 (1073741824 (estimated locally),1.00 per call) 
TimeBase_Init/4 (TimeBase_Init) @05fb0e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_ticksPerMs/2 (write) s_ticksPerMs/2 (write) s_refTicks/0 (write) s_pendingTicks/1 (write) s_ms/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_GetCounter/8 (1073741824 (estimated locally),1.00 per call) OsIf_MicrosToTicks/7 (1073741824 (estimated locally),1.00 per call) 
s_ms/3 (s_ms) @05fb3678
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: TimeBase_Init/4 (write) TimeBase_GetMs/5 (read) TimeBase_GetMs/5 (write) 
  Availability: available
  Varpool flags: initialized
s_ticksPerMs/2 (s_ticksPerMs) @05fb35e8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: TimeBase_Init/4 (write) TimeBase_Init/4 (write) TimeBase_GetMs/5 (read) 
  Availability: available
  Varpool flags: initialized
s_pendingTicks/1 (s_pendingTicks) @05fb3558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: TimeBase_Init/4 (write) TimeBase_GetMs/5 (read) TimeBase_GetMs/5 (write) 
  Availability: available
  Varpool flags: initialized
s_refTicks/0 (s_refTicks) @05fb34c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: TimeBase_Init/4 (write) TimeBase_GetMs/5 (addr) 
  Availability: available
  Varpool flags: initialized
TimeBase_PeriodElapsed (uint32 * lastMs, uint32 periodMs)
{
  uint32 now;
  boolean elapsed;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG elapsed => 0
  # DEBUG BEGIN_STMT
  now_9 = TimeBase_GetMs ();
  # DEBUG now => now_9
  # DEBUG BEGIN_STMT
  if (lastMs_10(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 7>; [30.00%]

  <bb 3> [local count: 751619281]:
  _1 = *lastMs_10(D);
  _2 = now_9 - _1;
  if (_2 >= periodMs_11(D))
    goto <bb 4>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 4> [local count: 375809640]:
  # DEBUG BEGIN_STMT
  _3 = _1 + periodMs_11(D);
  *lastMs_10(D) = _3;
  # DEBUG BEGIN_STMT
  _4 = now_9 - _3;
  if (_4 >= periodMs_11(D))
    goto <bb 5>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 5> [local count: 187904820]:
  # DEBUG BEGIN_STMT
  *lastMs_10(D) = now_9;

  <bb 7> [local count: 1073741824]:
  # elapsed_5 = PHI <0(2), 0(3), 1(5), 1(4)>
  # DEBUG elapsed => elapsed_5
  # DEBUG BEGIN_STMT
  return elapsed_5;

}


TimeBase_GetMs ()
{
  long unsigned int s_pendingTicks.1_1;
  long unsigned int _2;
  long unsigned int s_ticksPerMs.3_3;
  long unsigned int _4;
  long unsigned int s_ms.4_5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _10;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _10 = OsIf_GetElapsed (&s_refTicks, 1);
  s_pendingTicks.1_1 = s_pendingTicks;
  _2 = s_pendingTicks.1_1 + _10;
  # DEBUG BEGIN_STMT
  s_ticksPerMs.3_3 = s_ticksPerMs;
  _4 = _2 / s_ticksPerMs.3_3;
  s_ms.4_5 = s_ms;
  _6 = _4 + s_ms.4_5;
  s_ms = _6;
  # DEBUG BEGIN_STMT
  _7 = _2 % s_ticksPerMs.3_3;
  s_pendingTicks = _7;
  # DEBUG BEGIN_STMT
  return _6;

}


TimeBase_Init ()
{
  long unsigned int _1;
  long unsigned int _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = OsIf_MicrosToTicks (1000, 1);
  s_ticksPerMs = _1;
  # DEBUG BEGIN_STMT
  if (_1 == 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  s_ticksPerMs = 1;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _2 = OsIf_GetCounter (1);
  s_refTicks = _2;
  # DEBUG BEGIN_STMT
  s_pendingTicks = 0;
  # DEBUG BEGIN_STMT
  s_ms = 0;
  return;

}


