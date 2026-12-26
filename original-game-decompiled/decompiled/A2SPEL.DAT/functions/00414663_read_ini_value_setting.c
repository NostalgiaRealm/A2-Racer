
/* ==== read_ini_value_setting @ 00414663 ==== 
 * signature: undefined __watcall read_ini_value_setting(undefined4 param_1, LPCSTR param_2)
 * body: 00414663-00414680;00414684-00414696
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414681-00414683
 */

void __watcall read_ini_value_setting(longlong *param_1,LPCSTR param_2)

{
  byte *in_ECX;
  
  if (DAT_00475f18 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  GetPrivateProfileIntA((LPCSTR)param_1,param_2,0,&DAT_004591b4);
  return;
}


