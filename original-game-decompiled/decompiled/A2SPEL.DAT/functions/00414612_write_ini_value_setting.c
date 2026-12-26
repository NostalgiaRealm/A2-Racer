
/* ==== write_ini_value_setting @ 00414612 ==== 
 * signature: undefined __watcall write_ini_value_setting(undefined4 param_1, LPCSTR param_2)
 * body: 00414612-00414637;0041463b-00414662
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414638-0041463a
 */

void __watcall write_ini_value_setting(longlong *param_1,LPCSTR param_2)

{
  uint in_EBX;
  char local_30 [36];
  
  if (DAT_00475f18 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,(byte *)in_EBX);
  }
  itoa_(in_EBX,local_30);
  WritePrivateProfileStringA((LPCSTR)param_1,param_2,local_30,&DAT_004591b4);
  return;
}


