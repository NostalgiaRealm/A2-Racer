
/* ==== keyispressed_2 @ 004237eb ==== 
 * signature: undefined4 __watcall keyispressed_2(undefined4 param_1, uint param_2)
 * body: 004237eb-00423802;00423806-00423855
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423803-00423805
 */

undefined4 __watcall keyispressed_2(longlong *param_1,uint param_2)

{
  SHORT SVar1;
  longlong *plVar2;
  byte *in_ECX;
  uint extraout_EDX;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if (((param_2 & 2) != 0) &&
     (plVar2 = check_joystick_keys(param_1,param_2,(uint)param_1), param_2 = extraout_EDX,
     plVar2 != (longlong *)0x0)) {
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


