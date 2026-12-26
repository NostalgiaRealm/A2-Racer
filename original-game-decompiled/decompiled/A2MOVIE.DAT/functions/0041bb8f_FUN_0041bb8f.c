
/* ==== FUN_0041bb8f @ 0041bb8f ==== 
 * signature: undefined __watcall FUN_0041bb8f(int param_1)
 * body: 0041bb8f-0041bbd8
 */

void __watcall FUN_0041bb8f(int param_1)

{
  int in_stack_00000004;
  
  if (DAT_0043f424 == '\0') {
    FUN_00408230((char *)CONCAT31((int3)((uint)param_1 >> 8),DAT_0043f424));
  }
  if (*(int *)(in_stack_00000004 + 0x18) == 0) {
    FUN_00408230((char *)0x0);
  }
  DestroyWindow(*(HWND *)(in_stack_00000004 + 0x18));
  return;
}


