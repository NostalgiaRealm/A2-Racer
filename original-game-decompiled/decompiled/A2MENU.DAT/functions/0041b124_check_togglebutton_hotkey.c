
/* ==== check_togglebutton_hotkey @ 0041b124 ==== 
 * signature: bool __watcall check_togglebutton_hotkey(undefined4 param_1, uint param_2)
 * body: 0041b124-0041b139
 */

bool __watcall check_togglebutton_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}


