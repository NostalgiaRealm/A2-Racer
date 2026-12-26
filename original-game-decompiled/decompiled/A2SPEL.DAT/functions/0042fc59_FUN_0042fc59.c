
/* ==== FUN_0042fc59 @ 0042fc59 ==== 
 * signature: int __watcall FUN_0042fc59(undefined4 param_1, int param_2)
 * body: 0042fc59-0042fc5b
 */

int __watcall FUN_0042fc59(undefined4 param_1,int param_2)

{
  char *pcVar1;
  uint *puVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  undefined4 *puVar7;
  byte *extraout_ECX_01;
  int iVar8;
  byte *pbVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar10;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int in_EBX;
  uint uVar11;
  int unaff_EBP;
  int unaff_EDI;
  undefined8 uVar12;
  uint *puStack_68;
  byte *pbStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  pbVar4 = (byte *)(int)(short)param_1;
  *(char *)(param_2 + 2) = *(char *)(param_2 + 2) + (char)in_EBX;
  iVar8 = param_2 + 3;
  iVar8 = CONCAT22((short)((uint)iVar8 >> 0x10),
                   CONCAT11((char)((uint)iVar8 >> 8) + (char)in_EBX,(char)iVar8));
  pcVar1 = (char *)(unaff_EBP + 0x42 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar8 + 1) >> 8);
  *(char *)(in_EBX + -2) = *(char *)(in_EBX + -2) + (char)(short)param_1;
  pbVar9 = (byte *)(iVar8 + 2);
  *(char *)(in_EBX + 0x51) = *(char *)(in_EBX + 0x51) + (char)pbVar9;
  iStack_60 = 0x42fc85;
  plVar5 = FUN_0042fb25((undefined8 *)pbVar4,pbVar9,(uint)pbVar4);
  plVar6 = plVar5;
  uVar10 = extraout_EDX;
  switch(pbVar4) {
  case (byte *)0x0:
    iStack_60 = 0x42fcab;
    plVar6 = (longlong *)memset_(&uStack_5c,0);
    uVar10 = 0x50;
    pbVar4 = (byte *)0x3f800000;
    uStack_10 = 1;
    uStack_5c = 0x50;
    uStack_58 = 0x3f800000;
    uStack_54 = 0x3f800000;
    uStack_50 = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    uStack_40 = 0x3f800000;
    break;
  case (byte *)0x1:
    pbVar4 = (byte *)0x50;
    iStack_60 = 0x42fcf1;
    memset_(&uStack_5c,0);
    plVar6 = (longlong *)0x10;
    uStack_5c = 0x50;
    uStack_58 = 0x3f800000;
    uStack_54 = 0x3f800000;
    uStack_50 = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_10 = 0x10;
    uVar10 = extraout_EDX_00;
    break;
  case (byte *)0x2:
    iStack_60 = 0x42fd28;
    memset_(&uStack_5c,0);
    plVar6 = (longlong *)0x50;
    pbVar4 = (byte *)0x10;
    uStack_5c = 0x50;
    uStack_58 = 0x3f800000;
    uStack_54 = 0x3f800000;
    uStack_50 = 0x3f800000;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uVar10 = 0x41a00000;
    uStack_10 = 0x10;
    uStack_18 = 0x41a00000;
    break;
  case (byte *)0x3:
    iStack_60 = 0x42fdf6;
    memset_(&uStack_5c,0);
    pbVar4 = (byte *)0x50;
    uVar10 = 0x3f800000;
    uStack_58 = 0x3dcccccd;
    uStack_54 = 0x3f4ccccd;
    uStack_50 = 0x3dcccccd;
    uStack_48 = 0x3dcccccd;
    uStack_44 = 0x3f4ccccd;
    uStack_40 = 0x3dcccccd;
    uStack_5c = 0x50;
    uStack_4c = 0x3f800000;
    plVar6 = (longlong *)0x0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_10 = 0x10;
    uStack_18 = 0x41a00000;
    break;
  case (byte *)0x4:
    iStack_60 = 0x42fd8c;
    memset_(&uStack_5c,0);
    uVar10 = 0x10;
    uStack_5c = 0x50;
    uStack_4c = 0x3f800000;
    uStack_58 = 0x3dcccccd;
    uStack_54 = 0x3dcccccd;
    uStack_50 = 0x3f4ccccd;
    uStack_48 = 0x3dcccccd;
    uStack_44 = 0x3dcccccd;
    uStack_40 = 0x3f4ccccd;
    uStack_10 = 0x10;
    pbVar4 = (byte *)0x0;
    plVar6 = (longlong *)0x41a00000;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_18 = 0x41a00000;
    break;
  case (byte *)0x5:
    iStack_60 = 0x42fe56;
    memset_(&uStack_5c,0);
    uVar10 = 0x50;
    uStack_54 = 0x3dcccccd;
    uStack_50 = 0x3dcccccd;
    uStack_44 = 0x3dcccccd;
    uStack_40 = 0x3dcccccd;
    uStack_5c = 0x50;
    uStack_58 = 0x3f4ccccd;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f4ccccd;
    pbVar4 = (byte *)0x41a00000;
    plVar6 = (longlong *)0x0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_18 = 0x41a00000;
    uStack_10 = 0x10;
  }
  pbStack_64 = pbVar9;
  if ((DAT_004767a4 == 0) || (pbVar9 == (byte *)0xffffffff)) {
    iStack_60 = DAT_004767a4;
    puStack_68 = (uint *)s_Not_set_object_texture_nr____d_i_00452d9e;
    debugmsg(DAT_004767a4,0,pbVar4);
    uStack_14 = extraout_EDX_01;
  }
  else {
    if (((int)pbVar9 < 0) || (DAT_0047679c < (int)pbVar9)) {
      iStack_60 = DAT_0047679c;
      puStack_68 = (uint *)0xd3;
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar6,uVar10,(uint)pbVar4,pbVar9);
    }
    pbVar9 = (byte *)((int)pbVar9 * 0xc);
    iStack_60 = *(int *)(pbVar9 + DAT_00476798);
    puStack_68 = (uint *)s_____Set_object_texture__d_to_han_00452d75;
    debugmsg(DAT_00476798,uVar10,pbVar9);
    uStack_14 = *(undefined4 *)(pbVar9 + DAT_00476798);
  }
  iStack_60 = 0;
  pbStack_64 = (byte *)((int)plVar5 * 0xc + DAT_00480ff0);
  uVar11 = *DAT_004764f8;
  puStack_68 = DAT_004764f8;
  uVar12 = (**(code **)(uVar11 + 0x18))();
  if ((undefined8 *)uVar12 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX;
    plVar6 = FUN_0041c32c((undefined8 *)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar11);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_02,uVar11,pbVar4);
  }
  puVar2 = *(uint **)(DAT_00480ff0 + (int)plVar5 * 0xc);
  uVar11 = *puVar2;
  uVar12 = (**(code **)(uVar11 + 0x10))(puVar2,&puStack_68);
  if ((undefined8 *)uVar12 == (undefined8 *)0x0) {
    puVar7 = (undefined4 *)(DAT_00480ff0 + (int)plVar5 * 0xc);
    puVar3 = (undefined4 *)*puVar7;
    pbVar4 = (byte *)*puVar3;
    uVar12 = (**(code **)(pbVar4 + 0x18))(puVar3,DAT_004764fc,puVar7 + 1);
    uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((undefined8 *)uVar12 == (undefined8 *)0x0) {
      debugmsg(0,uVar10,pbVar4);
      return (int)plVar5;
    }
    pbVar9 = extraout_ECX_01;
    plVar6 = FUN_0041c32c((undefined8 *)uVar12,uVar10,pbVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar6,extraout_EDX_04,(uint)pbVar4,pbVar9);
  }
  pbVar4 = extraout_ECX_00;
  plVar6 = FUN_0041c32c((undefined8 *)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar11);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar6,extraout_EDX_03,uVar11,pbVar4);
}


