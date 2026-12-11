
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  OsIf_Init/10:
  Jump functions of caller  Platform_Init/9:
  Jump functions of caller  Port_Init/8:
  Jump functions of caller  Mcu_SetMode/7:
  Jump functions of caller  Mcu_DistributePllClock/6:
  Jump functions of caller  Mcu_GetPllStatus/5:
  Jump functions of caller  Mcu_InitClock/4:
  Jump functions of caller  Mcu_Init/2:
  Jump functions of caller  EcuInit_Init/1:
    callsite  EcuInit_Init/1 -> OsIf_Init/10 : 
       no arg info
    callsite  EcuInit_Init/1 -> Platform_Init/9 : 
       no arg info
    callsite  EcuInit_Init/1 -> Port_Init/8 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_SetMode/7 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_DistributePllClock/6 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_GetPllStatus/5 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_GetPllStatus/5 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_InitClock/4 : 
       no arg info
    callsite  EcuInit_Init/1 -> Mcu_Init/2 : 
       no arg info

 Propagating constants:


overall_size: 30

IPA lattices after all propagation:

Lattices:
  Node: EcuInit_Init/1:

IPA decision stage:


IPA constant propagation end

Reclaiming functions:
Reclaiming variables:
Clearing address taken flags:
Symbol table:

OsIf_Init/10 (OsIf_Init) @095fc620
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
Platform_Init/9 (Platform_Init) @095fc540
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
Port_Init/8 (Port_Init) @095fc460
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
Mcu_SetMode/7 (Mcu_SetMode) @095fc380
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
Mcu_DistributePllClock/6 (Mcu_DistributePllClock) @095fc2a0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (14006618 (estimated locally),0.10 per call) 
  Calls: 
Mcu_GetPllStatus/5 (Mcu_GetPllStatus) @095fc1c0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (69202658 (estimated locally),0.50 per call) EcuInit_Init/1 (1073741824 (estimated locally),7.76 per call) 
  Calls: 
Mcu_InitClock/4 (Mcu_InitClock) @095fc0e0
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
Mcu_Config_BOARD_InitPeripherals/3 (Mcu_Config_BOARD_InitPeripherals) @095f6f30
  Type: variable
  Body removed by symtab_remove_unreachable_nodes
  Visibility: external public
  References: 
  Referring: EcuInit_Init/1 (addr) 
  Availability: not_available
  Varpool flags: read-only
Mcu_Init/2 (Mcu_Init) @095fc000
  Type: function
  Visibility: external public
  References: 
  Referring: 
  Availability: not_available
  Function flags: optimize_size
  Called by: EcuInit_Init/1 (138405316 (estimated locally),1.00 per call) 
  Calls: 
EcuInit_Init/1 (EcuInit_Init) @09552c40
  Type: function definition analyzed
  Visibility: externally_visible public
  References: Mcu_Config_BOARD_InitPeripherals/3 (addr) 
  Referring: 
  Availability: available
  Function flags: count:138405316 (estimated locally) body optimize_size
  Called by: 
  Calls: OsIf_Init/10 (138405316 (estimated locally),1.00 per call) Platform_Init/9 (138405316 (estimated locally),1.00 per call) Port_Init/8 (138405316 (estimated locally),1.00 per call) Mcu_SetMode/7 (138405316 (estimated locally),1.00 per call) Mcu_DistributePllClock/6 (14006618 (estimated locally),0.10 per call) Mcu_GetPllStatus/5 (69202658 (estimated locally),0.50 per call) Mcu_GetPllStatus/5 (1073741824 (estimated locally),7.76 per call) Mcu_InitClock/4 (138405316 (estimated locally),1.00 per call) Mcu_Init/2 (138405316 (estimated locally),1.00 per call) 

;; Function EcuInit_Init (EcuInit_Init, funcdef_no=1, decl_uid=5526, cgraph_uid=2, symbol_order=1)

Modification phase of node EcuInit_Init/1
EcuInit_Init ()
{
  uint32 polls;
  Std_ReturnType result;
  unsigned char _1;
  <unnamed type> _2;
  <unnamed type> _3;

  <bb 2> [local count: 138405316]:
  # DEBUG BEGIN_STMT
  # DEBUG result => 0
  # DEBUG BEGIN_STMT
  # DEBUG polls => 0
  # DEBUG BEGIN_STMT
  Mcu_Init (&Mcu_Config_BOARD_InitPeripherals);
  # DEBUG BEGIN_STMT
  _1 = Mcu_InitClock (0);
  if (_1 == 0)
    goto <bb 9>; [50.00%]
  else
    goto <bb 8>; [50.00%]

  <bb 9> [local count: 69202658]:
  goto <bb 4>; [100.00%]

  <bb 3> [local count: 1004539167]:
  # DEBUG BEGIN_STMT
  polls_12 = polls_5 + 1;
  # DEBUG polls => polls_12

  <bb 4> [local count: 1073741824]:
  # polls_5 = PHI <polls_12(3), 0(9)>
  # DEBUG polls => polls_5
  # DEBUG BEGIN_STMT
  _2 = Mcu_GetPllStatus ();
  if (_2 != 51)
    goto <bb 5>; [94.50%]
  else
    goto <bb 6>; [5.50%]

  <bb 5> [local count: 1014686026]:
  if (polls_5 != 100000)
    goto <bb 3>; [99.00%]
  else
    goto <bb 6>; [1.00%]

  <bb 6> [local count: 69202658]:
  # DEBUG BEGIN_STMT
  _3 = Mcu_GetPllStatus ();
  if (_3 == 51)
    goto <bb 7>; [20.24%]
  else
    goto <bb 8>; [79.76%]

  <bb 7> [local count: 14006618]:
  # DEBUG BEGIN_STMT
  Mcu_DistributePllClock ();

  <bb 8> [local count: 138405316]:
  # result_4 = PHI <1(6), 1(2), 0(7)>
  # DEBUG result => result_4
  # DEBUG BEGIN_STMT
  Mcu_SetMode (0);
  # DEBUG BEGIN_STMT
  Port_Init (0B);
  # DEBUG BEGIN_STMT
  Platform_Init (0B);
  # DEBUG BEGIN_STMT
  OsIf_Init (0B);
  # DEBUG BEGIN_STMT
  return result_4;

}


