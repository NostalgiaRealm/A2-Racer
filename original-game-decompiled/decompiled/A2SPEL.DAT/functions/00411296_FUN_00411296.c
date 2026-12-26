
/* ==== FUN_00411296 @ 00411296 ==== 
 * signature: undefined __watcall FUN_00411296(undefined4 param_1, undefined4 param_2)
 * body: 00411296-00411400
 */

void __watcall FUN_00411296(undefined4 param_1,undefined4 param_2)

{
  longlong *plVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) == 0) {
    iVar3 = DAT_0047657c + -0xf;
    plVar1 = FUN_00411928((longlong *)0x0,DAT_00475a0b >> 0x10,iVar3);
    FUN_004114ba(plVar1,extraout_EDX_04,iVar3);
    iVar2 = 1;
    FUN_00411401((undefined8 *)(DAT_0047657c + -0xf),0xf,iVar3);
    uVar4 = FUN_00411473();
    uVar4 = FUN_00411b65(uVar4);
    FUN_0041158d(uVar4,extraout_EDX_05);
    FUN_00407ac4(iVar2,extraout_EDX_06,0x3c);
    iVar2 = DAT_0047657c + -0x10;
  }
  else {
    if (*(int *)(&DAT_00458d58 + DAT_00458c38 * 0x10) != 1) goto LAB_004112b4;
    uVar4 = 0xf;
    iVar2 = 1;
    plVar1 = FUN_00411928((longlong *)0x0,DAT_00475a0b >> 0x10,0xf);
    FUN_004114ba(plVar1,extraout_EDX_08,uVar4);
    FUN_00411401((undefined8 *)0xf,extraout_EDX_09,2);
    uVar4 = FUN_00411473();
    uVar4 = FUN_00411b65(uVar4);
    FUN_0041158d(uVar4,extraout_EDX_10);
    FUN_00407ac4(iVar2,0x10,0x3c);
    iVar2 = DAT_0047657c + -0xf;
  }
  FUN_00407ac4(1,iVar2,0x3c);
  in_ECX = extraout_ECX_04;
  param_2 = extraout_EDX_07;
LAB_004112b4:
  FUN_004077dc(in_ECX,param_2,0,0,0,0);
  FUN_004077dc(extraout_ECX,extraout_EDX,0,0,0,0);
  FUN_004077dc(extraout_ECX_00,extraout_EDX_00,0,0,0,0);
  FUN_004077dc(extraout_ECX_01,extraout_EDX_01,0,0,0,0);
  FUN_004077dc(extraout_ECX_02,extraout_EDX_02,0,0,0,0);
  FUN_004077dc(extraout_ECX_03,extraout_EDX_03,0,0,0,0);
  return;
}


