
/* ==== FUN_0040bea0 @ 0040bea0 ==== 
 * signature: undefined4 __watcall FUN_0040bea0(int param_1)
 * body: 0040bea0-0040bedf;0040bee1-0040beec
 */

undefined4 __watcall FUN_0040bea0(int param_1)

{
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 8 + (int)in_stack_00000004 * 0x1c);
}


