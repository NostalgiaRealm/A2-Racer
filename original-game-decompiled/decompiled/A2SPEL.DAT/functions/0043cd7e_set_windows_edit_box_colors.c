
/* ==== set_windows_edit_box_colors @ 0043cd7e ==== 
 * signature: undefined __watcall set_windows_edit_box_colors(undefined4 param_1, HWND param_2)
 * body: 0043cd7e-0043cde2
 */

void __watcall set_windows_edit_box_colors(HDC param_1,HWND param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  undefined4 in_EBX;
  
  puVar1 = get_control_pointer((undefined8 *)param_2,param_2,in_EBX);
  if (puVar1 == (undefined8 *)0x0) {
    return;
  }
  pHVar2 = GetFocus();
  if (param_2 == pHVar2) {
    SetTextColor(param_1,*(COLORREF *)((int)puVar1 + 0x24));
    SetBkColor(param_1,*(COLORREF *)(puVar1 + 4));
    FUN_0043cc74();
    return;
  }
  SetTextColor(param_1,*(COLORREF *)(puVar1 + 3));
  SetBkColor(param_1,*(COLORREF *)((int)puVar1 + 0x14));
  FUN_0043cc74();
  return;
}


