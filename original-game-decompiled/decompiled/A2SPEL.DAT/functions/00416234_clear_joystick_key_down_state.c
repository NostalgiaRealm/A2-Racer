
/* ==== clear_joystick_key_down_state @ 00416234 ==== 
 * signature: undefined __watcall clear_joystick_key_down_state(void)
 * body: 00416234-0041627c
 */

void __watcall clear_joystick_key_down_state(void)

{
  int in_EAX;
  
  *(undefined4 *)(&DAT_00475fb4 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fac + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fbc + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fc4 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fcc + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fd4 + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fdc + in_EAX * 0x5c) = 0;
  *(undefined4 *)(&DAT_00475fe4 + in_EAX * 0x5c) = 0;
  return;
}


