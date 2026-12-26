
/* ==== check_animbutton_hotkey @ 0041b920 ==== 
 * signature: bool __watcall check_animbutton_hotkey(undefined4 param_1, uint param_2)
 * body: 0041b920-0041b935
 */

bool __watcall check_animbutton_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}


