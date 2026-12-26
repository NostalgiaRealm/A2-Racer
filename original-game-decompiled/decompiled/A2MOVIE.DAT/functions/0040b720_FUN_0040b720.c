
/* ==== FUN_0040b720 @ 0040b720 ==== 
 * signature: undefined __watcall FUN_0040b720(int param_1)
 * body: 0040b720-0040b798
 */

void __watcall FUN_0040b720(int param_1)

{
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  if (DAT_0043eaa8 == 0) {
    FUN_00408230((char *)0x0);
  }
  EnableWindow(*(HWND *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c),0);
  return;
}


