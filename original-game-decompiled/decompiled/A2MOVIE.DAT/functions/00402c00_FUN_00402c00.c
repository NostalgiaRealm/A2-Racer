
/* ==== FUN_00402c00 @ 00402c00 ==== 
 * signature: undefined4 __watcall FUN_00402c00(int param_1)
 * body: 00402c00-00402c83
 */

undefined4 __watcall FUN_00402c00(int param_1)

{
  int iVar1;
  int in_EDX;
  int extraout_EDX;
  int extraout_EDX_00;
  
  iVar1 = FUN_00402c90(param_1,in_EDX);
  if (iVar1 != 0x2af9) {
    if ((char *)(iVar1 + -0x2afa) != (char *)0x0) {
      FUN_00408060((char *)(iVar1 + -0x2afa));
      return 1;
    }
    iVar1 = FUN_00402c90(0,extraout_EDX);
    if (iVar1 != 0x2af9) {
      if ((char *)(iVar1 + -0x2afa) != (char *)0x0) {
        FUN_00408060((char *)(iVar1 + -0x2afa));
        return 1;
      }
      iVar1 = FUN_00402c90(0,extraout_EDX_00);
      if ((iVar1 != 0x2af9) && ((char *)(iVar1 + -0x2afa) != (char *)0x0)) {
        FUN_00408060((char *)(iVar1 + -0x2afa));
        return 1;
      }
    }
  }
  return 0;
}


