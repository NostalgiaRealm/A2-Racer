
/* ==== FUN_004091f1 @ 004091f1 ==== 
 * signature: undefined __watcall FUN_004091f1(undefined4 param_1)
 * body: 004091f1-00409250
 */

void __watcall FUN_004091f1(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  
  if (DAT_00458c20 == 0) {
    FUN_00409275(param_1);
    uVar1 = FUN_00409318();
    uVar2 = extraout_EDX_03;
  }
  else {
    FUN_00409b77();
    uVar2 = FUN_00409c83(DAT_00457744);
    uVar2 = FUN_00409ae5(uVar2,extraout_EDX);
    uVar2 = FUN_004099be(uVar2,extraout_EDX_00);
    uVar1 = FUN_00409a53(uVar2,extraout_EDX_01);
    uVar2 = extraout_EDX_02;
  }
  uVar2 = FUN_00409383(uVar1,uVar2);
  FUN_0040946e(uVar2,extraout_EDX_04);
  FUN_004097c5();
  if (DAT_004731e4 != 2) {
    DAT_004731e4 = DAT_004731e4 + 1;
  }
  return;
}


