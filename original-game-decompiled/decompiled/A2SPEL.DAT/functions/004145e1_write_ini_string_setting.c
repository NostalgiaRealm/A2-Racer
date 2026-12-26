
/* ==== write_ini_string_setting @ 004145e1 ==== 
 * signature: undefined __watcall write_ini_string_setting(undefined4 param_1, LPCSTR param_2)
 * body: 004145e1-004145fd;00414601-00414611
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004145fe-00414600
 */

void __watcall write_ini_string_setting(longlong *param_1,LPCSTR param_2)

{
  LPCSTR in_EBX;
  
  if (DAT_00475f18 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
  }
  WritePrivateProfileStringA((LPCSTR)param_1,param_2,in_EBX,&DAT_004591b4);
  return;
}


