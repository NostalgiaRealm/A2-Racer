
/* ==== FUN_00424d00 @ 00424d00 ==== 
 * signature: int __watcall FUN_00424d00(LPSTR param_1, WCHAR param_2)
 * body: 00424d00-00424d70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00424d00(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  LPSTR in_stack_00000004;
  WCHAR in_stack_00000008;
  
  lpMultiByteStr = in_stack_00000004;
  if (in_stack_00000004 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0043f8f8 == 0) {
    if ((ushort)in_stack_00000008 < 0x100) {
      *in_stack_00000004 = (CHAR)in_stack_00000008;
      return 1;
    }
  }
  else {
    in_stack_00000004 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0043f908,0x220,&stack0x00000008,1,lpMultiByteStr,DAT_0043d728,
                                (LPCSTR)0x0,(LPBOOL)&stack0x00000004);
    if ((iVar1 != 0) && (in_stack_00000004 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0043f514 = 0x2a;
  return -1;
}


