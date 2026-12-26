
/* ==== FUN_00410750 @ 00410750 ==== 
 * signature: undefined4 __watcall FUN_00410750(int param_1)
 * body: 00410750-0041075c
 */

undefined4 __watcall FUN_00410750(int param_1)

{
  HDC pHVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    pHVar1 = GetWindowDC(*(HWND *)(in_ECX + 8));
    *(HDC *)(in_ECX + 0xc) = pHVar1;
    if (pHVar1 == (HDC)0x0) {
      FUN_00408230((char *)0x0);
    }
  }
  return *(undefined4 *)(in_ECX + 0xc);
}


