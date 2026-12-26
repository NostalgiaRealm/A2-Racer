
/* ==== check_radiobutton_hotkey @ 0041bf8c ==== 
 * signature: bool __watcall check_radiobutton_hotkey(undefined4 param_1, uint param_2)
 * body: 0041bf8c-0041bfa1
 */

bool __watcall check_radiobutton_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


