
/* ==== set_joystick_keys @ 004141c8 ==== 
 * signature: undefined __watcall set_joystick_keys(undefined4 param_1, uint param_2)
 * body: 004141c8-004141f1;0041420c-0041421b
 */

void __watcall set_joystick_keys(byte *param_1,uint param_2)

{
  if ((param_1 != (byte *)0x0) && (param_1 < (byte *)0x3)) {
    if (param_2 < 8) {
      (*(code *)(&switchD_004141ea::switchdataD_004141a8)[param_2])();
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


