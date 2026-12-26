
/* ==== read_ini_value_setting @ 0040bd13 ==== 
 * signature: undefined __watcall read_ini_value_setting(undefined4 param_1, LPCSTR param_2)
 * body: 0040bd13-0040bd30;0040bd34-0040bd46
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040bd31-0040bd33 0040bd31-0040bd33
 */

void __watcall read_ini_value_setting(byte *param_1,LPCSTR param_2)

{
  if (DAT_00438124 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  GetPrivateProfileIntA((LPCSTR)param_1,param_2,0,&DAT_00435a34);
  return;
}


