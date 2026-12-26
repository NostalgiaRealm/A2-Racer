
/* ==== check_areabutton_hotkey @ 0043d900 ==== 
 * signature: bool __watcall check_areabutton_hotkey(undefined4 param_1, uint param_2)
 * body: 0043d900-0043d915
 */

bool __watcall check_areabutton_hotkey(int param_1,uint param_2)

{
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}


