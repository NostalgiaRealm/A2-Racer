
/* ==== FUN_0041be44 @ 0041be44 ==== 
 * signature: undefined4 __watcall FUN_0041be44(HDC param_1, HWND param_2)
 * body: 0041be44-0041be4f
 */

undefined4 __watcall FUN_0041be44(HDC param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  HDC in_stack_00000004;
  HWND in_stack_00000008;
  
  iVar1 = FUN_0040c080((int)param_1);
  if (iVar1 == 0) {
    return 0;
  }
  pHVar2 = GetFocus();
  if (in_stack_00000008 == pHVar2) {
    SetTextColor(in_stack_00000004,*(COLORREF *)(iVar1 + 0x24));
    SetBkColor(in_stack_00000004,*(COLORREF *)(iVar1 + 0x20));
    return *(undefined4 *)(iVar1 + 0x28);
  }
  SetTextColor(in_stack_00000004,*(COLORREF *)(iVar1 + 0x18));
  SetBkColor(in_stack_00000004,*(COLORREF *)(iVar1 + 0x14));
  return *(undefined4 *)(iVar1 + 0x1c);
}


