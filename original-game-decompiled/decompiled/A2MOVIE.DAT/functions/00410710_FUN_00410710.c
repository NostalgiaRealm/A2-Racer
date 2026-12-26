
/* ==== FUN_00410710 @ 00410710 ==== 
 * signature: undefined4 __watcall FUN_00410710(int param_1)
 * body: 00410710-0041072c;0041072e-00410746
 */

undefined4 __watcall FUN_00410710(int param_1)

{
  HDC pHVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    pHVar1 = GetDC(*(HWND *)(in_ECX + 8));
    *(HDC *)(in_ECX + 0x10) = pHVar1;
    if (pHVar1 == (HDC)0x0) {
      FUN_00408230((char *)0x0);
    }
  }
  return *(undefined4 *)(in_ECX + 0x10);
}


