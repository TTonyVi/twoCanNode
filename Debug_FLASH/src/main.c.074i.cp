
IPA constant propagation start:

IPA structures before propagation:

Jump functions:
  Jump functions of caller  main/4:
    callsite  main/4 -> Delay/2 : 
       param 0: CONST: 5000000
         value: 0x4c4b40, mask: 0x0
         Unknown VR
    callsite  main/4 -> Delay/2 : 
       param 0: CONST: 5000000
         value: 0x4c4b40, mask: 0x0
         Unknown VR
    callsite  main/4 -> RGB_LED_Init/3 : 
  Jump functions of caller  RGB_LED_Init/3:
  Jump functions of caller  Delay/2:

 Propagating constants:


overall_size: 42
 - context independent values, size: 7, time_benefit: 1.000000
     Decided to specialize for all known contexts, code not going to grow.

IPA lattices after all propagation:

Lattices:
  Node: main/4:
  Node: RGB_LED_Init/3:
  Node: Delay/2:
    param [0]: 5000000 [loc_time: 0, loc_size: 0, prop_time: 0, prop_size: 0]
         ctxs: VARIABLE
         Bits: value = 0x4c4b40, mask = 0x0
         volatile uint32_t [5000000, 5000000]
        AGGS VARIABLE

IPA decision stage:

 - Creating a specialized node of Delay/2 for all known contexts.
    replacing param #0 count with const 5000000
Propagated bits info for function Delay.constprop/5:
 param 0: value = 0x4c4b40, mask = 0x0
Propagated bits info for function Delay/2:
 param 0: value = 0x4c4b40, mask = 0x0

IPA constant propagation end

Reclaiming functions: Delay/2
Reclaiming variables:
Clearing address taken flags:
Symbol table:

Delay.constprop.0/5 (Delay.constprop) @06f99000
  Type: function definition analyzed
  Visibility:
  References: 
  Referring: 
  Clone of Delay/2
  Availability: local
  Function flags: count:118111600 (estimated locally) local optimize_size
  Called by: main/4 (1073741824 (estimated locally),101.00 per call) main/4 (1073741824 (estimated locally),101.00 per call) 
  Calls: 
main/4 (main) @06db4460
  Type: function definition analyzed
  Visibility: externally_visible public
  References: 
  Referring: 
  Availability: available
  Function flags: count:10631108 (estimated locally) body only_called_at_startup executed_once optimize_size
  Called by: 
  Calls: Delay.constprop.0/5 (1073741824 (estimated locally),101.00 per call) Delay.constprop.0/5 (1073741824 (estimated locally),101.00 per call) RGB_LED_Init/3 (10631108 (estimated locally),1.00 per call) 
RGB_LED_Init/3 (RGB_LED_Init) @06db41c0
  Type: function definition analyzed
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: local
  Function flags: count:1073741824 (estimated locally) body local executed_once optimize_size
  Called by: main/4 (10631108 (estimated locally),1.00 per call) 
  Calls: 
Delay/2 (Delay) @06df02a0
  Type: function
  Body removed by symtab_remove_unreachable_nodes
  Visibility: prevailing_def_ironly
  References: 
  Referring: 
  Availability: not_available
  Function flags: count:118111600 (estimated locally) body optimize_size
  Called by: 
  Calls: 
exit_code/0 (exit_code) @06a568b8
  Type: variable definition analyzed
  Visibility: force_output externally_visible public
  References: 
  Referring: 
  Availability: available
  Varpool flags: initialized

;; Function main (main, funcdef_no=3, decl_uid=6450, cgraph_uid=4, symbol_order=4) (executed once)

Modification phase of node main/4
main ()
{
  <bb 2> [local count: 10631108]:
  # DEBUG BEGIN_STMT
  RGB_LED_Init ();

  <bb 3> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  # DEBUG BEGIN_STMT
  MEM[(volatile uint8_t *)1076433693B] ={v} 1;
  # DEBUG BEGIN_STMT
  Delay (5000000);
  # DEBUG BEGIN_STMT
  MEM[(volatile uint8_t *)1076433693B] ={v} 0;
  # DEBUG BEGIN_STMT
  Delay (5000000);
  # DEBUG BEGIN_STMT

  <bb 4> [local count: 1073741824]:
  goto <bb 3>; [100.00%]

}


