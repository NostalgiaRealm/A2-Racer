
/* ==== FUN_00407fa0 @ 00407fa0 ==== 
 * signature: undefined4 __watcall FUN_00407fa0(void)
 * body: 00407fa0-0040803a
 */

undefined4 __watcall FUN_00407fa0(void)

{
  int iVar1;
  LONG *in_EDX;
  LONG *extraout_EDX;
  int *in_EBX;
  LONG local_4;
  
  if (DAT_0043e9dc == 0) {
    FUN_00408230((char *)0x0);
    in_EDX = extraout_EDX;
  }
  FUN_00407850(&local_4,in_EDX,in_EBX);
  if ((DAT_0043e9e0 != 0) && (DAT_0043e9e8 != 0)) {
    if (DAT_0042e124 == 1) {
      SetCursor(DAT_0043e9fc);
    }
    else if ((DAT_0042e124 == 2) &&
            ((iVar1 = DAT_0043e9d4, DAT_0042e100 != DAT_0043e9d4 ||
             (iVar1 = DAT_0043e9d8, DAT_0042e104 != DAT_0043e9d8)))) {
      iVar1 = FUN_00407e60(iVar1);
      FUN_00407ef0(iVar1);
      return 0;
    }
  }
  return 0;
}


