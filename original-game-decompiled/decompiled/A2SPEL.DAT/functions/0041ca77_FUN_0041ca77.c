
/* ==== FUN_0041ca77 @ 0041ca77 ==== 
 * signature: undefined __watcall FUN_0041ca77(undefined4 param_1)
 * body: 0041ca77-0041cab9;0041cabd-0041cb11
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041caba-0041cabc
 */

void __watcall FUN_0041ca77(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte *in_EBX;
  uint uVar4;
  byte *pbVar5;
  
  debugmsg(param_1,0x10,in_EBX);
  pbVar5 = DAT_004592e8;
  uVar4 = DAT_004592e4;
  iVar1 = FUN_0041c818(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,uVar4,pbVar5);
  }
  pbVar5 = (byte *)0x100;
  debugmsg(iVar1,DAT_00476504,(byte *)0x100);
  FUN_0041c473(param_1,0,pbVar5);
  uVar2 = set_xvga_palette(DAT_004764a8,extraout_EDX_00);
  plVar3 = (longlong *)debugmsg(uVar2,extraout_EDX_01,pbVar5);
  plVar3 = FUN_0041bede(plVar3,extraout_EDX_02,(uint)pbVar5);
  debugmsg(plVar3,extraout_EDX_03,pbVar5);
  FUN_00425ca8();
  return;
}


