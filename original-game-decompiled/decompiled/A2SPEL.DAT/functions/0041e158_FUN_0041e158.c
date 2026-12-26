
/* ==== FUN_0041e158 @ 0041e158 ==== 
 * signature: undefined4 __watcall FUN_0041e158(undefined4 param_1, int param_2)
 * body: 0041e158-0041e1b0;0041e1b4-0041e4cd;0041e4d6-0041e50a;0041e50e-0041e533;0041e537-0041e7b2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e1b1-0041e1b3 0041e4ce-0041e4d5 0041e50b-0041e50d 0041e534-0041e536
 */

undefined4 __watcall FUN_0041e158(byte *param_1,int param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  int iVar4;
  longlong *plVar5;
  byte *in_ECX;
  LPCSTR extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  byte *extraout_EDX_05;
  byte *pbVar6;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  byte *extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  uint extraout_EDX_14;
  undefined4 extraout_EDX_15;
  uint in_EBX;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_134 [30];
  int local_bc [30];
  longlong *local_44;
  int local_40;
  uint local_3c;
  int local_38;
  byte *local_34;
  int local_30;
  undefined8 *local_2c;
  undefined8 *local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  byte *local_18;
  
  set_ini_filename(s_d3d_lib_0044ca3c,0x44ca44);
  local_30 = read_ini_value_setting(&DAT_0044ca4d,extraout_EDX);
  FUN_00425f55(local_30,extraout_EDX_00);
  pbVar1 = (byte *)xvga_src_fopen((undefined8 *)param_1,extraout_EDX_01,in_EBX);
  if (pbVar1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_1,in_EBX,in_ECX);
  }
  uVar7 = 4;
  fread_((int *)&local_44,1);
  FUN_0041e07d(local_44,extraout_EDX_02,uVar7);
  if ((int)local_44 <= param_2) {
    param_2 = (((int)local_44 + -1) / 2) * 2;
  }
  plVar5 = local_44;
  puVar2 = (undefined8 *)FUN_0041ec35(local_44,param_2);
  local_28 = FUN_00425e1a(puVar2,extraout_EDX_03,plVar5);
  puVar2 = DAT_004767c8;
  iVar9 = (int)local_28 * 0x21;
  *(undefined1 *)((int)DAT_004767c8 + iVar9 + 0x20) = 1;
  local_2c = FUN_00425e1a(puVar2,extraout_EDX_04,plVar5);
  local_34 = (byte *)((int)local_2c * 0x21);
  ((byte *)((int)DAT_004767c8 + (int)local_34))[0x20] = 1;
  *(undefined4 *)((int)DAT_004767c8 + iVar9 + 4) = 0;
  pbVar3 = (byte *)((int)DAT_004767c8 + (int)local_34);
  pbVar3[4] = 0;
  pbVar3[5] = 0;
  pbVar3[6] = 0;
  pbVar3[7] = 0;
  debugmsg(local_44,param_1,&DAT_00000004);
  fread_((int *)((int)DAT_004767c8 + iVar9),1);
  fread_((int *)((int)DAT_004767c8 + iVar9 + 8),1);
  fread_(&local_38,1);
  fread_(&local_40,1);
  fread_((int *)&local_3c,1);
  fread_(local_bc,local_3c);
  uVar8 = 4;
  pbVar3 = pbVar1;
  local_20 = iVar9;
  fread_(local_134,local_3c);
  *(float *)((int)DAT_004767c8 + iVar9 + 4) = (float)local_40;
  iVar9 = 0;
  local_18 = local_34;
  local_1c = local_34;
  pbVar6 = extraout_EDX_05;
  for (iVar10 = 0; iVar10 < (int)local_44 + -1; iVar10 = iVar10 + 1) {
    fread_((int *)((int)DAT_004767c8 + (int)local_1c),1);
    fread_((int *)((byte *)((int)DAT_004767c8 + (int)local_1c) + 8),1);
    fread_(&local_38,1);
    fread_(&local_40,1);
    fread_((int *)&local_3c,1);
    fread_(local_bc,local_3c);
    uVar7 = 4;
    fread_(local_134,local_3c);
    *(float *)((byte *)((int)DAT_004767c8 + (int)local_1c) + 4) = (float)local_40;
    if ((pbVar1[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_1,extraout_EDX_06,uVar7,local_1c);
    }
    iVar4 = FUN_0041f358((int)local_28,(uint)local_2c);
    *(int *)(DAT_00476584 + iVar9) = iVar4;
    *(undefined4 *)((int)DAT_004767c8 + local_20) = *(undefined4 *)(local_18 + (int)DAT_004767c8);
    pbVar3 = *(byte **)(local_18 + (int)DAT_004767c8 + 4);
    *(byte **)((int)DAT_004767c8 + local_20 + 4) = pbVar3;
    pbVar6 = local_18 + (int)DAT_004767c8;
    iVar9 = iVar9 + 4;
    uVar8 = *(undefined4 *)(pbVar6 + 8);
    *(undefined4 *)((int)DAT_004767c8 + local_20 + 8) = uVar8;
  }
  plVar5 = xvga_src_fclose((undefined8 *)pbVar1,pbVar6,uVar8);
  if (DAT_00459874 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar5,extraout_EDX_07,0xffffffff,pbVar3);
  }
  uVar7 = DAT_00459874;
  FUN_0042fb59(DAT_00459874,DAT_004576c8);
  puVar2 = xvga_src_fopen((undefined8 *)param_1,extraout_EDX_08,uVar7);
  if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_09,uVar7,param_1);
  }
  fread_((int *)&local_44,1);
  iVar9 = (int)local_28 * 0x21;
  fread_((int *)((int)DAT_004767c8 + iVar9),1);
  fread_((int *)((int)DAT_004767c8 + iVar9 + 8),1);
  fread_(&local_38,1);
  fread_(&local_40,1);
  fread_((int *)&local_3c,1);
  fread_(local_bc,local_3c);
  pbVar3 = &DAT_00000004;
  uVar7 = fread_(local_134,local_3c);
  debugmsg(uVar7,extraout_EDX_10,pbVar3);
  iVar10 = 0;
  pbVar1 = extraout_EDX_11;
  local_24 = iVar9;
  for (iVar4 = 0; iVar4 < (int)local_44 + -1; iVar4 = iVar4 + 1) {
    fread_((int *)((int)DAT_004767c8 + local_24),1);
    fread_((int *)((int)DAT_004767c8 + local_24 + 8),1);
    fread_(&local_38,1);
    fread_(&local_40,1);
    fread_((int *)&local_3c,1);
    fread_(local_bc,local_3c);
    fread_(local_134,local_3c);
    iVar9 = local_30;
    FUN_0041eed1(iVar4,iVar4 + 1);
    if (iVar9 == 0) {
      iVar9 = FUN_00420431(iVar4,(int)local_3c / 2);
      pbVar3 = (byte *)(*(int *)(DAT_00476584 + iVar10) * 0x38);
      pbVar1 = DAT_00476570;
    }
    else {
      iVar9 = FUN_00420431(iVar4,local_3c);
      pbVar1 = (byte *)(*(int *)(DAT_00476584 + iVar10) * 0x38);
      pbVar3 = DAT_00476570;
    }
    *(int *)(pbVar1 + 0x34 + (int)pbVar3) = iVar9;
    iVar10 = iVar10 + 4;
  }
  debugmsg((int)local_44 + -1,pbVar1,pbVar3);
  puVar2 = xvga_src_fclose(puVar2,extraout_EDX_12,pbVar3);
  if (DAT_00476fe0 != 0) {
    uVar8 = debugmsg(puVar2,extraout_EDX_13,pbVar3);
    uVar8 = FUN_00426137(uVar8,extraout_EDX_14);
    debugmsg(uVar8,extraout_EDX_15,pbVar3);
  }
  return 0;
}


