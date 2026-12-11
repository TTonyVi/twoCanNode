
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  SpeedSignalService_GetSpeedX10/14:
  Jump functions of caller  SpeedSignalService_GetFilteredRaw/13:
  Jump functions of caller  SpeedSignalService_AddSample/12:
  Jump functions of caller  Potentiometer_GetRaw/11:
  Jump functions of caller  Potentiometer_MainFunction/10:
  Jump functions of caller  TimeBase_PeriodElapsed/9:
  Jump functions of caller  TimeBase_GetMs/8:
  Jump functions of caller  CanCommunication_Init/7:
  Jump functions of caller  SpeedSignalService_Init/6:
  Jump functions of caller  Potentiometer_Init/5:
  Jump functions of caller  SpeedSensorApp_MainFunction/4:
    callsite  SpeedSensorApp_MainFunction/4 -> SpeedSignalService_GetSpeedX10/14 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> SpeedSignalService_GetFilteredRaw/13 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> SpeedSignalService_AddSample/12 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> Potentiometer_GetRaw/11 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> Potentiometer_MainFunction/10 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> TimeBase_GetMs/8 : 
       no arg info
    callsite  SpeedSensorApp_MainFunction/4 -> TimeBase_PeriodElapsed/9 : 
       no arg info
  Jump functions of caller  SpeedSensorApp_Init/3:
    callsite  SpeedSensorApp_Init/3 -> TimeBase_GetMs/8 : 
       no arg info
    callsite  SpeedSensorApp_Init/3 -> CanCommunication_Init/7 : 
       no arg info
    callsite  SpeedSensorApp_Init/3 -> SpeedSignalService_Init/6 : 
       no arg info
    callsite  SpeedSensorApp_Init/3 -> Potentiometer_Init/5 : 
       no arg info

 Propagating constants:


overall_size: 58

IPA lattices after all propagation:

Lattices:
  Node: SpeedSensorApp_MainFunction/4:
  Node: SpeedSensorApp_Init/3:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

SpeedSignalService_GetSpeedX10/14 (SpeedSignalService_GetSpeedX10) @06a1c000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (38587059 (estimated locally),0.04 per call) 
  Calls: 
SpeedSignalService_GetFilteredRaw/13 (SpeedSignalService_GetFilteredRaw) @06a1cee0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (38587059 (estimated locally),0.04 per call) 
  Calls: 
SpeedSignalService_AddSample/12 (SpeedSignalService_AddSample) @06a1ce00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (38587059 (estimated locally),0.04 per call) 
  Calls: 
Potentiometer_GetRaw/11 (Potentiometer_GetRaw) @06a1cd20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (116930483 (estimated locally),0.11 per call) 
  Calls: 
Potentiometer_MainFunction/10 (Potentiometer_MainFunction) @06a1cc40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (354334800 (estimated locally),0.33 per call) 
  Calls: 
TimeBase_PeriodElapsed/9 (TimeBase_PeriodElapsed) @06a1cb60
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (1073741823 (estimated locally),1.00 per call) 
  Calls: 
TimeBase_GetMs/8 (TimeBase_GetMs) @06a1c9a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_MainFunction/4 (354334800 (estimated locally),0.33 per call) SpeedSensorApp_Init/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
CanCommunication_Init/7 (CanCommunication_Init) @06a1c8c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_Init/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSignalService_Init/6 (SpeedSignalService_Init) @06a1c7e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_Init/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Potentiometer_Init/5 (Potentiometer_Init) @06a1c700
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: SpeedSensorApp_Init/3 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSensorApp_MainFunction/4 (SpeedSensorApp_MainFunction) @06a1c1c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_lastSampleMs/1 (addr) s_lastNewSampleMs/2 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (read) SpeedSensorApp_Debug/0 (write) s_lastNewSampleMs/2 (read) SpeedSensorApp_Debug/0 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741823 (estimated locally) body optimize_size
  Called by: 
  Calls: SpeedSignalService_GetSpeedX10/14 (38587059 (estimated locally),0.04 per call) SpeedSignalService_GetFilteredRaw/13 (38587059 (estimated locally),0.04 per call) SpeedSignalService_AddSample/12 (38587059 (estimated locally),0.04 per call) Potentiometer_GetRaw/11 (116930483 (estimated locally),0.11 per call) Potentiometer_MainFunction/10 (354334800 (estimated locally),0.33 per call) TimeBase_GetMs/8 (354334800 (estimated locally),0.33 per call) TimeBase_PeriodElapsed/9 (1073741823 (estimated locally),1.00 per call) 
SpeedSensorApp_Init/3 (SpeedSensorApp_Init) @06a16e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) SpeedSensorApp_Debug/0 (write) s_lastSampleMs/1 (write) s_lastNewSampleMs/2 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: TimeBase_GetMs/8 (1073741824 (estimated locally),1.00 per call) CanCommunication_Init/7 (1073741824 (estimated locally),1.00 per call) SpeedSignalService_Init/6 (1073741824 (estimated locally),1.00 per call) Potentiometer_Init/5 (1073741824 (estimated locally),1.00 per call) 
s_lastNewSampleMs/2 (s_lastNewSampleMs) @06a12f30
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSensorApp_Init/3 (write) SpeedSensorApp_MainFunction/4 (write) SpeedSensorApp_MainFunction/4 (read) 
  Availability: available
  Varpool flags: initialized
s_lastSampleMs/1 (s_lastSampleMs) @06a12ea0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSensorApp_Init/3 (write) SpeedSensorApp_MainFunction/4 (addr) 
  Availability: available
  Varpool flags: initialized
SpeedSensorApp_Debug/0 (SpeedSensorApp_Debug) @06a12e10
  Type: variable definition analyzed
  Visibility: force_output externally_visible public
  References: 
  Referring: SpeedSensorApp_Init/3 (write) SpeedSensorApp_Init/3 (write) SpeedSensorApp_Init/3 (write) SpeedSensorApp_Init/3 (write) SpeedSensorApp_Init/3 (write) SpeedSensorApp_Init/3 (write) SpeedSensorApp_MainFunction/4 (write) SpeedSensorApp_MainFunction/4 (write) SpeedSensorApp_MainFunction/4 (write) SpeedSensorApp_MainFunction/4 (read) SpeedSensorApp_MainFunction/4 (write) SpeedSensorApp_MainFunction/4 (write) 
  Availability: available
  Varpool flags:

;; Function SpeedSensorApp_Init (SpeedSensorApp_Init, funcdef_no=0, decl_uid=5535, cgraph_uid=1, symbol_order=3)

Modification phase of node SpeedSensorApp_Init/3
SpeedSensorApp_Init ()
{
  unsigned char _1;
  _Bool _2;
  long unsigned int _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Debug.adcRaw ={v} 0;
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Debug.adcFiltered ={v} 0;
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Debug.speedX10 ={v} 0;
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Debug.adcValid ={v} 0;
  # DEBUG BEGIN_STMT
  SpeedSensorApp_Debug.sampleCount ={v} 0;
  # DEBUG BEGIN_STMT
  _1 = Potentiometer_Init ();
  _2 = _1 == 0;
  SpeedSensorApp_Debug.adcCalibOk ={v} _2;
  # DEBUG BEGIN_STMT
  SpeedSignalService_Init ();
  # DEBUG BEGIN_STMT
  CanCommunication_Init ();
  # DEBUG BEGIN_STMT
  _3 = TimeBase_GetMs ();
  s_lastSampleMs = _3;
  # DEBUG BEGIN_STMT
  s_lastNewSampleMs = _3;
  return;

}



;; Function SpeedSensorApp_MainFunction (SpeedSensorApp_MainFunction, funcdef_no=1, decl_uid=5537, cgraph_uid=2, symbol_order=4)

Modification phase of node SpeedSensorApp_MainFunction/4
SpeedSensorApp_MainFunction ()
{
  uint32 now;
  uint16 raw;
  _Bool _1;
  _Bool _2;
  _Bool _3;
  short unsigned int raw.1_4;
  short unsigned int raw.2_5;
  short unsigned int _6;
  short unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int s_lastNewSampleMs.3_10;
  long unsigned int _11;
  _Bool _12;

  <bb 2> [local count: 1073741823]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  _1 = TimeBase_PeriodElapsed (&s_lastSampleMs, 10);
  if (_1 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 7>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  now_18 = TimeBase_GetMs ();
  # DEBUG now => now_18
  # DEBUG BEGIN_STMT
  _2 = Potentiometer_MainFunction ();
  if (_2 != 0)
    goto <bb 4>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 4> [local count: 116930483]:
  _3 = Potentiometer_GetRaw (&raw);
  if (_3 != 0)
    goto <bb 5>; [33.00%]
  else
    goto <bb 6>; [67.00%]

  <bb 5> [local count: 38587059]:
  # DEBUG BEGIN_STMT
  raw.1_4 = raw;
  SpeedSignalService_AddSample (raw.1_4);
  # DEBUG BEGIN_STMT
  s_lastNewSampleMs = now_18;
  # DEBUG BEGIN_STMT
  raw.2_5 = raw;
  SpeedSensorApp_Debug.adcRaw ={v} raw.2_5;
  # DEBUG BEGIN_STMT
  _6 = SpeedSignalService_GetFilteredRaw ();
  SpeedSensorApp_Debug.adcFiltered ={v} _6;
  # DEBUG BEGIN_STMT
  _7 = SpeedSignalService_GetSpeedX10 (16383);
  SpeedSensorApp_Debug.speedX10 ={v} _7;
  # DEBUG BEGIN_STMT
  _8 ={v} SpeedSensorApp_Debug.sampleCount;
  _9 = _8 + 1;
  SpeedSensorApp_Debug.sampleCount ={v} _9;

  <bb 6> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  s_lastNewSampleMs.3_10 = s_lastNewSampleMs;
  _11 = now_18 - s_lastNewSampleMs.3_10;
  _12 = _11 <= 50;
  SpeedSensorApp_Debug.adcValid ={v} _12;

  <bb 7> [local count: 1073741824]:
  raw ={v} {CLOBBER};
  return;

}


