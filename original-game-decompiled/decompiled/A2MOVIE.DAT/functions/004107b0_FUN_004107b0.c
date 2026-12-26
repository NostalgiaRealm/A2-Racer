
/* ==== FUN_004107b0 @ 004107b0 ==== 
 * signature: undefined __watcall FUN_004107b0(int param_1)
 * body: 004107b0-004107cd
 */

void __watcall FUN_004107b0(int param_1)

{
  int in_ECX;
  
  if (*(HDC *)(in_ECX + 0xc) != (HDC)0x0) {
    ReleaseDC(*(HWND *)(in_ECX + 8),*(HDC *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}


