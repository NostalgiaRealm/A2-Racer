
/* ==== FUN_0040bf40 @ 0040bf40 ==== 
 * signature: undefined4 __watcall FUN_0040bf40(int param_1)
 * body: 0040bf40-0040bf8c
 */

undefined4 __watcall FUN_0040bf40(int param_1)

{
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c);
}


