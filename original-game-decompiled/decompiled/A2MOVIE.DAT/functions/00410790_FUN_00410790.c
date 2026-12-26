
/* ==== FUN_00410790 @ 00410790 ==== 
 * signature: undefined __watcall FUN_00410790(int param_1)
 * body: 00410790-004107ad
 */

void __watcall FUN_00410790(int param_1)

{
  int in_ECX;
  
  if (*(HDC *)(in_ECX + 0x10) != (HDC)0x0) {
    ReleaseDC(*(HWND *)(in_ECX + 8),*(HDC *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}


