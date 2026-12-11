Creating summary for System_Ip_GetPlatformRevision/8:


Creating summary for System_Ip_ClearWriteAbortFlag/7:


Creating summary for System_Ip_ConfigIrq/6:
  Descriptor for parameter 0 eIrqD.9035
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1 bEnableD.9036
    (locally) unused
    not a candidate for splitting


Creating summary for System_Ip_SetAhbSlavePriority/5:
  Descriptor for parameter 0 bPriorityD.9032
    (locally) unused
    not a candidate for splitting


Creating summary for System_Ip_ConfigIrqPrivileged/2:
  Descriptor for parameter 0 eIrqD.9021
    not a candidate for splitting
  Descriptor for parameter 1 bEnableD.9022
    not a candidate for splitting


Creating summary for System_Ip_SetAhbSlavePriorityPrivileged/1:
  Descriptor for parameter 0 bPriorityD.9018
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node System_Ip_GetPlatformRevision/8:
  Returns value
  No parameter information. 


Summary for node System_Ip_ClearWriteAbortFlag/7:
  No parameter information. 


Summary for node System_Ip_ConfigIrq/6:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting
  Descriptor for parameter 1:
    (locally) unused
    not a candidate for splitting

  Summary for edge System_Ip_ConfigIrq/6->System_Ip_ConfigIrqPrivileged/2:
    return value ignored
    Parameter 0:
      Scalar param sources: 0
    Parameter 1:
      Scalar param sources: 1

Summary for node System_Ip_SetAhbSlavePriority/5:
  Descriptor for parameter 0:
    (locally) unused
    not a candidate for splitting

  Summary for edge System_Ip_SetAhbSlavePriority/5->System_Ip_SetAhbSlavePriorityPrivileged/1:
    return value ignored
    Parameter 0:
      Scalar param sources: 0

Summary for node System_Ip_ConfigIrqPrivileged/2:
  Descriptor for parameter 0:
    not a candidate for splitting
  Descriptor for parameter 1:
    not a candidate for splitting


Summary for node System_Ip_SetAhbSlavePriorityPrivileged/1:
  Descriptor for parameter 0:
    not a candidate for splitting



Function System_Ip_SetAhbSlavePriority/5 disqualified because it cannot be made local.
Function System_Ip_ConfigIrq/6 disqualified because it cannot be made local.
Function System_Ip_ClearWriteAbortFlag/7 disqualified because it cannot be made local.
Function System_Ip_GetPlatformRevision/8 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

System_Ip_GetPlatformRevision/8 (System_Ip_GetPlatformRevision) @0713e1c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
System_Ip_ClearWriteAbortFlag/7 (System_Ip_ClearWriteAbortFlag) @07139e00
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: 
System_Ip_ConfigIrq/6 (System_Ip_ConfigIrq) @071398c0
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: System_Ip_ConfigIrqPrivileged/2 (1073741824 (estimated locally),1.00 per call) 
System_Ip_SetAhbSlavePriority/5 (System_Ip_SetAhbSlavePriority) @07139380
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:1073741824 (estimated locally) body optimize_size
  Called by: 
  Calls: System_Ip_SetAhbSlavePriorityPrivileged/1 (1073741824 (estimated locally),1.00 per call) 
System_Ip_ConfigIrqPrivileged/2 (System_Ip_ConfigIrqPrivileged) @071397e0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: System_Ip_ConfigIrq/6 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
System_Ip_SetAhbSlavePriorityPrivileged/1 (System_Ip_SetAhbSlavePriorityPrivileged) @07139540
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local optimize_size
  Called by: System_Ip_SetAhbSlavePriority/5 (1073741824 (estimated locally),1.00 per call) 
  Calls: 
System_Ip_GetPlatformRevision ()
{
  short unsigned int _2;
  long unsigned int _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG INLINE_ENTRY System_Ip_GetPlatformRevisionPrivileged
  # DEBUG BEGIN_STMT
  _2 ={v} MEM[(struct MCM_CM7_Type *)3758620672B].PLREV;
  _3 = (long unsigned int) _2;
  return _3;

}


System_Ip_ClearWriteAbortFlag ()
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG INLINE_ENTRY System_Ip_ClearWriteAbortFlagPrivileged
  # DEBUG BEGIN_STMT
  MEM[(struct MCM_CM7_Type *)3758620672B].ISCR ={v} 32;
  return;

}


System_Ip_ConfigIrq (System_Ip_IrqType eIrq, boolean bEnable)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  System_Ip_ConfigIrqPrivileged (eIrq_2(D), bEnable_3(D));
  return;

}


System_Ip_SetAhbSlavePriority (boolean bPriority)
{
  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  System_Ip_SetAhbSlavePriorityPrivileged (bPriority_2(D));
  return;

}


System_Ip_ConfigIrqPrivileged (System_Ip_IrqType eIrq, boolean bEnable)
{
  uint32 regValTemp;
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  regValTemp_6 ={v} MEM[(struct MCM_CM7_Type *)3758620672B].ISCR;
  # DEBUG regValTemp => regValTemp_6
  # DEBUG BEGIN_STMT
  regValTemp_7 = regValTemp_6 & 4294967263;
  # DEBUG regValTemp => regValTemp_7
  # DEBUG BEGIN_STMT
  if (bEnable_8(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _1 = 1 << eIrq_9(D);
  regValTemp_11 = _1 | regValTemp_7;
  # DEBUG regValTemp => regValTemp_11
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _2 = 1 << eIrq_9(D);
  _3 = ~_2;
  regValTemp_10 = _3 & regValTemp_7;
  # DEBUG regValTemp => regValTemp_10

  <bb 5> [local count: 1073741824]:
  # regValTemp_4 = PHI <regValTemp_11(3), regValTemp_10(4)>
  # DEBUG regValTemp => regValTemp_4
  # DEBUG BEGIN_STMT
  MEM[(struct MCM_CM7_Type *)3758620672B].ISCR ={v} regValTemp_4;
  return;

}


System_Ip_SetAhbSlavePriorityPrivileged (boolean bPriority)
{
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  if (bPriority_6(D) != 0)
    goto <bb 3>; [50.00%]
  else
    goto <bb 4>; [50.00%]

  <bb 3> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _1 ={v} MEM[(struct MCM_CM7_Type *)3758620672B].CPCR;
  _2 = _1 | 134217728;
  MEM[(struct MCM_CM7_Type *)3758620672B].CPCR ={v} _2;
  goto <bb 5>; [100.00%]

  <bb 4> [local count: 536870913]:
  # DEBUG BEGIN_STMT
  _3 ={v} MEM[(struct MCM_CM7_Type *)3758620672B].CPCR;
  _4 = _3 & 4160749567;
  MEM[(struct MCM_CM7_Type *)3758620672B].CPCR ={v} _4;

  <bb 5> [local count: 1073741824]:
  return;

}


