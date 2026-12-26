
/* ==== FUN_00422fb0 @ 00422fb0 ==== 
 * signature: undefined __watcall FUN_00422fb0(undefined * * param_1)
 * body: 00422fb0-0042300a
 */

void __watcall FUN_00422fb0(undefined **param_1)

{
  undefined **in_stack_00000004;
  
  VirtualFree(in_stack_00000004[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0043d3a8 == in_stack_00000004) {
    PTR_LOOP_0043d3a8 = in_stack_00000004[1];
  }
  if (in_stack_00000004 != &PTR_LOOP_0043b388) {
    *(undefined **)in_stack_00000004[1] = *in_stack_00000004;
    *(undefined **)(*in_stack_00000004 + 4) = in_stack_00000004[1];
    HeapFree(DAT_00440a64,0,in_stack_00000004);
    return;
  }
  DAT_0043b398 = 0xffffffff;
  return;
}


