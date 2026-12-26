
/* ==== write_ini_value_setting @ 0040bcc2 ==== 
 * signature: undefined __watcall write_ini_value_setting(undefined4 param_1, LPCSTR param_2)
 * body: 0040bcc2-0040bcc2
 */

void __watcall write_ini_value_setting(byte *param_1,LPCSTR param_2)

{
  undefined4 in_EBX;
  char acStack_30 [36];
  
  if (DAT_00438124 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  itoa_(in_EBX,acStack_30);
  WritePrivateProfileStringA((LPCSTR)param_1,param_2,acStack_30,&DAT_00435a34);
  return;
}


