
/* ==== keyispressed_2 @ 00414a8b ==== 
 * signature: undefined4 __watcall keyispressed_2(undefined4 param_1, uint param_2)
 * body: 00414a8b-00414af5
 */

undefined4 __watcall keyispressed_2(byte *param_1,uint param_2)

{
  SHORT SVar1;
  longlong *plVar2;
  uint extraout_EDX;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (((param_2 & 2) != 0) &&
     (plVar2 = check_joystick_keys((longlong *)param_1,param_2,(uint)param_1),
     param_2 = extraout_EDX, plVar2 != (longlong *)0x0)) {
    return 0xffffffff;
  }
  if ((param_2 & 1) != 0) {
    if (((uint)param_1 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) {
        return 0;
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if (-1 < SVar1) {
        return 0;
      }
    }
    SVar1 = GetAsyncKeyState((int)param_1);
    if (SVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}


