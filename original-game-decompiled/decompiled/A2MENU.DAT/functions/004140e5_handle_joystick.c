
/* ==== handle_joystick @ 004140e5 ==== 
 * signature: undefined __watcall handle_joystick(void)
 * body: 004140e5-004141a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall handle_joystick(void)

{
  MMRESULT MVar1;
  
  if (DAT_004383c0 != 0) {
    _DAT_00438330 = 0x34;
    _DAT_00438334 = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00438330);
    if (MVar1 == 0) {
      check_joystick_movement(1,DAT_00438338);
    }
    else {
      clear_joystick_key_down_state();
    }
  }
  if (DAT_0043841c != 0) {
    _DAT_00438330 = 0x34;
    _DAT_00438334 = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00438330);
    if (MVar1 == 0) {
      check_joystick_movement(2,DAT_00438338);
    }
    else {
      clear_joystick_key_down_state();
    }
  }
  return;
}


