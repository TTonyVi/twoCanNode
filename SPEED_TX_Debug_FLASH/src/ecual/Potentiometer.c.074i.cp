
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Adc_StartGroupConversion/13:
  Jump functions of caller  Adc_ReadGroup/12:
  Jump functions of caller  Adc_GetGroupStatus/11:
  Jump functions of caller  Adc_SetupResultBuffer/10:
  Jump functions of caller  Adc_Calibrate/9:
  Jump functions of caller  Adc_Init/7:
  Jump functions of caller  Potentiometer_GetRaw/6:
  Jump functions of caller  Potentiometer_MainFunction/5:
    callsite  Potentiometer_MainFunction/5 -> Adc_StartGroupConversion/13 : 
       no arg info
    callsite  Potentiometer_MainFunction/5 -> Adc_GetGroupStatus/11 : 
       no arg info
    callsite  Potentiometer_MainFunction/5 -> Adc_ReadGroup/12 : 
       no arg info
    callsite  Potentiometer_MainFunction/5 -> Adc_GetGroupStatus/11 : 
       no arg info
  Jump functions of caller  Potentiometer_Init/4:
    callsite  Potentiometer_Init/4 -> Adc_SetupResultBuffer/10 : 
       no arg info
    callsite  Potentiometer_Init/4 -> Adc_Calibrate/9 : 
       no arg info
    callsite  Potentiometer_Init/4 -> Adc_Init/7 : 
       no arg info

 Propagating constants:

Not considering Potentiometer_GetRaw/6 for cloning; -fipa-cp-clone disabled.

overall_size: 64

IPA lattices after all propagation:

Lattices:
  Node: Potentiometer_GetRaw/6:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Potentiometer_MainFunction/5:
  Node: Potentiometer_Init/4:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Adc_StartGroupConversion/13 (Adc_StartGroupConversion) @061da620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_MainFunction/5 (354334800 (estimated locally),0.33 per call) 
  Calls: 
Adc_ReadGroup/12 (Adc_ReadGroup) @061da380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_MainFunction/5 (136902084 (estimated locally),0.13 per call) 
  Calls: 
Adc_GetGroupStatus/11 (Adc_GetGroupStatus) @061da0e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_MainFunction/5 (136902084 (estimated locally),0.13 per call) Potentiometer_MainFunction/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_SetupResultBuffer/10 (Adc_SetupResultBuffer) @061dae00
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Calibrate/9 (Adc_Calibrate) @061dad20
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Adc_Config_BOARD_INITPERIPHERALS/8 (Adc_Config_BOARD_INITPERIPHERALS) @061d9708
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: Potentiometer_Init/4 (addr) 
  Availability: not_available
  Varpool flags: read-only
Adc_Init/7 (Adc_Init) @061dac40
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Potentiometer_Init/4 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Potentiometer_GetRaw/6 (Potentiometer_GetRaw) @061da7e0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_valid/2 (read) s_lastRaw/1 (read) s_valid/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
Potentiometer_MainFunction/5 (Potentiometer_MainFunction) @061da540
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_started/3 (read) s_lastRaw/1 (write) s_valid/2 (write) s_started/3 (write) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_StartGroupConversion/13 (354334800 (estimated locally),0.33 per call) Adc_GetGroupStatus/11 (136902084 (estimated locally),0.13 per call) Adc_ReadGroup/12 (136902084 (estimated locally),0.13 per call) Adc_GetGroupStatus/11 (1073741824 (estimated locally),1.00 per call) 
Potentiometer_Init/4 (Potentiometer_Init) @061da2a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: s_valid/2 (write) s_started/3 (write) Adc_Config_BOARD_INITPERIPHERALS/8 (addr) s_resultBuffer/0 (addr) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Adc_SetupResultBuffer/10 (1073741824 (estimated locally),1.00 per call) Adc_Calibrate/9 (1073741824 (estimated locally),1.00 per call) Adc_Init/7 (1073741824 (estimated locally),1.00 per call) 
s_started/3 (s_started) @061d9000
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Potentiometer_Init/4 (write) Potentiometer_MainFunction/5 (read) Potentiometer_MainFunction/5 (write) 
  Availability: available
  Varpool flags: initialized
s_valid/2 (s_valid) @061d6f30
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Potentiometer_Init/4 (write) Potentiometer_MainFunction/5 (write) Potentiometer_GetRaw/6 (read) Potentiometer_GetRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_lastRaw/1 (s_lastRaw) @061d6ea0
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Potentiometer_MainFunction/5 (write) Potentiometer_GetRaw/6 (read) 
  Availability: available
  Varpool flags: initialized
s_resultBuffer/0 (s_resultBuffer) @061d6e10
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Potentiometer_Init/4 (addr) 
  Availability: available
  Varpool flags:

;; Function Potentiometer_Init (Potentiometer_Init, funcdef_no=0, decl_uid=5526, cgraph_uid=1, symbol_order=4)

Modification phase of node Potentiometer_Init/4
Potentiometer_Init ()
{
  struct Adc_CalibrationStatusType calib;
  Std_ReturnType result;
  unsigned char _1;
  unsigned char _2;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG result => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  s_valid = 0;
  # DEBUG BEGIN_STMT
  s_started = 0;
  # DEBUG BEGIN_STMT
  Adc_Init (&Adc_Config_BOARD_INITPERIPHERALS);
  # DEBUG BEGIN_STMT
  Adc_Calibrate (0, &calib);
  # DEBUG BEGIN_STMT
  _1 = calib.AdcUnitSelfTestStatus;
  if (_1 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG result => 1

  <bb 4> [local count: 1073741824]:
  # result_3 = PHI <0(2), 1(3)>
  # DEBUG result => result_3
  # DEBUG BEGIN_STMT
  _2 = Adc_SetupResultBuffer (0, &s_resultBuffer);
  if (_2 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  # DEBUG result => 1

  <bb 6> [local count: 1073741824]:
  # result_4 = PHI <result_3(4), 1(5)>
  # DEBUG result => result_4
  # DEBUG BEGIN_STMT
  calib ={v} {CLOBBER};
  return result_4;

}



;; Function Potentiometer_MainFunction (Potentiometer_MainFunction, funcdef_no=1, decl_uid=5528, cgraph_uid=2, symbol_order=5)

Modification phase of node Potentiometer_MainFunction/5
Potentiometer_MainFunction ()
{
  Adc_StatusType status;
  Adc_ValueGroupType value[1];
  boolean newSample;
  _Bool s_started.0_1;
  unsigned int _2;
  unsigned char _3;
  short unsigned int _4;
  short unsigned int _5;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG newSample => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  status_14 = Adc_GetGroupStatus (0);
  # DEBUG status => status_14
  # DEBUG BEGIN_STMT
  s_started.0_1 = s_started;
  if (s_started.0_1 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 3> [local count: 536870913]:
  _2 = status_14 + 4294967294;
  if (_2 <= 1)
    goto <bb 4>; [25.50%]
  else
    goto <bb 7>; [74.50%]

  <bb 4> [local count: 136902084]:
  # DEBUG BEGIN_STMT
  _3 = Adc_ReadGroup (0, &value);
  if (_3 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 68451042]:
  # DEBUG BEGIN_STMT
  _4 = value[0];
  _5 = MIN_EXPR <_4, 16383>;
  s_lastRaw = _5;
  # DEBUG BEGIN_STMT
  s_valid = 1;
  # DEBUG BEGIN_STMT
  # DEBUG newSample => 1

  <bb 6> [local count: 136902084]:
  # newSample_6 = PHI <0(4), 1(5)>
  # DEBUG newSample => newSample_6
  # DEBUG BEGIN_STMT
  status_19 = Adc_GetGroupStatus (0);
  # DEBUG status => status_19

  <bb 7> [local count: 1073741824]:
  # newSample_7 = PHI <0(2), 0(3), newSample_6(6)>
  # status_8 = PHI <status_14(2), status_14(3), status_19(6)>
  # DEBUG status => status_8
  # DEBUG newSample => newSample_7
  # DEBUG BEGIN_STMT
  if (status_8 == 0)
    goto <bb 8>; [33.00%]
  else
    goto <bb 9>; [67.00%]

  <bb 8> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Adc_StartGroupConversion (0);
  # DEBUG BEGIN_STMT
  s_started = 1;

  <bb 9> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  value ={v} {CLOBBER};
  return newSample_7;

}



;; Function Potentiometer_GetRaw (Potentiometer_GetRaw, funcdef_no=2, decl_uid=5530, cgraph_uid=3, symbol_order=6)

Modification phase of node Potentiometer_GetRaw/6
Potentiometer_GetRaw (uint16 * raw)
{
  _Bool s_valid.1_1;
  short unsigned int s_lastRaw.2_2;
  _Bool s_valid.4_3;
  int iftmp.3_4;
  boolean _9;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (raw_6(D) != 0B)
    goto <bb 3>; [70.00%]
  else
    goto <bb 5>; [30.00%]

  <bb 3> [local count: 751619281]:
  s_valid.1_1 = s_valid;
  if (s_valid.1_1 != 0)
    goto <bb 4>; [50.00%]
  else
    goto <bb 5>; [50.00%]

  <bb 4> [local count: 375809640]:
  # DEBUG BEGIN_STMT
  s_lastRaw.2_2 = s_lastRaw;
  *raw_6(D) = s_lastRaw.2_2;

  <bb 5> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (raw_6(D) != 0B)
    goto <bb 6>; [70.00%]
  else
    goto <bb 7>; [30.00%]

  <bb 6> [local count: 751619281]:
  s_valid.4_3 = s_valid;
  if (s_valid.4_3 != 0)
    goto <bb 8>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 7> [local count: 697932185]:

  <bb 8> [local count: 1073741824]:
  # iftmp.3_4 = PHI <1(6), 0(7)>
  _9 = (boolean) iftmp.3_4;
  return _9;

}


