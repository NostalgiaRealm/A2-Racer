
/* ==== clear_joystick_key_down_state @ 00413f40 ==== 
 * signature: undefined __watcall clear_joystick_key_down_state(void)
 * body: 00413f40-00413f88
 */

void __watcall clear_joystick_key_down_state(void)

{
  int in_EAX;
  
  *(undefined4 *)(&DAT_00438374 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043836c + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043837c + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00438384 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043838c + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00438394 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043839c + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_004383a4 + in_EAX * 0x5c) = 0;
  return;
}


