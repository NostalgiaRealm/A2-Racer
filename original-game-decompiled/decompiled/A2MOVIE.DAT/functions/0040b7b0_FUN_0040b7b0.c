
/* ==== FUN_0040b7b0 @ 0040b7b0 ==== 
 * signature: undefined __watcall FUN_0040b7b0(int param_1)
 * body: 0040b7b0-0040b824
 */

void __watcall FUN_0040b7b0(int param_1)

{
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  if (DAT_0043eaa8 == 0) {
    FUN_00408230((char *)0x0);
  }
  SetFocus(*(HWND *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c));
  return;
}


