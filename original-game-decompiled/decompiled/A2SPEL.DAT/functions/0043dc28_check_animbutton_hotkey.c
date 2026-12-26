
/* ==== check_animbutton_hotkey @ 0043dc28 ==== 
 * signature: bool __watcall check_animbutton_hotkey(undefined4 param_1, uint param_2)
 * body: 0043dc28-0043dc3d
 */

bool __watcall check_animbutton_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}


