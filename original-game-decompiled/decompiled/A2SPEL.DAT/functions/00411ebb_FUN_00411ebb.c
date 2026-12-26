
/* ==== FUN_00411ebb @ 00411ebb ==== 
 * signature: undefined __watcall FUN_00411ebb(undefined4 param_1, uint param_2)
 * body: 00411ebb-00411ed3;00411ed7-00411f17
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411ed4-00411ed6
 */

void __watcall FUN_00411ebb(longlong *param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 6)) {
    if ((&DAT_00475a5c)[(int)param_1 * 3] == 0) {
      time_((undefined8 *)&DAT_00475a50,(int)param_1 * 0xc,param_1);
      *(int *)((int)&DAT_00475a5c + extraout_EDX) =
           DAT_00475a50 - *(int *)((int)&DAT_00475a58 + extraout_EDX);
      puVar1 = FUN_00411b82(param_1,extraout_EDX,param_1);
      *(undefined8 **)(&DAT_00475a60 + extraout_EDX_00) = puVar1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


