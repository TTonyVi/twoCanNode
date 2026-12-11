
IPA constant propagation start:
Determining dynamic type for call: ResetReason_17 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_15, 0, &Position);
  Starting walk at: ResetReason_17 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_15, 0, &Position);
  instance pointer: &Position  Outer instance pointer: Position offset: 0 (bits) vtbl reference: 
Determining dynamic type for call: ResetReason_23 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_21, 1, &Position);
  Starting walk at: ResetReason_23 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_21, 1, &Position);
  instance pointer: &Position  Outer instance pointer: Position offset: 0 (bits) vtbl reference: 
  Function call may change dynamic type:Power_Ip_MC_RGM_ClearDesResetFlags (RegValue_13);
  Function call may change dynamic type:ResetReason_17 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_15, 0, &Position);

IPA structures before propagation:

Jump functions:
  Jump functions of caller  Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13:
    callsite  Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 -> Power_Ip_StartTimeout/9 : 
       no arg info
    callsite  Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 -> Power_Ip_TimeoutExpired/10 : 
       no arg info
    callsite  Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 -> Power_Ip_ReportPowerErrors/11 : 
       no arg info
  Jump functions of caller  Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12:
    callsite  Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 -> Power_Ip_StartTimeout/9 : 
       no arg info
    callsite  Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 -> Power_Ip_TimeoutExpired/10 : 
       no arg info
    callsite  Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 -> Power_Ip_ReportPowerErrors/11 : 
       no arg info
  Jump functions of caller  Power_Ip_ReportPowerErrors/11:
  Jump functions of caller  Power_Ip_TimeoutExpired/10:
  Jump functions of caller  Power_Ip_StartTimeout/9:
  Jump functions of caller  Power_Ip_MC_RGM_GetResetRawValue/8:
    callsite  Power_Ip_MC_RGM_GetResetRawValue/8 -> Power_Ip_MC_RGM_ClearDesResetFlags/4 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0x6006d759
         VR  [0, 1611061081]
    callsite  Power_Ip_MC_RGM_GetResetRawValue/8 -> Power_Ip_MC_RGM_ClearFesResetFlags/3 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0x60110259
         VR  [0, 1611727449]
  Jump functions of caller  Power_Ip_MC_RGM_GetResetReason/7:
    callsite  Power_Ip_MC_RGM_GetResetReason/7 -> Power_Ip_MC_RGM_ClearFesResetFlags/3 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0x60110259
         VR  [0, 1611727449]
    callsite  Power_Ip_MC_RGM_GetResetReason/7 -> Power_Ip_MC_RGM_CheckResetReason/6 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: CONST: 1
         value: 0x1, mask: 0x0
         Unknown VR
       param 2: UNKNOWN
         value: 0x0, mask: 0xfffffffc
         VR  [1, -1]
    callsite  Power_Ip_MC_RGM_GetResetReason/7 -> Power_Ip_MC_RGM_ClearDesResetFlags/4 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0x6006d759
         VR  [0, 1611061081]
    callsite  Power_Ip_MC_RGM_GetResetReason/7 -> Power_Ip_MC_RGM_CheckResetReason/6 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
       param 1: CONST: 0
         value: 0x0, mask: 0x0
         Unknown VR
       param 2: UNKNOWN
         Aggregate passed by reference:
           offset: 0, type: uint32, CONST: 0
         value: 0x0, mask: 0xfffffffc
         VR  [1, -1]
  Jump functions of caller  Power_Ip_MC_RGM_CheckResetReason/6:
  Jump functions of caller  Power_Ip_MC_RGM_ResetInit/5:
    callsite  Power_Ip_MC_RGM_ResetInit/5 -> Power_Ip_MC_RGM_ClearFesResetFlags/3 : 
       param 0: UNKNOWN
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Power_Ip_MC_RGM_ClearDesResetFlags/4:
    callsite  Power_Ip_MC_RGM_ClearDesResetFlags/4 -> Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR
  Jump functions of caller  Power_Ip_MC_RGM_ClearFesResetFlags/3:
    callsite  Power_Ip_MC_RGM_ClearFesResetFlags/3 -> Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 : 
       param 0: PASS THROUGH: 0, op nop_expr
         value: 0x0, mask: 0xffffffff
         Unknown VR

 Propagating constants:

Not considering Power_Ip_MC_RGM_ResetInit/5 for cloning; -fipa-cp-clone disabled.

overall_size: 199

IPA lattices after all propagation:

Lattices:
  Node: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x6006d759
         uint32 [0, 1611061081]
        AGGS VARIABLE
  Node: Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
  Node: Power_Ip_MC_RGM_GetResetRawValue/8:
  Node: Power_Ip_MC_RGM_GetResetReason/7:
  Node: Power_Ip_MC_RGM_CheckResetReason/6:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE
    param [1]: 1 [loc_time: 3, loc_size: 19, prop_time: 0, prop_size: 0]
               0 [loc_time: 3, loc_size: 19, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x1, mask = 0x1
         uint8 [0, 1]
        AGGS VARIABLE
    param [2]: VARIABLE
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0xfffffffc
         uint32 * [1B, +INF]
        AGGS VARIABLE
        ref offset 0: 0 [loc_time: 1, loc_size: 20, prop_time: 0, prop_size: 0]
  Node: Power_Ip_MC_RGM_ResetInit/5:
    param [0]: BOTTOM
         ctxs: BOTTOM
         Bits unusable (BOTTOM)
         int VARYING
        AGGS BOTTOM
  Node: Power_Ip_MC_RGM_ClearDesResetFlags/4:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits: value = 0x0, mask = 0x6006d759
         uint32 [0, 1611061081]
        AGGS VARIABLE
  Node: Power_Ip_MC_RGM_ClearFesResetFlags/3:
    param [0]: VARIABLE
         ctxs: VARIABLE
         Bits unusable (BOTTOM)
         int VARYING
        AGGS VARIABLE

IPA decision stage:

Propagated bits info for function Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13:
 param 0: value = 0x0, mask = 0x6006d759
Propagated bits info for function Power_Ip_MC_RGM_CheckResetReason/6:
 param 1: value = 0x1, mask = 0x1
 param 2: value = 0x0, mask = 0xfffffffc
Propagated bits info for function Power_Ip_MC_RGM_ClearDesResetFlags/4:
 param 0: value = 0x0, mask = 0x6006d759

IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (Power_Ip_MC_RGM_ClearDesResetFlags.part.0) @061207e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: Power_Ip_pxMC_RGM/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:114863530 (estimated locally) body local split_part optimize_size
  Called by: Power_Ip_MC_RGM_ClearDesResetFlags/4 (114863530 (estimated locally),0.33 per call) 
  Calls: Power_Ip_StartTimeout/9 (114863530 (estimated locally),1.00 per call) Power_Ip_TimeoutExpired/10 (1073741824 (estimated locally),9.35 per call) Power_Ip_ReportPowerErrors/11 (37904965 (estimated locally),0.33 per call) 
Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (Power_Ip_MC_RGM_ClearFesResetFlags.part.0) @06120a80
  Type: function definition analyzed
  Visibility: prevailing_def_ironly artificial
  References: Power_Ip_pxMC_RGM/2 (read) 
  Referring: 
  Availability: local
  Function flags: count:114863530 (estimated locally) body local split_part optimize_size
  Called by: Power_Ip_MC_RGM_ClearFesResetFlags/3 (114863530 (estimated locally),0.33 per call) 
  Calls: Power_Ip_StartTimeout/9 (114863530 (estimated locally),1.00 per call) Power_Ip_TimeoutExpired/10 (1073741824 (estimated locally),9.35 per call) Power_Ip_ReportPowerErrors/11 (37904965 (estimated locally),0.33 per call) 
Power_Ip_ReportPowerErrors/11 (Power_Ip_ReportPowerErrors) @05fc79a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (37904965 (estimated locally),0.33 per call) Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (37904965 (estimated locally),0.33 per call) 
  Calls: 
Power_Ip_TimeoutExpired/10 (Power_Ip_TimeoutExpired) @05fc78c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (1073741824 (estimated locally),9.35 per call) Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (1073741824 (estimated locally),9.35 per call) 
  Calls: 
Power_Ip_StartTimeout/9 (Power_Ip_StartTimeout) @05fc77e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (114863530 (estimated locally),1.00 per call) Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (114863530 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_RGM_GetResetRawValue/8 (Power_Ip_MC_RGM_GetResetRawValue) @05fc71c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Power_Ip_pxMC_RGM/2 (read) Power_Ip_u32FesResetStatus/1 (write) Power_Ip_u32FesResetStatus/1 (read) Power_Ip_pxMC_RGM/2 (read) Power_Ip_u32DesResetStatus/0 (write) Power_Ip_u32DesResetStatus/0 (read) 
  Referring: 
  Availability: available
  Function flags: count:65068752 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_RGM_ClearDesResetFlags/4 (32534376 (estimated locally),0.50 per call) Power_Ip_MC_RGM_ClearFesResetFlags/3 (32534376 (estimated locally),0.50 per call) 
Power_Ip_MC_RGM_GetResetReason/7 (Power_Ip_MC_RGM_GetResetReason) @060ab9a0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Power_Ip_pxMC_RGM/2 (read) Power_Ip_u32DesResetStatus/0 (write) Power_Ip_u32DesResetStatus/0 (read) Power_Ip_pxMC_RGM/2 (read) Power_Ip_u32FesResetStatus/1 (write) Power_Ip_u32FesResetStatus/1 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_RGM_ClearFesResetFlags/3 (536870913 (estimated locally),0.50 per call) Power_Ip_MC_RGM_CheckResetReason/6 (177167400 (estimated locally),0.16 per call) Power_Ip_MC_RGM_ClearDesResetFlags/4 (1073741824 (estimated locally),1.00 per call) Power_Ip_MC_RGM_CheckResetReason/6 (1073741824 (estimated locally),1.00 per call) 
Power_Ip_MC_RGM_CheckResetReason/6 (Power_Ip_MC_RGM_CheckResetReason) @060abee0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:46850978 (estimated locally) body local optimize_size
  Called by: Power_Ip_MC_RGM_GetResetReason/7 (177167400 (estimated locally),0.16 per call) Power_Ip_MC_RGM_GetResetReason/7 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
Power_Ip_MC_RGM_ResetInit/5 (Power_Ip_MC_RGM_ResetInit) @060abb60
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Power_Ip_pxMC_RGM/2 (read) Power_Ip_u32FesResetStatus/1 (write) Power_Ip_pxMC_RGM/2 (read) 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: Power_Ip_MC_RGM_ClearFesResetFlags/3 (354334800 (estimated locally),0.33 per call) 
Power_Ip_MC_RGM_ClearDesResetFlags/4 (Power_Ip_MC_RGM_ClearDesResetFlags) @060ab8c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:348071305 (estimated locally) body local optimize_size
  Called by: Power_Ip_MC_RGM_GetResetRawValue/8 (32534376 (estimated locally),0.50 per call) Power_Ip_MC_RGM_GetResetReason/7 (1073741824 (estimated locally),1.00 per call) 
  Calls: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (114863530 (estimated locally),0.33 per call) 
Power_Ip_MC_RGM_ClearFesResetFlags/3 (Power_Ip_MC_RGM_ClearFesResetFlags) @060ab620
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:348071305 (estimated locally) body local optimize_size
  Called by: Power_Ip_MC_RGM_GetResetRawValue/8 (32534376 (estimated locally),0.50 per call) Power_Ip_MC_RGM_GetResetReason/7 (536870913 (estimated locally),0.50 per call) Power_Ip_MC_RGM_ResetInit/5 (354334800 (estimated locally),0.33 per call) 
  Calls: Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (114863530 (estimated locally),0.33 per call) 
Power_Ip_pxMC_RGM/2 (Power_Ip_pxMC_RGM) @060a95e8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13 (read) Power_Ip_MC_RGM_GetResetReason/7 (read) Power_Ip_MC_RGM_GetResetReason/7 (read) Power_Ip_MC_RGM_ResetInit/5 (read) Power_Ip_MC_RGM_ClearFesResetFlags.part.0/12 (read) Power_Ip_MC_RGM_ResetInit/5 (read) Power_Ip_MC_RGM_GetResetRawValue/8 (read) Power_Ip_MC_RGM_GetResetRawValue/8 (read) 
  Availability: available
  Varpool flags: initialized read-only const-value-known
Power_Ip_u32FesResetStatus/1 (Power_Ip_u32FesResetStatus) @060a9558
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Power_Ip_MC_RGM_ResetInit/5 (write) Power_Ip_MC_RGM_GetResetReason/7 (write) Power_Ip_MC_RGM_GetResetReason/7 (read) Power_Ip_MC_RGM_GetResetRawValue/8 (write) Power_Ip_MC_RGM_GetResetRawValue/8 (read) 
  Availability: available
  Varpool flags:
Power_Ip_u32DesResetStatus/0 (Power_Ip_u32DesResetStatus) @060a94c8
  Type: variable definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: Power_Ip_MC_RGM_GetResetReason/7 (write) Power_Ip_MC_RGM_GetResetReason/7 (read) Power_Ip_MC_RGM_GetResetRawValue/8 (write) Power_Ip_MC_RGM_GetResetRawValue/8 (read) 
  Availability: available
  Varpool flags:

;; Function Power_Ip_MC_RGM_ClearFesResetFlags (Power_Ip_MC_RGM_ClearFesResetFlags, funcdef_no=0, decl_uid=6102, cgraph_uid=1, symbol_order=3)

Modification phase of node Power_Ip_MC_RGM_ClearFesResetFlags/3
Power_Ip_MC_RGM_ClearFesResetFlags (uint32 RegValue)
{
  <bb 2> [local count: 348071305]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG TimeoutOccurred => 0
  # DEBUG BEGIN_STMT
  # DEBUG RegValueTemp => RegValue_3(D)
  # DEBUG BEGIN_STMT
  if (RegValue_3(D) != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 114863530]:
  Power_Ip_MC_RGM_ClearFesResetFlags.part.0 (RegValue_3(D));

  <bb 4> [local count: 348071307]:
  return;

}



;; Function Power_Ip_MC_RGM_ClearDesResetFlags.part.0 (Power_Ip_MC_RGM_ClearDesResetFlags.part.0, funcdef_no=7, decl_uid=6249, cgraph_uid=11, symbol_order=13)

Modification phase of node Power_Ip_MC_RGM_ClearDesResetFlags.part.0/13
Adjusting mask for param 0 to 0x6006d759
Setting value range of param 0 (now 0) [0, 1611061081]
Power_Ip_MC_RGM_ClearDesResetFlags.part.0 (uint32 RegValue)
{
  uint32 StartTime;
  uint32 ElapsedTime;
  uint32 TimeoutTicks;
  boolean TimeoutOccurred;
  uint32 RegValueTemp;
  long unsigned int TimeoutTicks.10_1;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.11_3;
  long unsigned int _5;

  <bb 9> [local count: 114863530]:

  <bb 2> [local count: 114863530]:
  # DEBUG BEGIN_STMT
  Power_Ip_StartTimeout (&StartTime, &ElapsedTime, &TimeoutTicks, 50000);

  <bb 3> [local count: 1073741824]:
  # RegValueTemp_4 = PHI <RegValue_8(D)(2), RegValueTemp_6(5)>
  # DEBUG RegValueTemp => RegValueTemp_4
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  TimeoutTicks.10_1 = TimeoutTicks;
  TimeoutOccurred_2 = Power_Ip_TimeoutExpired (&StartTime, &ElapsedTime, TimeoutTicks.10_1);
  # DEBUG TimeoutOccurred => TimeoutOccurred_2
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.11_3 = Power_Ip_pxMC_RGM;
  Power_Ip_pxMC_RGM.11_3->DES ={v} RegValueTemp_4;
  # DEBUG BEGIN_STMT
  _5 ={v} Power_Ip_pxMC_RGM.11_3->DES;
  RegValueTemp_6 = _5 & 1611061081;
  # DEBUG RegValueTemp => RegValueTemp_6
  # DEBUG BEGIN_STMT
  if (RegValueTemp_6 != 0)
    goto <bb 4>; [94.50%]
  else
    goto <bb 6>; [5.50%]

  <bb 4> [local count: 1014686026]:
  if (TimeoutOccurred_2 != 0)
    goto <bb 6>; [5.50%]
  else
    goto <bb 5>; [94.50%]

  <bb 5> [local count: 958878296]:
  goto <bb 3>; [100.00%]

  <bb 6> [local count: 114863531]:
  # TimeoutOccurred_7 = PHI <TimeoutOccurred_2(3), TimeoutOccurred_2(4)>
  # DEBUG BEGIN_STMT
  if (TimeoutOccurred_7 != 0)
    goto <bb 7>; [33.00%]
  else
    goto <bb 8>; [67.00%]

  <bb 7> [local count: 37904965]:
  # DEBUG BEGIN_STMT
  Power_Ip_ReportPowerErrors (0, 255);

  <bb 8> [local count: 114863531]:
  StartTime ={v} {CLOBBER};
  ElapsedTime ={v} {CLOBBER};
  TimeoutTicks ={v} {CLOBBER};
  return;

}



;; Function Power_Ip_MC_RGM_ResetInit (Power_Ip_MC_RGM_ResetInit, funcdef_no=2, decl_uid=6068, cgraph_uid=3, symbol_order=5)

Modification phase of node Power_Ip_MC_RGM_ResetInit/5
Power_Ip_MC_RGM_ResetInit (const struct Power_Ip_MC_RGM_ConfigType * ConfigPtr)
{
  uint32 DesResetReason;
  uint32 FesResetReason;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.0_1;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.1_2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG FesResetReason => 0
  # DEBUG BEGIN_STMT
  # DEBUG DesResetReason => 0
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.0_1 = Power_Ip_pxMC_RGM;
  FesResetReason_11 ={v} Power_Ip_pxMC_RGM.0_1->FES;
  # DEBUG FesResetReason => FesResetReason_11
  # DEBUG BEGIN_STMT
  if (FesResetReason_11 != 0)
    goto <bb 3>; [33.00%]
  else
    goto <bb 4>; [67.00%]

  <bb 3> [local count: 354334800]:
  # DEBUG BEGIN_STMT
  Power_Ip_u32FesResetStatus = FesResetReason_11;
  # DEBUG BEGIN_STMT
  Power_Ip_MC_RGM_ClearFesResetFlags (FesResetReason_11);

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.1_2 = Power_Ip_pxMC_RGM;
  _3 = ConfigPtr_14(D)->FuncResetOpt;
  Power_Ip_pxMC_RGM.1_2->FERD ={v} _3;
  # DEBUG BEGIN_STMT
  DesResetReason_16 ={v} Power_Ip_pxMC_RGM.1_2->DES;
  # DEBUG DesResetReason => DesResetReason_16
  # DEBUG BEGIN_STMT
  if (DesResetReason_16 != 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 6>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _4 = ConfigPtr_14(D)->FesThresholdReset;
  Power_Ip_pxMC_RGM.1_2->FRET ={v} _4;

  <bb 6> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  _5 = DesResetReason_16 & 1;
  if (_5 != 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _6 = ConfigPtr_14(D)->DesThresholdReset;
  Power_Ip_pxMC_RGM.1_2->DRET ={v} _6;

  <bb 8> [local count: 1073741824]:
  return;

}



;; Function Power_Ip_MC_RGM_GetResetReason (Power_Ip_MC_RGM_GetResetReason, funcdef_no=4, decl_uid=6070, cgraph_uid=5, symbol_order=7)

Modification phase of node Power_Ip_MC_RGM_GetResetReason/7
Power_Ip_MC_RGM_GetResetReason ()
{
  uint32 Position;
  uint32 ActiveValue;
  uint32 RegValue;
  Power_Ip_ResetType ResetReason;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.8_1;
  long unsigned int _2;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.9_3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG ResetReason => 25
  # DEBUG BEGIN_STMT
  # DEBUG RegValue => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Position = 0;
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.8_1 = Power_Ip_pxMC_RGM;
  _2 ={v} Power_Ip_pxMC_RGM.8_1->DES;
  RegValue_13 = _2 & 1611061081;
  # DEBUG RegValue => RegValue_13
  # DEBUG BEGIN_STMT
  if (RegValue_13 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Power_Ip_u32DesResetStatus = RegValue_13;

  <bb 4> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  ActiveValue_15 = Power_Ip_u32DesResetStatus;
  # DEBUG ActiveValue => ActiveValue_15
  # DEBUG BEGIN_STMT
  ResetReason_17 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_15, 0, &Position);
  # DEBUG ResetReason => ResetReason_17
  # DEBUG BEGIN_STMT
  Power_Ip_MC_RGM_ClearDesResetFlags (RegValue_13);
  # DEBUG BEGIN_STMT
  if (RegValue_13 == 0)
    goto <bb 5>; [50.00%]
  else
    goto <bb 10>; [50.00%]

  <bb 5> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.9_3 = Power_Ip_pxMC_RGM;
  _4 ={v} Power_Ip_pxMC_RGM.9_3->FES;
  RegValue_19 = _4 & 1611727449;
  # DEBUG RegValue => RegValue_19
  # DEBUG BEGIN_STMT
  if (RegValue_19 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 7>; [50.00%]

  <bb 6> [local count: 268435456]:
  # DEBUG BEGIN_STMT
  Power_Ip_u32FesResetStatus = RegValue_19;

  <bb 7> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  ActiveValue_21 = Power_Ip_u32FesResetStatus;
  # DEBUG ActiveValue => ActiveValue_21
  # DEBUG BEGIN_STMT
  if (ActiveValue_21 != 0)
    goto <bb 8>; [33.00%]
  else
    goto <bb 9>; [67.00%]

  <bb 8> [local count: 177167400]:
  # DEBUG BEGIN_STMT
  ResetReason_23 = Power_Ip_MC_RGM_CheckResetReason (ActiveValue_21, 1, &Position);
  # DEBUG ResetReason => ResetReason_23

  <bb 9> [local count: 536870913]:
  # ResetReason_5 = PHI <ResetReason_17(7), ResetReason_23(8)>
  # DEBUG ResetReason => ResetReason_5
  # DEBUG BEGIN_STMT
  Power_Ip_MC_RGM_ClearFesResetFlags (RegValue_19);

  <bb 10> [local count: 1073741824]:
  # ResetReason_6 = PHI <ResetReason_17(4), ResetReason_5(9)>
  # DEBUG ResetReason => ResetReason_6
  # DEBUG BEGIN_STMT
  Position ={v} {CLOBBER};
  return ResetReason_6;

}



;; Function Power_Ip_MC_RGM_GetResetRawValue (Power_Ip_MC_RGM_GetResetRawValue, funcdef_no=5, decl_uid=6072, cgraph_uid=6, symbol_order=8)

Modification phase of node Power_Ip_MC_RGM_GetResetRawValue/8
Power_Ip_MC_RGM_GetResetRawValue ()
{
  uint32 Position;
  uint32 DynamicMask;
  uint32 Index;
  uint32 ActiveValue;
  uint32 RegValue;
  uint32 RawReset;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.13_1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  struct Power_Ip_MC_RGM_Type * Power_Ip_pxMC_RGM.14_6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;

  <bb 2> [local count: 65068752]:
  # DEBUG BEGIN_STMT
  # DEBUG RawReset => 0
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.13_1 = Power_Ip_pxMC_RGM;
  _2 ={v} Power_Ip_pxMC_RGM.13_1->FES;
  RegValue_31 = _2 & 1611727449;
  # DEBUG RegValue => RegValue_31
  # DEBUG BEGIN_STMT
  if (RegValue_31 != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 32534376]:
  # DEBUG BEGIN_STMT
  Power_Ip_u32FesResetStatus = RegValue_31;

  <bb 4> [local count: 65068752]:
  # DEBUG BEGIN_STMT
  # DEBUG ResetMask => 1611727577
  # DEBUG BEGIN_STMT
  ActiveValue_33 = Power_Ip_u32FesResetStatus;
  # DEBUG ActiveValue => ActiveValue_33
  # DEBUG BEGIN_STMT
  if (ActiveValue_33 != 0)
    goto <bb 24>; [50.00%]
  else
    goto <bb 12>; [50.00%]

  <bb 24> [local count: 32534376]:
  goto <bb 10>; [100.00%]

  <bb 5> [local count: 1041207449]:
  # DEBUG BEGIN_STMT
  DynamicMask_35 = 1 << Index_19;
  # DEBUG DynamicMask => DynamicMask_35
  # DEBUG BEGIN_STMT
  _3 = DynamicMask_35 & 1611727577;
  if (_3 != 0)
    goto <bb 6>; [50.00%]
  else
    goto <bb 9>; [50.00%]

  <bb 6> [local count: 520603724]:
  # DEBUG BEGIN_STMT
  _4 = ActiveValue_33 & DynamicMask_35;
  if (_4 != 0)
    goto <bb 7>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 7> [local count: 260301862]:
  # DEBUG BEGIN_STMT
  _5 = 1 << Position_22;
  RawReset_36 = _5 | RawReset_13;
  # DEBUG RawReset => RawReset_36

  <bb 8> [local count: 520603724]:
  # RawReset_11 = PHI <RawReset_13(6), RawReset_36(7)>
  # DEBUG RawReset => RawReset_11
  # DEBUG BEGIN_STMT
  Position_37 = Position_22 + 1;
  # DEBUG Position => Position_37

  <bb 9> [local count: 1041207449]:
  # RawReset_12 = PHI <RawReset_13(5), RawReset_11(8)>
  # Position_21 = PHI <Position_22(5), Position_37(8)>
  # DEBUG Position => Position_21
  # DEBUG RawReset => RawReset_12
  # DEBUG BEGIN_STMT
  Index_38 = Index_19 + 1;
  # DEBUG Index => Index_38

  <bb 10> [local count: 1073741824]:
  # RawReset_13 = PHI <RawReset_12(9), 0(24)>
  # Index_19 = PHI <Index_38(9), 0(24)>
  # Position_22 = PHI <Position_21(9), 0(24)>
  # DEBUG Position => Position_22
  # DEBUG Index => Index_19
  # DEBUG RawReset => RawReset_13
  # DEBUG BEGIN_STMT
  if (Index_19 != 32)
    goto <bb 5>; [96.97%]
  else
    goto <bb 11>; [3.03%]

  <bb 11> [local count: 32534376]:
  # RawReset_47 = PHI <RawReset_13(10)>
  # DEBUG BEGIN_STMT
  Power_Ip_MC_RGM_ClearFesResetFlags (RegValue_31);

  <bb 12> [local count: 65068752]:
  # RawReset_14 = PHI <0(4), RawReset_47(11)>
  # DEBUG RawReset => RawReset_14
  # DEBUG BEGIN_STMT
  Power_Ip_pxMC_RGM.14_6 = Power_Ip_pxMC_RGM;
  _7 ={v} Power_Ip_pxMC_RGM.14_6->DES;
  RegValue_39 = _7 & 1611061081;
  # DEBUG RegValue => RegValue_39
  # DEBUG BEGIN_STMT
  if (RegValue_39 != 0)
    goto <bb 13>; [50.00%]
  else
    goto <bb 14>; [50.00%]

  <bb 13> [local count: 32534376]:
  # DEBUG BEGIN_STMT
  Power_Ip_u32DesResetStatus = RegValue_39;

  <bb 14> [local count: 65068752]:
  # DEBUG BEGIN_STMT
  ActiveValue_41 = Power_Ip_u32DesResetStatus;
  # DEBUG ActiveValue => ActiveValue_41
  # DEBUG BEGIN_STMT
  if (ActiveValue_41 != 0)
    goto <bb 23>; [50.00%]
  else
    goto <bb 22>; [50.00%]

  <bb 23> [local count: 32534376]:
  goto <bb 20>; [100.00%]

  <bb 15> [local count: 1041207449]:
  # DEBUG BEGIN_STMT
  DynamicMask_43 = 1 << Index_20;
  # DEBUG DynamicMask => DynamicMask_43
  # DEBUG BEGIN_STMT
  _8 = DynamicMask_43 & 1611061081;
  if (_8 != 0)
    goto <bb 16>; [50.00%]
  else
    goto <bb 19>; [50.00%]

  <bb 16> [local count: 520603724]:
  # DEBUG BEGIN_STMT
  _9 = ActiveValue_41 & DynamicMask_43;
  if (_9 != 0)
    goto <bb 17>; [50.00%]
  else
    goto <bb 18>; [50.00%]

  <bb 17> [local count: 260301862]:
  # DEBUG BEGIN_STMT
  _10 = 1 << Position_24;
  RawReset_44 = _10 | RawReset_17;
  # DEBUG RawReset => RawReset_44

  <bb 18> [local count: 520603724]:
  # RawReset_15 = PHI <RawReset_17(16), RawReset_44(17)>
  # DEBUG RawReset => RawReset_15
  # DEBUG BEGIN_STMT
  Position_45 = Position_24 + 1;
  # DEBUG Position => Position_45

  <bb 19> [local count: 1041207449]:
  # RawReset_16 = PHI <RawReset_17(15), RawReset_15(18)>
  # Position_23 = PHI <Position_24(15), Position_45(18)>
  # DEBUG Position => Position_23
  # DEBUG RawReset => RawReset_16
  # DEBUG BEGIN_STMT
  Index_46 = Index_20 + 1;
  # DEBUG Index => Index_46

  <bb 20> [local count: 1073741824]:
  # RawReset_17 = PHI <RawReset_16(19), RawReset_14(23)>
  # Index_20 = PHI <Index_46(19), 0(23)>
  # Position_24 = PHI <Position_23(19), 15(23)>
  # DEBUG Position => Position_24
  # DEBUG Index => Index_20
  # DEBUG RawReset => RawReset_17
  # DEBUG BEGIN_STMT
  if (Index_20 != 32)
    goto <bb 15>; [96.97%]
  else
    goto <bb 21>; [3.03%]

  <bb 21> [local count: 32534376]:
  # RawReset_29 = PHI <RawReset_17(20)>
  # DEBUG BEGIN_STMT
  Power_Ip_MC_RGM_ClearDesResetFlags (RegValue_39);

  <bb 22> [local count: 65068752]:
  # RawReset_18 = PHI <RawReset_14(14), RawReset_29(21)>
  # DEBUG RawReset => RawReset_18
  # DEBUG BEGIN_STMT
  return RawReset_18;

}


