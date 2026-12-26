
/* ==== read_ini_string_setting @ 0040bd47 ==== 
 * signature: undefined __watcall read_ini_string_setting(DWORD param_1, LPCSTR param_2)
 * body: 0040bd47-0040bd63;0040bd67-0040bd7d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040bd64-0040bd66
 */

void __watcall read_ini_string_setting(DWORD param_1,LPCSTR param_2)

{
  DWORD in_ECX;
  LPSTR in_EBX;
  
  if (DAT_00438124 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  GetPrivateProfileStringA
            ((LPCSTR)param_1,param_2,s__read_ini_string_setting___s__d__00429e1e + 0x4b,in_EBX,
             in_ECX,&DAT_00435a34);
  return;
}


