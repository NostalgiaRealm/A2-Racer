
/* ==== FUN_004108e0 @ 004108e0 ==== 
 * signature: undefined __watcall FUN_004108e0(int param_1)
 * body: 004108e0-004108fa;004108fc-00410901
 */

void __watcall FUN_004108e0(int param_1)

{
  int in_ECX;
  
  GetClientRect(*(HWND *)(in_ECX + 8),(LPRECT)(in_ECX + 0x24));
  InvalidateRect(*(HWND *)(in_ECX + 8),(LPRECT)(in_ECX + 0x24),1);
  return;
}


