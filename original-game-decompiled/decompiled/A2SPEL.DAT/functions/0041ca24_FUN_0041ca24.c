
/* ==== FUN_0041ca24 @ 0041ca24 ==== 
 * signature: undefined __watcall FUN_0041ca24(undefined4 param_1, undefined4 param_2)
 * body: 0041ca24-0041ca76
 */

void __watcall FUN_0041ca24(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  byte *in_EBX;
  
  uVar1 = debugmsg(param_1,param_2,in_EBX);
  uVar1 = FUN_0041c212(uVar1,extraout_EDX);
  uVar1 = debugmsg(uVar1,extraout_EDX_00,in_EBX);
  uVar1 = FUN_0041ca01(uVar1,extraout_EDX_01);
  uVar1 = debugmsg(uVar1,extraout_EDX_02,in_EBX);
  uVar1 = FUN_0041c574(uVar1,extraout_EDX_03);
  debugmsg(uVar1,extraout_EDX_04,in_EBX);
  (**(code **)(*DAT_00475f1c + 8))(DAT_00475f1c,extraout_EDX_05,in_ECX);
  return;
}


