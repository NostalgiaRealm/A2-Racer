
/* ==== check_areabutton_hotkey @ 0041b5f8 ==== 
 * signature: undefined check_areabutton_hotkey(void)
 * body: 0041b5f8-0041b60d
 */

bool __fastcall check_areabutton_hotkey(undefined4 param_1,uint param_2)

{
  int in_EAX;
  
  return *(byte *)(*(int *)(in_EAX + 0xc) + 0x10) == param_2;
}


