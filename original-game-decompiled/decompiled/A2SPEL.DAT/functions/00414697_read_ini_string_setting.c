
/* ==== read_ini_string_setting @ 00414697 ==== 
 * signature: undefined __watcall read_ini_string_setting(DWORD param_1, LPCSTR param_2)
 * body: 00414697-004146b3;004146b7-004146cd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004146b4-004146b6
 */

void __watcall read_ini_string_setting(DWORD param_1,LPCSTR param_2)

{
  byte *in_ECX;
  LPSTR in_EBX;
  
  if (DAT_00475f18 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,(uint)in_EBX,in_ECX);
  }
  GetPrivateProfileStringA
            ((LPCSTR)param_1,param_2,s__read_ini_string_setting___s__d__00446ec6 + 0x4b,in_EBX,
             (DWORD)in_ECX,&DAT_004591b4);
  return;
}


