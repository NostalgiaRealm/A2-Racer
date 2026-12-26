
/* ==== __checkIsDBCS_ @ 0042071c ==== 
 * signature: undefined __watcall __checkIsDBCS_(undefined4 param_1, undefined4 param_2)
 * body: 0042071c-0042074c
 */

void __watcall __checkIsDBCS_(undefined4 param_1,LPCPINFO param_2)

{
  int iVar1;
  char cStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [20];
  LPCPINFO p_Stack_8;
  
  p_Stack_8 = param_2;
  iVar1 = FUN_00424576((UINT)auStack_1c,param_2);
  if ((iVar1 != 0) &&
     ((cStack_1e = (char)((uint)auStack_1c >> 0x10), cStack_1e != '\0' ||
      (cStack_1d = (char)((uint)auStack_1c >> 0x18), cStack_1d != '\0')))) {
    DAT_00436504 = 1;
  }
  return;
}


