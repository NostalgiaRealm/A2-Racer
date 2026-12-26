
/* ==== FUN_004163d9 @ 004163d9 ==== 
 * signature: undefined __watcall FUN_004163d9(void)
 * body: 004163d9-00416499
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004163d9(void)

{
  MMRESULT MVar1;
  
  if (DAT_00476000 != 0) {
    _DAT_00475f70 = 0x34;
    _DAT_00475f74 = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_00475f70);
    if (MVar1 == 0) {
      check_joystick_movement(1,DAT_00475f78);
    }
    else {
      clear_joystick_key_down_state();
    }
  }
  if (DAT_0047605c != 0) {
    _DAT_00475f70 = 0x34;
    _DAT_00475f74 = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_00475f70);
    if (MVar1 == 0) {
      check_joystick_movement(2,DAT_00475f78);
    }
    else {
      clear_joystick_key_down_state();
    }
  }
  return;
}


