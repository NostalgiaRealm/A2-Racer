
/* ==== check_button_hotkey @ 0041ac28 ==== 
 * signature: bool __watcall check_button_hotkey(undefined4 param_1, uint param_2)
 * body: 0041ac28-0041ac3d
 */

bool __watcall check_button_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


