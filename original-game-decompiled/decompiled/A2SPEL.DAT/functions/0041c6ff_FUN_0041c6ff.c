
/* ==== FUN_0041c6ff @ 0041c6ff ==== 
 * signature: undefined8 __fastcall FUN_0041c6ff(undefined4 param_1, undefined4 param_2)
 * body: 0041c6ff-0041c76e;0041c772-0041c817
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c76f-0041c771
 */

undefined8 __fastcall FUN_0041c6ff(longlong *param_1,longlong *param_2)

{
  longlong *in_EAX;
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  byte *unaff_EBX;
  uint uVar5;
  byte *pbVar6;
  longlong *in_stack_00000004;
  
  pbVar6 = unaff_EBX;
  puVar1 = FUN_00421af0(in_EAX,param_2,unaff_EBX);
  FUN_0041c439(puVar1,extraout_EDX,pbVar6);
  if (DAT_004592ec < 9) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  uVar2 = FUN_0041c5e5(uVar2,extraout_EDX_00);
  debugmsg(uVar2,0x10,pbVar6);
  pbVar6 = DAT_004592e8;
  uVar5 = DAT_004592e4;
  iVar3 = FUN_0041c818(in_EAX);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_01,uVar5,pbVar6);
  }
  debugmsg(iVar3,0,DAT_00476504);
  pbVar6 = (byte *)0x100;
  FUN_0041c473(in_EAX,extraout_EDX_02,0x100);
  puVar1 = (undefined8 *)set_xvga_palette(DAT_004764a8,extraout_EDX_03);
  FUN_00424828(puVar1,extraout_EDX_04,pbVar6);
  FUN_00425ad8(param_2,extraout_EDX_05,(uint)pbVar6);
  FUN_0042fab0((longlong *)unaff_EBX,extraout_EDX_06,(uint)pbVar6);
  plVar4 = FUN_0042487e(param_1,extraout_EDX_07,(uint)pbVar6);
  uVar2 = FUN_0042fb03(plVar4);
  plVar4 = (longlong *)debugmsg(uVar2,extraout_EDX_08,pbVar6);
  plVar4 = FUN_0041bede(plVar4,extraout_EDX_09,(uint)pbVar6);
  uVar2 = debugmsg(plVar4,extraout_EDX_10,pbVar6);
  plVar4 = (longlong *)debugmsg(uVar2,extraout_EDX_11,pbVar6);
  plVar4 = FUN_0041c97f(plVar4,extraout_EDX_12,pbVar6);
  debugmsg(plVar4,extraout_EDX_13,pbVar6);
  FUN_0041cb12();
  FUN_00427e58(in_stack_00000004,extraout_EDX_14,(uint)pbVar6);
  return CONCAT44(extraout_EDX_15,1);
}


