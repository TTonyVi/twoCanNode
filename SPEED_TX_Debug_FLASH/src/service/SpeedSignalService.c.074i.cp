
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  SpeedSignalService_GetSpeedX10/8:
    callsite  SpeedSignalService_GetSpeedX10/8 -> SpeedSignalService_RawToSpeedX10/7 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffff
         Unknown VR
       param 1: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffff
         Unknown VR
    callsite  SpeedSignalService_GetSpeedX10/8 -> SpeedSignalService_GetFilteredRaw/6 : 
  Jump functions of caller  SpeedSignalService_RawToSpeedX10/7:
  Jump functions of caller  SpeedSignalService_GetFilteredRaw/6:
  Jump functions of caller  SpeedSignalService_AddSample/5:
  Jump functions of caller  SpeedSignalService_Init/4:

 Propagating constants:

Not considering SpeedSignalService_GetSpeedX10/8 for cloning; -fipa-cp-clone disabled.
Not considering SpeedSignalService_RawToSpeedX10/7 for cloning; -fipa-cp-clone disabled.
Not considering SpeedSignalService_AddSample/5 for cloning; -fipa-cp-clone disabled.

overall_size: 62

IPA lattices after all propagation:

Lattices:
  Node: SpeedSignalService_GetSpeedX10/8:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: SpeedSignalService_RawToSpeedX10/7:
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
  Node: SpeedSignalService_GetFilteredRaw/6:
  Node: SpeedSignalService_AddSample/5:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: SpeedSignalService_Init/4:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

SpeedSignalService_GetSpeedX10/8 (SpeedSignalService_GetSpeedX10) @06a9b000
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: SpeedSignalService_RawToSpeedX10/7 (1073741824 (estimated locally),1.00 per call) SpeedSignalService_GetFilteredRaw/6 (1073741824 (estimated locally),1.00 per call) 
SpeedSignalService_RawToSpeedX10/7 (SpeedSignalService_RawToSpeedX10) @06a82a80
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: SpeedSignalService_GetSpeedX10/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSignalService_GetFilteredRaw/6 (SpeedSignalService_GetFilteredRaw) @06a82ee0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_count/3 (read) s_sum/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: SpeedSignalService_GetSpeedX10/8 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
SpeedSignalService_AddSample/5 (SpeedSignalService_AddSample) @06a82c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_sum/1 (read) s_index/2 (read) s_window/0 (read) s_window/0 (write) s_sum/1 (write) s_index/2 (write) s_count/3 (read) s_count/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
SpeedSignalService_Init/4 (SpeedSignalService_Init) @06a829a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_window/0 (write) s_sum/1 (write) s_index/2 (write) s_count/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:119292720 (estimated locally) body optimize_size
  Called by: 
  Calls: 
s_count/3 (s_count) @06a83558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_GetFilteredRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_index/2 (s_index) @06a834c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_AddSample/5 (write) 
  Availability: available
  Varpool flags: initialized
s_sum/1 (s_sum) @06a83438
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_GetFilteredRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_window/0 (s_window) @06a833a8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: SpeedSignalService_Init/4 (write) SpeedSignalService_AddSample/5 (read) SpeedSignalService_AddSample/5 (write) 
  Availability: available
  Varpool flags:

;; Function SpeedSignalService_Init (SpeedSignalService_Init, funcdef_no=0, decl_uid=5526, cgraph_uid=1, symbol_order=4)

Modification phase of node SpeedSignalService_Init/4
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



;; Function SpeedSignalService_AddSample (SpeedSignalService_AddSample, funcdef_no=1, decl_uid=5528, cgraph_uid=2, symbol_order=5)

Modification phase of node SpeedSignalService_AddSample/5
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



;; Function SpeedSignalService_GetFilteredRaw (SpeedSignalService_GetFilteredRaw, funcdef_no=2, decl_uid=5530, cgraph_uid=3, symbol_order=6)

Modification phase of node SpeedSignalService_GetFilteredRaw/6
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



;; Function SpeedSignalService_RawToSpeedX10 (SpeedSignalService_RawToSpeedX10, funcdef_no=3, decl_uid=5535, cgraph_uid=4, symbol_order=7)

Modification phase of node SpeedSignalService_RawToSpeedX10/7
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



;; Function SpeedSignalService_GetSpeedX10 (SpeedSignalService_GetSpeedX10, funcdef_no=4, decl_uid=5532, cgraph_uid=5, symbol_order=8)

Modification phase of node SpeedSignalService_GetSpeedX10/8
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


