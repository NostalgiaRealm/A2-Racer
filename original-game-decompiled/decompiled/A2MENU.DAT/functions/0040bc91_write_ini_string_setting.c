
/* ==== write_ini_string_setting @ 0040bc91 ==== 
 * signature: undefined __watcall write_ini_string_setting(undefined4 param_1, LPCSTR param_2)
 * body: 0040bc91-0040bcad;0040bcb1-0040bcc1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040bcae-0040bcb0
 */

void __watcall write_ini_string_setting(byte *param_1,LPCSTR param_2)

{
  LPCSTR in_EBX;
  
  if (DAT_00438124 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  WritePrivateProfileStringA((LPCSTR)param_1,param_2,in_EBX,&DAT_00435a34);
  return;
}


