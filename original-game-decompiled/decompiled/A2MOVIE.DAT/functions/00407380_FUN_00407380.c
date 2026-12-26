
/* ==== FUN_00407380 @ 00407380 ==== 
 * signature: undefined __watcall FUN_00407380(int param_1)
 * body: 00407380-004073c0;004073c2-004073c5
 */

void __watcall FUN_00407380(int param_1)

{
  char *in_stack_00000004;
  
  if (DAT_0043e9dc != (char *)0x0) {
    FUN_00408230(DAT_0043e9dc);
  }
  if ((0 < (int)in_stack_00000004) && ((int)in_stack_00000004 < 3)) {
    DAT_0042e124 = in_stack_00000004;
    return;
  }
  FUN_00408230(in_stack_00000004);
  return;
}


