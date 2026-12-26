
/* ==== FUN_0042fc74 @ 0042fc74 ==== 
 * signature: int __watcall FUN_0042fc74(undefined4 param_1, undefined4 param_2)
 * body: 0042fc74-0042fedd;0042fee1-0042ff68;0042ff6c-0042ffa2;0042ffa6-0042ffe8;0042ffec-00430000
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042fede-0042fee0 0042ff69-0042ff6b 0042ffa3-0042ffa5 0042ffe9-0042ffeb
 */

int __watcall FUN_0042fc74(byte *param_1,byte *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 *puVar5;
  byte *extraout_ECX_01;
  byte *pbVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar7;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  byte *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  uint *puStack_70;
  byte *pbStack_6c;
  int iStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iStack_68 = 0x42fc85;
  plVar3 = FUN_0042fb25((undefined8 *)param_1,param_2,(uint)param_1);
  plVar4 = plVar3;
  uVar7 = extraout_EDX;
  switch(param_1) {
  case (byte *)0x0:
    iStack_68 = 0x42fcab;
    plVar4 = (longlong *)memset_(&local_64,0);
    uVar7 = 0x50;
    param_1 = (byte *)0x3f800000;
    local_18 = 1;
    local_64 = 0x50;
    local_60 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    break;
  case (byte *)0x1:
    param_1 = (byte *)0x50;
    iStack_68 = 0x42fcf1;
    memset_(&local_64,0);
    plVar4 = (longlong *)0x10;
    local_64 = 0x50;
    local_60 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    local_18 = 0x10;
    uVar7 = extraout_EDX_00;
    break;
  case (byte *)0x2:
    iStack_68 = 0x42fd28;
    memset_(&local_64,0);
    plVar4 = (longlong *)0x50;
    param_1 = (byte *)0x10;
    local_64 = 0x50;
    local_60 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
    local_50 = 0x3f800000;
    local_4c = 0x3f800000;
    local_48 = 0x3f800000;
    local_40 = 0x3f800000;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    uVar7 = 0x41a00000;
    local_18 = 0x10;
    local_20 = 0x41a00000;
    break;
  case (byte *)0x3:
    iStack_68 = 0x42fdf6;
    memset_(&local_64,0);
    param_1 = (byte *)0x50;
    uVar7 = 0x3f800000;
    local_60 = 0x3dcccccd;
    local_5c = 0x3f4ccccd;
    local_58 = 0x3dcccccd;
    local_50 = 0x3dcccccd;
    local_4c = 0x3f4ccccd;
    local_48 = 0x3dcccccd;
    local_64 = 0x50;
    local_54 = 0x3f800000;
    plVar4 = (longlong *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_18 = 0x10;
    local_20 = 0x41a00000;
    break;
  case (byte *)0x4:
    iStack_68 = 0x42fd8c;
    memset_(&local_64,0);
    uVar7 = 0x10;
    local_64 = 0x50;
    local_54 = 0x3f800000;
    local_60 = 0x3dcccccd;
    local_5c = 0x3dcccccd;
    local_58 = 0x3f4ccccd;
    local_50 = 0x3dcccccd;
    local_4c = 0x3dcccccd;
    local_48 = 0x3f4ccccd;
    local_18 = 0x10;
    param_1 = (byte *)0x0;
    plVar4 = (longlong *)0x41a00000;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_20 = 0x41a00000;
    break;
  case (byte *)0x5:
    iStack_68 = 0x42fe56;
    memset_(&local_64,0);
    uVar7 = 0x50;
    local_5c = 0x3dcccccd;
    local_58 = 0x3dcccccd;
    local_4c = 0x3dcccccd;
    local_48 = 0x3dcccccd;
    local_64 = 0x50;
    local_60 = 0x3f4ccccd;
    local_54 = 0x3f800000;
    local_50 = 0x3f4ccccd;
    param_1 = (byte *)0x41a00000;
    plVar4 = (longlong *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_20 = 0x41a00000;
    local_18 = 0x10;
  }
  pbStack_6c = param_2;
  if ((DAT_004767a4 == 0) || (param_2 == (byte *)0xffffffff)) {
    iStack_68 = DAT_004767a4;
    puStack_70 = (uint *)s_Not_set_object_texture_nr____d_i_00452d9e;
    debugmsg(DAT_004767a4,0,param_1);
    local_1c = extraout_EDX_01;
  }
  else {
    if (((int)param_2 < 0) || (DAT_0047679c < (int)param_2)) {
      iStack_68 = DAT_0047679c;
      puStack_70 = (uint *)0xd3;
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar4,uVar7,(uint)param_1,param_2);
    }
    pbVar8 = (byte *)((int)param_2 * 0xc);
    iStack_68 = *(int *)(pbVar8 + DAT_00476798);
    puStack_70 = (uint *)s_____Set_object_texture__d_to_han_00452d75;
    debugmsg(DAT_00476798,uVar7,pbVar8);
    local_1c = *(undefined4 *)(pbVar8 + DAT_00476798);
  }
  iStack_68 = 0;
  pbStack_6c = (byte *)((int)plVar3 * 0xc + DAT_00480ff0);
  uVar9 = *DAT_004764f8;
  puStack_70 = DAT_004764f8;
  uVar10 = (**(code **)(uVar9 + 0x18))();
  if ((undefined8 *)uVar10 != (undefined8 *)0x0) {
    pbVar8 = extraout_ECX;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar9);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_02,uVar9,pbVar8);
  }
  puVar1 = *(uint **)(DAT_00480ff0 + (int)plVar3 * 0xc);
  uVar9 = *puVar1;
  uVar10 = (**(code **)(uVar9 + 0x10))(puVar1,&puStack_70);
  if ((undefined8 *)uVar10 == (undefined8 *)0x0) {
    puVar5 = (undefined4 *)(DAT_00480ff0 + (int)plVar3 * 0xc);
    puVar2 = (undefined4 *)*puVar5;
    pbVar8 = (byte *)*puVar2;
    uVar10 = (**(code **)(pbVar8 + 0x18))(puVar2,DAT_004764fc,puVar5 + 1);
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((undefined8 *)uVar10 == (undefined8 *)0x0) {
      debugmsg(0,uVar7,pbVar8);
      return (int)plVar3;
    }
    pbVar6 = extraout_ECX_01;
    plVar4 = FUN_0041c32c((undefined8 *)uVar10,uVar7,pbVar8);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar4,extraout_EDX_04,(uint)pbVar8,pbVar6);
  }
  pbVar8 = extraout_ECX_00;
  plVar4 = FUN_0041c32c((undefined8 *)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar9);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar4,extraout_EDX_03,uVar9,pbVar8);
}


