
/* ==== FUN_0040bcc3 @ 0040bcc3 ==== 
 * signature: undefined __watcall FUN_0040bcc3(undefined4 param_1, LPCSTR param_2)
 * body: 0040bcc3-0040bce7;0040bceb-0040bd12
 */

void __watcall FUN_0040bcc3(byte *param_1,LPCSTR param_2)

{
  undefined4 in_EBX;
  char local_2c [36];
  
  if (DAT_00438124 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  itoa_(in_EBX,local_2c);
  WritePrivateProfileStringA((LPCSTR)param_1,param_2,local_2c,&DAT_00435a34);
  return;
}


