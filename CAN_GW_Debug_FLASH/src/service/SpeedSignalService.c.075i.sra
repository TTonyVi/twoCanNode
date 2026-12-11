Creating summary for SpeedSignalService_GetSpeedX10/8:
  Descriptor for parameter 0 adcFullScaleD.5559
    (locally) unused
    not a candidate for splitting


Creating summary for SpeedSignalService_RawToSpeedX10/7:
  Descriptor for parameter 0 rawD.5554
    not a candidate for splitting
  Descriptor for parameter 1 adcFullScaleD.5555
    not a candidate for splitting


Creating summary for SpeedSignalService_GetFilteredRaw/6:


Creating summary for SpeedSignalService_AddSample/5:
  Descriptor for parameter 0 rawD.5547
    not a candidate for splitting


Creating summary for SpeedSignalService_Init/4:



========== IPA-SRA IPA stage ==========

Summary for node SpeedSignalService_GetSpeedX10/8:
  Returns value
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting

  Summary for edge SpeedSignalService_GetSpeedX10/8->SpeedSignalService_RawToSpeedX10/7:
    return value used only to compute caller return value
    Parameter 0:
    Parameter 1:
      Scalar param sources: 0
  Summary for edge SpeedSignalService_GetSpeedX10/8->SpeedSignalService_GetFilteredRaw/6:

Summary for node SpeedSignalService_RawToSpeedX10/7:
  Returns value
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node SpeedSignalService_GetFilteredRaw/6:
  Returns value
  No parameter information. 


Summary for node SpeedSignalService_AddSample/5:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node SpeedSignalService_Init/4:
  No parameter information. 



Function SpeedSignalService_Init/4 disqualified because it cannot be made local.
Function SpeedSignalService_AddSample/5 disqualified because it cannot be made local.
Function SpeedSignalService_GetFilteredRaw/6 disqualified because it cannot be made local.
Function SpeedSignalService_RawToSpeedX10/7 disqualified because it cannot be made local.
Function SpeedSignalService_GetSpeedX10/8 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

SpeedSignalService_GetSpeedX10/8 (SpeedSignalService_GetSpeedX10) @05e9a000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: SpeedSignalService_RawToSpeedX10/7 (1073741824 (estimated locally),1.00 per call) SpeedSignalService_GetFilteredRaw/6 (1073741824 (estimated locally),1.00 per call) 
SpeedSignalService_RawToSpeedX10/7 (SpeedSignalService_RawToSpeedX10) @05e81a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: SpeedSignalService_GetSpeedX10/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSignalService_GetFilteredRaw/6 (SpeedSignalService_GetFilteredRaw) @05e81ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_count/3 (read) s_sum/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: SpeedSignalService_GetSpeedX10/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSignalService_AddSample/5 (SpeedSignalService_AddSample) @05e81c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_sum/1 (read) s_index/2 (read) s_window/0 (read) s_window/0 (write) s_sum/1 (write) s_index/2 (write) s_count/3 (read) s_count/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
SpeedSignalService_Init/4 (SpeedSignalService_Init) @05e819a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_window/0 (write) s_sum/1 (write) s_index/2 (write) s_count/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:119292720 (estimated locally) body optimize_size
  Called by: 
  Calls: 
s_count/3 (s_count) @05e82558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_GetFilteredRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_index/2 (s_index) @05e824c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_AddSample/5 (write) 
  Availability: available
  Varpool flags: initialized
s_sum/1 (s_sum) @05e82438
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_GetFilteredRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_window/0 (s_window) @05e823a8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_AddSample/5 (write) 
  Availability: available
  Varpool flags:
SpeedSignalService_GetSpeedX10 (uint16 adcFullScale)
{
  short unsigned int _1;
  uint16 _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _1 = SpeedSignalService_GetFilteredRaw ();
  _4 = SpeedSignalService_RawToSpeedX10 (_1, adcFullScale_3(D));
  return _4;

}


SpeedSignalService_RawToSpeedX10 (uint16 raw, uint16 adcFullScale)
{
  uint32 speed;
  long unsigned int _1;
  long unsigned int _2;
  short unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _8;
  uint16 _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG speed => 0
  # DEBUG BEGIN_STMT
  if (adcFullScale_9(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  if (adcFullScale_9(D) <= raw_10(D))
    goto <bb 5>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 4> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  _1 = (long unsigned int) raw_10(D);
  _2 = _1 * 2000;
  _3 = adcFullScale_9(D) >> 1;
  _4 = (long unsigned int) _3;
  _5 = _2 + _4;
  _6 = (long unsigned int) adcFullScale_9(D);
  speed_11 = _5 / _6;
  # DEBUG speed => speed_11
  # DEBUG BEGIN_STMT
  _8 = MIN_EXPR <2000, speed_11>;

  <bb 5> [local count: 1073741824]:
  # speed_7 = PHI <_8(4), 2000(3), 0(2)>
  # DEBUG speed => speed_7
  # DEBUG BEGIN_STMT
  _12 = (uint16) speed_7;
  return _12;

}


SpeedSignalService_GetFilteredRaw ()
{
  uint16 avg;
  unsigned char s_count.9_1;
  unsigned char _2;
  long unsigned int _3;
  long unsigned int s_sum.11_4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG avg => 0
  # DEBUG BEGIN_STMT
  s_count.9_1 = s_count;
  if (s_count.9_1 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = s_count.9_1 >> 1;
  _3 = (long unsigned int) _2;
  s_sum.11_4 = s_sum;
  _5 = _3 + s_sum.11_4;
  _6 = (long unsigned int) s_count.9_1;
  _7 = _5 / _6;
  avg_10 = (uint16) _7;
  # DEBUG avg => avg_10

  <bb 4> [local count: 1073741824]:
  # avg_8 = PHI <0(2), avg_10(3)>
  # DEBUG avg => avg_8
  # DEBUG BEGIN_STMT
  return avg_8;

}


SpeedSignalService_AddSample (uint16 raw)
{
  long unsigned int s_sum.1_1;
  unsigned char s_index.2_2;
  int _3;
  short unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  unsigned char _9;
  unsigned char _10;
  unsigned char s_count.6_11;
  unsigned char _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  s_sum.1_1 = s_sum;
  s_index.2_2 = s_index;
  _3 = (int) s_index.2_2;
  _4 = s_window[_3];
  _5 = (long unsigned int) _4;
  _6 = s_sum.1_1 - _5;
  # DEBUG BEGIN_STMT
  s_window[_3] = raw_15(D);
  # DEBUG BEGIN_STMT
  _7 = (long unsigned int) raw_15(D);
  _8 = _6 + _7;
  s_sum = _8;
  # DEBUG BEGIN_STMT
  _9 = s_index.2_2 + 1;
  _10 = _9 & 7;
  s_index = _10;
  # DEBUG BEGIN_STMT
  s_count.6_11 = s_count;
  if (s_count.6_11 <= 7)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _12 = s_count.6_11 + 1;
  s_count = _12;

  <bb 4> [local count: 1073741824]:
  return;

}


SpeedSignalService_Init ()
{
  uint8 i;
  int _1;

  <bb 2> [local count: 119292720]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG i => 0
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 954449105]:
  # DEBUG BEGIN_STMT
  _1 = (int) i_2;
  s_window[_1] = 0;
  # DEBUG BEGIN_STMT
  i_9 = i_2 + 1;
  # DEBUG i => i_9

  <bb 4> [local count: 1073741824]:
  # i_2 = PHI <0(2), i_9(3)>
  # DEBUG i => i_2
  # DEBUG BEGIN_STMT
  if (i_2 != 8)
    goto <bb 3>; [88.89%]
  else
    goto <bb 5>; [11.11%]

  <bb 5> [local count: 119292720]:
  # DEBUG BEGIN_STMT
  s_sum = 0;
  # DEBUG BEGIN_STMT
  s_index = 0;
  # DEBUG BEGIN_STMT
  s_count = 0;
  return;

}


