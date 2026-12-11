Creating summary for main/4:


Creating summary for RGB_LED_Init/3:


Creating summary for Delay/2:
  Descriptor for parameter 0 countD.6440
    not a candidate for splitting



========== IPA-SRA IPA stage ==========

Summary for node Delay.constprop/5:
  Descriptor for parameter 0:
    not a candidate for splitting


Summary for node main/4:
  Returns value
  No parameter information. 

  Summary for edge main/4->Delay.constprop/5:
    return value ignored
  Summary for edge main/4->Delay.constprop/5:
    return value ignored
  Summary for edge main/4->RGB_LED_Init/3:
    return value ignored

Summary for node RGB_LED_Init/3:
  No parameter information. 



Function main/4 disqualified because it cannot be made local.

========== IPA-SRA decisions ==========

========== IPA SRA IPA analysis done ==========


Reclaiming functions:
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


RGB_LED_Init ()
{
  long unsigned int _1;
  long unsigned int _2;
  long unsigned int _3;
  long unsigned int _4;
  long unsigned int _5;
  long unsigned int _6;
  long unsigned int _7;
  long unsigned int _8;
  long unsigned int _9;
  long unsigned int _10;
  long unsigned int _11;
  long unsigned int _12;

  <bb 2> [local count: 1073741824]:
  # DEBUG BEGIN_STMT
  MEM[(volatile uint8_t *)1076433694B] ={v} 0;
  # DEBUG BEGIN_STMT
  MEM[(volatile uint8_t *)1076433693B] ={v} 0;
  # DEBUG BEGIN_STMT
  MEM[(volatile uint8_t *)1076433692B] ={v} 0;
  # DEBUG BEGIN_STMT
  _1 ={v} MEM[(volatile uint32_t *)1076429492B];
  _2 = _1 & 4294967280;
  MEM[(volatile uint32_t *)1076429492B] ={v} _2;
  # DEBUG BEGIN_STMT
  _3 ={v} MEM[(volatile uint32_t *)1076429496B];
  _4 = _3 & 4294967280;
  MEM[(volatile uint32_t *)1076429496B] ={v} _4;
  # DEBUG BEGIN_STMT
  _5 ={v} MEM[(volatile uint32_t *)1076429500B];
  _6 = _5 & 4294967280;
  MEM[(volatile uint32_t *)1076429500B] ={v} _6;
  # DEBUG BEGIN_STMT
  _7 ={v} MEM[(volatile uint32_t *)1076429492B];
  _8 = _7 | 2097152;
  MEM[(volatile uint32_t *)1076429492B] ={v} _8;
  # DEBUG BEGIN_STMT
  _9 ={v} MEM[(volatile uint32_t *)1076429496B];
  _10 = _9 | 2097152;
  MEM[(volatile uint32_t *)1076429496B] ={v} _10;
  # DEBUG BEGIN_STMT
  _11 ={v} MEM[(volatile uint32_t *)1076429500B];
  _12 = _11 | 2097152;
  MEM[(volatile uint32_t *)1076429500B] ={v} _12;
  return;

}


