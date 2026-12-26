
/* ==== FUN_0040b510 @ 0040b510 ==== 
 * signature: undefined __watcall FUN_0040b510(int param_1)
 * body: 0040b510-0040b54e
 */

void __watcall FUN_0040b510(int param_1)

{
  int iVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  iVar1 = FUN_0040c030(in_stack_00000004);
  do {
    if (iVar1 == DAT_0043eaa4) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar1 * 0x1c));
  } while (pHVar2 == (HWND)0x0);
  return;
}


