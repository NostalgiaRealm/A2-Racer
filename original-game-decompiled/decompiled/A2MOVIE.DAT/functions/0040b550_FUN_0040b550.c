
/* ==== FUN_0040b550 @ 0040b550 ==== 
 * signature: undefined __watcall FUN_0040b550(int param_1)
 * body: 0040b550-0040b574;0040b576-0040b58e
 */

void __watcall FUN_0040b550(int param_1)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = FUN_0040c030(in_stack_00000004);
  do {
    iVar3 = DAT_0043eaa4;
    if (iVar1 != 0) {
      iVar3 = iVar1 + -1;
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_0043eaa8 + 0x18 + iVar3 * 0x1c));
    iVar1 = iVar3;
  } while (pHVar2 == (HWND)0x0);
  return;
}


