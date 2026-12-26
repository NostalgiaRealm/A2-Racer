
/* ==== __checkIsDBCS_ @ 00432dda ==== 
 * signature: undefined __watcall __checkIsDBCS_(undefined4 param_1, undefined4 param_2)
 * body: 00432dda-00432e0a
 */

void __watcall __checkIsDBCS_(undefined4 param_1,LPCPINFO param_2)

{
  int iVar1;
  char cStack_1e;
  char cStack_1d;
  undefined1 auStack_1c [20];
  LPCPINFO p_Stack_8;
  
  p_Stack_8 = param_2;
  iVar1 = FUN_00440766((UINT)auStack_1c,param_2);
  if ((iVar1 != 0) &&
     ((cStack_1e = (char)((uint)auStack_1c >> 0x10), cStack_1e != '\0' ||
      (cStack_1d = (char)((uint)auStack_1c >> 0x18), cStack_1d != '\0')))) {
    DAT_00459bb4 = 1;
  }
  return;
}


