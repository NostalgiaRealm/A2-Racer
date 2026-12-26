
/* ==== FUN_00420431 @ 00420431 ==== 
 * signature: int __watcall FUN_00420431(undefined4 param_1, int param_2)
 * body: 00420431-00420468;0042046c-004204b3;004204b7-004204ef;004204f3-0042054d;00420551-00420581;00420585-0042112a;0042112e-00421465;00421469-004219d1;004219d7-00421a47;00421a4d-00421add;00421ae1-00421aee
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00420469-0042046b 004204b4-004204b6 004204f0-004204f2 0042054e-00420550 00420582-00420584 0042112b-0042112d 00421466-00421468 004219d2-004219d6 00421a48-00421a4c 00421ade-00421ae0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00420431(longlong *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  longlong *plVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar4;
  byte *pbVar5;
  byte *extraout_ECX_01;
  byte *pbVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 extraout_EDX_01;
  uint in_EBX;
  byte **ppbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  byte bVar16;
  undefined8 uVar17;
  byte **ppbStack_14c;
  int *piStack_148;
  byte *pbStack_144;
  int iStack_140;
  byte *pbStack_13c;
  int local_138;
  longlong *plStack_134;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint local_f0 [2];
  byte *pbStack_e8;
  int *piStack_e4;
  byte *local_e0;
  uint *local_dc;
  byte *pbStack_d8;
  longlong *local_d4;
  short sStack_d0;
  int local_cc;
  float fStack_c8;
  int iStack_c4;
  byte **ppbStack_c0;
  longlong *local_bc;
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint *puStack_64;
  int iStack_60;
  int iStack_5c;
  uint *puStack_58;
  int iStack_54;
  int iStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  bVar16 = 0;
  local_f0[1] = 0xffffffff;
  local_f0[0] = 0xffffffff;
  local_138 = param_2;
  plStack_134 = param_1;
  if (param_2 < 2) {
    piStack_148 = (int *)0x406;
    ppbStack_14c = (byte **)s_weg_cpp_0044d092;
    pbStack_144 = (byte *)param_2;
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,0xffffffff,in_EBX,(byte *)param_2);
  }
  local_bc = (longlong *)(param_2 * 8 + 0x10);
  local_b8 = param_2 * 4 + 0x10;
  if (DAT_00459678 < (int)local_bc) {
    piStack_148 = (int *)0x40d;
    ppbStack_14c = (byte **)s_weg_cpp_0044d0cf;
    pbStack_144 = (byte *)local_bc;
                    /* WARNING: Subroutine does not return */
    fatal_exit(local_bc,0xffffffff,in_EBX,(byte *)param_2);
  }
  local_d4 = (longlong *)(local_b8 * 8) + (int)local_bc * 4 + 0x15;
  if (DAT_00459674 < (int)local_d4) {
    piStack_148 = (int *)0x41a;
    ppbStack_14c = (byte **)s_weg_cpp_0044d0ff;
    pbStack_144 = (byte *)local_d4;
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(local_b8 * 8),0xffffffff,in_EBX,(byte *)param_2);
  }
  pbStack_144 = (byte *)0x420503;
  memset_(&local_e0,0);
  piVar1 = DAT_004764fc;
  pbStack_144 = (byte *)0x0;
  local_dc = (uint *)0x1;
  piStack_148 = &local_cc;
  ppbVar10 = &local_e0;
  local_e0 = (byte *)0x14;
  ppbStack_14c = ppbVar10;
  uVar17 = (**(code **)(*DAT_004764fc + 0x18))();
  puVar2 = local_dc;
  if ((undefined8 *)uVar17 == (undefined8 *)0x0) {
    uVar17 = (**(code **)(*local_dc + 0x10))();
    if ((undefined8 *)uVar17 != (undefined8 *)0x0) {
      pbVar6 = extraout_ECX_00;
      plVar3 = FUN_0041c32c((undefined8 *)uVar17,(int)((ulonglong)uVar17 >> 0x20),ppbVar10);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar3,extraout_EDX_00,(uint)ppbVar10,pbVar6);
    }
    iVar13 = 0;
    local_dc = (uint *)pbStack_e8;
    local_e0 = pbStack_e8;
    memset_(pbStack_e8,0);
    fStack_c8 = 0.0;
    _DAT_0047655c = local_e0;
    iStack_80 = ((int)ppbStack_14c + 2) * 4;
    for (iStack_84 = (int)ppbStack_14c << 2; iStack_84 < iStack_80; iStack_84 = iStack_84 + 4) {
      iVar13 = iVar13 + 2;
      iStack_28 = iStack_84;
      iVar11 = 0;
      fStack_44 = 0.0;
      do {
        iVar7 = *(int *)(iVar11 + *(int *)(*(int *)(DAT_00476584 + iStack_84) * 0x38 + 8 +
                                          DAT_00476570) * 0x54 + DAT_00476560) * 0x21;
        *(float *)(iVar7 + 0x18 + DAT_004767c8) = fStack_44;
        *(float *)(iVar7 + 0x1c + DAT_004767c8) = fStack_c8;
        puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
        uStack_118 = *puVar8;
        uStack_114 = puVar8[1];
        uStack_110 = puVar8[2];
        fStack_44 = fStack_44 + 1.0;
        uStack_100 = puVar8[6];
        uStack_fc = puVar8[7];
        pbVar6 = (byte *)&uStack_118;
        pbVar5 = local_e0;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(int *)pbVar5 = *(int *)pbVar6;
          pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
          pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pbVar5 = *pbVar6;
          pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
          pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
        }
        iVar11 = iVar11 + 4;
        local_e0 = local_e0 + 0x20;
      } while (iVar11 != 8);
      fStack_c8 = fStack_c8 + 1.0;
    }
    fStack_4c = 0.0;
    iStack_78 = ((int)ppbStack_14c + 2) * 4;
    for (iStack_7c = (int)ppbStack_14c << 2; iStack_7c < iStack_78; iStack_7c = iStack_7c + 4) {
      iVar13 = iVar13 + 2;
      local_b8 = iStack_7c;
      iVar11 = 0;
      fStack_48 = 0.0;
      do {
        iVar7 = *(int *)(iVar11 + *(int *)(DAT_00476570 + 8 +
                                          *(int *)(DAT_00476584 + iStack_7c) * 0x38) * 0x54 +
                                  DAT_00476560) * 0x21;
        *(float *)(iVar7 + 0x18 + DAT_004767c8) = fStack_48;
        *(float *)(iVar7 + 0x1c + DAT_004767c8) = fStack_4c;
        puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
        uStack_118 = *puVar8;
        uStack_114 = puVar8[1];
        uStack_110 = puVar8[2];
        fStack_48 = fStack_48 + 1.0;
        uStack_100 = puVar8[6];
        uStack_fc = puVar8[7];
        pbVar6 = (byte *)&uStack_118;
        pbVar5 = local_e0;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(int *)pbVar5 = *(int *)pbVar6;
          pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
          pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pbVar5 = *pbVar6;
          pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
          pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
        }
        iVar11 = iVar11 + 8;
        local_e0 = local_e0 + 0x20;
      } while (iVar11 != 0x10);
      fStack_4c = fStack_4c + 1.0;
    }
    ppbStack_c0 = ppbStack_14c;
    local_bc = (longlong *)((int)ppbStack_14c + 1);
    iVar11 = 0;
    uStack_2c = 0;
    iStack_c4 = 0;
    iStack_b4 = (int)ppbStack_14c * 4;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 +
                               *(int *)(DAT_00476584 + (int)ppbStack_14c * 4) * 0x38) * 0x54 + 0xc +
                      iStack_c4 * 4) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767d8 + iVar11);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767e8 + iVar11);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      iVar11 = iVar11 + 4;
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iStack_c4 = iStack_c4 + 1;
      local_e0 = local_e0 + 0x20;
    } while (iStack_c4 < 2);
    iStack_b0 = (int)local_bc * 4;
    iStack_74 = 0;
    iVar11 = 0xc;
    do {
      iVar7 = *(int *)(*(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + (int)local_bc * 4) * 0x38
                               ) * 0x54 + DAT_00476560 + iStack_74 + 0xc) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768b8);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768c8);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      iVar11 = iVar11 + -4;
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iStack_74 = iStack_74 + 4;
      local_e0 = local_e0 + 0x20;
    } while (iStack_74 != 8);
    iVar11 = 0;
    uStack_30 = 0;
    iStack_3c = 0;
    iStack_ac = (int)ppbStack_14c * 4;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(*(int *)(DAT_00476584 + (int)ppbStack_14c * 4) * 0x38 + 8 +
                               DAT_00476570) * 0x54 + 0x14 + iStack_3c * 4) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767d8 + iVar11);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767e8 + iVar11);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iVar11 = iVar11 + 4;
      iStack_3c = iStack_3c + 1;
      local_e0 = local_e0 + 0x20;
    } while (iStack_3c < 2);
    iStack_a8 = (int)local_bc * 4;
    iStack_70 = 0;
    iVar11 = 0xc;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + (int)local_bc * 4) * 0x38
                               ) * 0x54 + iStack_70 + 0x14) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768b8);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768c8);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      iVar11 = iVar11 + -4;
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iStack_70 = iStack_70 + 4;
      local_e0 = local_e0 + 0x20;
    } while (iStack_70 != 8);
    uStack_34 = 0;
    iStack_40 = 0;
    iVar11 = 0;
    iStack_a4 = (int)ppbStack_14c * 4;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 +
                               *(int *)(DAT_00476584 + (int)ppbStack_14c * 4) * 0x38) * 0x54 + 0x1c
                      + iStack_40 * 4) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767d8 + iVar11);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767e8 + iVar11);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      iVar11 = iVar11 + 4;
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iStack_40 = iStack_40 + 1;
      local_e0 = local_e0 + 0x20;
    } while (iStack_40 < 2);
    iStack_6c = 0;
    iStack_a0 = (int)local_bc * 4;
    iVar11 = 0xc;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + (int)local_bc * 4) * 0x38
                               ) * 0x54 + iStack_6c + 0x1c) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768b8);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768c8);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      iVar11 = iVar11 + -4;
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iStack_6c = iStack_6c + 4;
      local_e0 = local_e0 + 0x20;
    } while (iStack_6c != 8);
    iVar11 = 0;
    uStack_38 = 0;
    local_cc = 0;
    iStack_9c = (int)ppbStack_14c * 4;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 +
                               *(int *)(DAT_00476584 + (int)ppbStack_14c * 4) * 0x38) * 0x54 + 0x24
                      + local_cc * 4) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767d8 + iVar11);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)((int)&DAT_004767e8 + iVar11);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      iVar11 = iVar11 + 4;
      local_cc = local_cc + 1;
      local_e0 = local_e0 + 0x20;
    } while (local_cc < 2);
    iStack_68 = 0;
    iStack_98 = (int)local_bc * 4;
    iVar11 = 0xc;
    do {
      iVar7 = *(int *)(DAT_00476560 +
                       *(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + (int)local_bc * 4) * 0x38
                               ) * 0x54 + iStack_68 + 0x24) * 0x21;
      *(undefined4 *)(iVar7 + 0x18 + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768b8);
      *(undefined4 *)(iVar7 + 0x1c + DAT_004767c8) = *(undefined4 *)(iVar11 + 0x4768c8);
      puVar8 = (undefined4 *)(iVar7 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      iVar11 = iVar11 + -4;
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar5 = local_e0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pbVar5 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar5 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
      }
      pbVar6 = local_e0 + 0x20;
      iStack_68 = iStack_68 + 4;
      local_e0 = pbVar6;
    } while (iStack_68 != 8);
    iStack_8c = (int)local_bc * 4;
    iStack_94 = (int)ppbStack_14c * 4;
    puStack_64 = local_f0;
    puVar9 = (uint *)0x0;
    iStack_5c = ((int)piVar1 + -1) * 4;
    iStack_60 = 0;
    while( true ) {
      pbVar5 = local_e0;
      if (iStack_5c <= iStack_60) {
        iStack_88 = (int)local_bc * 4;
        iStack_90 = (int)ppbStack_14c * 4;
        puStack_58 = puVar2;
        iStack_50 = ((int)piVar1 + -1) * 4;
        iStack_54 = 0;
        while( true ) {
          pbVar6 = local_e0;
          if (iStack_50 <= iStack_54) {
            *local_e0 = 5;
            local_e0[1] = 0xc;
            pbStack_d8 = local_e0;
            local_e0[2] = 2;
            iVar13 = DAT_004764bc;
            local_e0[3] = 0;
            *(int *)(local_e0 + 8) = DAT_004764bc;
            *(int *)(local_e0 + 0xc) = iVar13;
            *(int *)(local_e0 + 4) = DAT_004764b8;
            *(int *)(local_e0 + 0x14) = DAT_004764cc;
            *(int *)(local_e0 + 0x18) = DAT_004764c8;
            *(int *)(local_e0 + 0x10) = DAT_004764c4;
            local_e0[0x1c] = 7;
            local_e0[0x1d] = 8;
            local_e0[0x1e] = 1;
            local_e0[0x1f] = 0;
            local_e0[0x20] = 1;
            *(int *)(local_e0 + 0x24) = *(int *)(DAT_00480ff0 + 4 + DAT_00459874 * 0xc);
            local_e0[0x28] = 0xe;
            local_e0[0x29] = 0x18;
            local_e0[0x2a] = 1;
            local_e0[0x2b] = 0;
            local_e0[0x2c] = 3;
            local_e0[0x2d] = 0;
            local_e0[0x2e] = 0;
            local_e0[0x2f] = 0;
            local_e0[0x30] = 0;
            local_e0[0x31] = 0xf0;
            local_e0[0x32] = 0xff;
            local_e0[0x33] = 1;
            local_e0[0x34] = 0;
            local_e0[0x35] = 8;
            local_e0[0x36] = 0;
            local_e0[0x37] = 0;
            local_e0[0x38] = 0;
            local_e0[0x39] = 8;
            local_e0[0x3a] = 0;
            local_e0[0x3b] = 0;
            local_e0[0x3c] = 0;
            local_e0[0x3d] = 0;
            local_e0[0x3e] = 0;
            local_e0[0x3f] = 0;
            local_e0[0x40] = 0;
            local_e0[0x41] = 0;
            local_e0[0x42] = 0;
            local_e0[0x43] = 0;
            local_e0[0x44] = 9;
            local_e0[0x45] = 0x10;
            local_e0[0x46] = 1;
            local_e0[0x47] = 0;
            local_e0[0x48] = 1;
            local_e0[0x49] = 0;
            local_e0[0x4a] = 0;
            local_e0[0x4b] = 0;
            local_e0[0x4c] = 0;
            local_e0[0x4d] = 0;
            local_e0[0x4e] = 0;
            local_e0[0x4f] = 0;
            local_e0[0x54] = 0;
            local_e0[0x55] = 0;
            local_e0[0x56] = 0;
            local_e0[0x57] = 0;
            *(longlong **)(local_e0 + 0x50) = local_d4;
            local_e0[0x58] = 8;
            local_e0[0x59] = 8;
            local_e0[0x5a] = 1;
            local_e0[0x5b] = 0;
            local_e0[0x5c] = 1;
            *(int *)(local_e0 + 0x60) = *(int *)(DAT_00476798 + DAT_004576c8 * 0xc);
            pbVar5 = local_e0 + 100;
            if (((uint)pbVar5 & 7) == 0) {
              *pbVar5 = 3;
              local_e0[0x65] = 8;
              local_e0[0x66] = 0;
              local_e0[0x67] = 0;
              pbVar5 = local_e0 + 0x68;
            }
            local_e0 = pbVar5;
            *local_e0 = 3;
            local_e0[1] = 8;
            local_e0[2] = 4;
            local_e0[3] = 0;
            local_e0[4] = 0;
            local_e0[5] = 0;
            local_e0[6] = 2;
            local_e0[7] = 0;
            local_e0[8] = 3;
            local_e0[9] = 0;
            local_e0[10] = 0;
            local_e0[0xb] = 7;
            local_e0[0xc] = 0;
            local_e0[0xd] = 0;
            local_e0[0xe] = 3;
            local_e0[0xf] = 0;
            local_e0[0x10] = 1;
            local_e0[0x11] = 0;
            local_e0[0x12] = 0;
            local_e0[0x13] = 7;
            local_e0[0x14] = 4;
            local_e0[0x15] = 0;
            local_e0[0x1a] = 0;
            local_e0[0x1b] = 7;
            local_e0[0x16] = 7;
            local_e0[0x17] = 0;
            local_e0[0x18] = 6;
            local_e0[0x19] = 0;
            local_e0[0x1c] = 4;
            local_e0[0x1d] = 0;
            local_e0[0x22] = 0;
            local_e0[0x23] = 7;
            local_e0[0x20] = 7;
            local_e0[0x21] = 0;
            local_e0[0x1e] = 5;
            local_e0[0x1f] = 0;
            local_e0[0x24] = 8;
            local_e0[0x25] = 8;
            local_e0[0x26] = 1;
            local_e0[0x27] = 0;
            local_e0[0x28] = 1;
            pbVar5 = local_e0 + 0x30;
            *(int *)(local_e0 + 0x2c) = *(int *)(DAT_00476798 + DAT_004576cc * 0xc);
            if (((uint)pbVar5 & 7) == 0) {
              *pbVar5 = 3;
              local_e0[0x31] = 8;
              local_e0[0x32] = 0;
              local_e0[0x33] = 0;
              pbVar5 = local_e0 + 0x34;
            }
            local_e0 = pbVar5;
            *local_e0 = 3;
            local_e0[1] = 8;
            pbVar5 = local_e0 + 4;
            *(short *)(local_e0 + 2) = sStack_d0 + -4;
            local_e0[10] = 0;
            local_e0[0xb] = 7;
            pbVar5[0] = 8;
            pbVar5[1] = 0;
            local_e0[6] = 10;
            local_e0[7] = 0;
            local_e0[8] = 0xb;
            local_e0[9] = 0;
            local_e0[0xc] = 8;
            local_e0[0xd] = 0;
            local_e0[0x12] = 0;
            local_e0[0x13] = 7;
            local_e0[0xe] = 0xb;
            local_e0[0xf] = 0;
            local_e0[0x10] = 9;
            local_e0[0x11] = 0;
            local_e0[0x14] = 0xb;
            local_e0[0x15] = 0;
            local_e0[0x1a] = 0;
            local_e0[0x1b] = 7;
            local_e0[0x16] = 10;
            local_e0[0x17] = 0;
            local_e0[0x18] = 8;
            local_e0[0x19] = 0;
            local_e0[0x1c] = 9;
            local_e0[0x1d] = 0;
            local_e0[0x22] = 0;
            local_e0[0x23] = 7;
            local_e0[0x20] = 8;
            local_e0[0x21] = 0;
            local_e0[0x1e] = 0xb;
            local_e0[0x1f] = 0;
            local_e0[0x2a] = 0;
            local_e0[0x2b] = 7;
            local_e0[0x24] = 0xc;
            local_e0[0x25] = 0;
            local_e0[0x26] = 0xe;
            local_e0[0x27] = 0;
            local_e0[0x28] = 0xf;
            local_e0[0x29] = 0;
            local_e0[0x2c] = 0xc;
            local_e0[0x2d] = 0;
            local_e0[0x32] = 0;
            local_e0[0x33] = 7;
            local_e0[0x2e] = 0xf;
            local_e0[0x2f] = 0;
            local_e0[0x30] = 0xd;
            local_e0[0x31] = 0;
            local_e0[0x34] = 0xf;
            local_e0[0x35] = 0;
            local_e0[0x3a] = 0;
            local_e0[0x3b] = 7;
            local_e0[0x36] = 0xe;
            local_e0[0x37] = 0;
            local_e0[0x38] = 0xc;
            local_e0[0x39] = 0;
            local_e0[0x3c] = 0xd;
            local_e0[0x3d] = 0;
            local_e0[0x40] = 0xc;
            local_e0[0x41] = 0;
            local_e0[0x42] = 0;
            local_e0[0x43] = 7;
            local_e0[0x3e] = 0xf;
            local_e0[0x3f] = 0;
            local_e0[0x44] = 0x10;
            local_e0[0x45] = 0;
            local_e0[0x46] = 0x12;
            local_e0[0x47] = 0;
            local_e0[0x4a] = 0;
            local_e0[0x4b] = 7;
            local_e0[0x48] = 0x13;
            local_e0[0x49] = 0;
            local_e0[0x4c] = 0x10;
            local_e0[0x4d] = 0;
            local_e0[0x52] = 0;
            local_e0[0x53] = 7;
            local_e0[0x4e] = 0x13;
            local_e0[0x4f] = 0;
            local_e0[0x50] = 0x11;
            local_e0[0x51] = 0;
            local_e0[0x54] = 0x13;
            local_e0[0x55] = 0;
            local_e0[0x5a] = 0;
            local_e0[0x5b] = 7;
            local_e0[0x56] = 0x12;
            local_e0[0x57] = 0;
            local_e0[0x58] = 0x10;
            local_e0[0x59] = 0;
            local_e0[0x5c] = 0x11;
            local_e0[0x5d] = 0;
            local_e0[0x62] = 0;
            local_e0[99] = 7;
            local_e0[0x60] = 0x10;
            local_e0[0x61] = 0;
            local_e0[0x5e] = 0x13;
            local_e0[0x5f] = 0;
            local_e0[0x6a] = 0;
            local_e0[0x6b] = 7;
            local_e0[100] = 0x14;
            local_e0[0x65] = 0;
            plVar3 = (longlong *)0x17;
            local_e0[0x66] = 0x16;
            local_e0[0x67] = 0;
            local_e0[0x68] = 0x17;
            local_e0[0x69] = 0;
            local_e0[0x6c] = 0x14;
            local_e0[0x6d] = 0;
            local_e0[0x72] = 0;
            local_e0[0x73] = 7;
            local_e0[0x6e] = 0x17;
            local_e0[0x6f] = 0;
            local_e0[0x70] = 0x15;
            local_e0[0x71] = 0;
            local_e0[0x74] = 0x17;
            local_e0[0x75] = 0;
            local_e0[0x7a] = 0;
            local_e0[0x7b] = 7;
            local_e0[0x76] = 0x16;
            local_e0[0x77] = 0;
            local_e0[0x78] = 0x14;
            local_e0[0x79] = 0;
            local_e0[0x82] = 0;
            local_e0[0x83] = 7;
            local_e0[0x7e] = 0x17;
            local_e0[0x7f] = 0;
            iVar13 = 0;
            local_e0[0x80] = 0x14;
            local_e0[0x81] = 0;
            iVar11 = 0x18;
            local_e0[0x7c] = 0x15;
            local_e0[0x7d] = 0;
            sVar15 = 0x1b;
            pbVar4 = local_e0 + 0x84;
            while( true ) {
              local_e0 = pbVar5;
              if ((int)((int)piVar1 - 1U) <= iVar13) {
                iVar13 = 0;
                uVar12 = iVar11 + 3;
                while( true ) {
                  if ((int)piVar1 + -1 <= iVar13) {
                    *pbVar4 = 0xb;
                    pbVar4[1] = 0;
                    pbVar4[2] = 0;
                    pbVar4[3] = 0;
                    (**(code **)(*piStack_e4 + 0x14))(piStack_e4);
                    pbVar5 = local_e0;
                    memset_(&ppbStack_14c,0);
                    uVar12 = 0x30;
                    pbStack_144 = pbStack_d8;
                    iStack_140 = (int)local_dc - (int)pbVar5;
                    ppbStack_14c = (byte **)0x30;
                    pbStack_13c = pbVar4 + (4 - (int)pbVar6);
                    uVar17 = (**(code **)(*(int *)pbStack_e8 + 0x18))(pbStack_e8,&ppbStack_14c);
                    if ((undefined8 *)uVar17 == (undefined8 *)0x0) {
                      return local_f0[0];
                    }
                    pbVar6 = extraout_ECX_01;
                    plVar3 = FUN_0041c32c((undefined8 *)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x30
                                         );
                    /* WARNING: Subroutine does not return */
                    fatal_exit(plVar3,extraout_EDX_01,uVar12,pbVar6);
                  }
                  if ((int)local_d4 < iVar11) break;
                  sVar15 = (short)iVar11;
                  *(short *)pbVar4 = sVar15;
                  pbVar4[6] = 0;
                  pbVar4[7] = 7;
                  *(short *)(pbVar4 + 4) = (short)uVar12;
                  *(short *)(pbVar4 + 2) = sVar15 + 2;
                  pbVar4[0xe] = 0;
                  pbVar4[0xf] = 7;
                  iVar13 = iVar13 + 1;
                  *(short *)(pbVar4 + 8) = sVar15;
                  *(short *)(pbVar4 + 10) = (short)uVar12;
                  uVar12 = uVar12 + 4;
                  iVar11 = iVar11 + 4;
                  *(short *)(pbVar4 + 0xc) = sVar15 + 1;
                  pbVar4 = pbVar4 + 0x10;
                }
                    /* WARNING: Subroutine does not return */
                fatal_exit((longlong *)ppbStack_14c,iVar13,uVar12,pbVar4);
              }
              if ((int)local_d4 < iVar11) break;
              sVar14 = (short)iVar11;
              *(short *)pbVar4 = sVar14;
              pbVar4[6] = 0;
              pbVar4[7] = 7;
              *(short *)(pbVar4 + 4) = sVar15;
              *(short *)(pbVar4 + 2) = sVar14 + 2;
              pbVar4[0xe] = 0;
              pbVar4[0xf] = 7;
              iVar13 = iVar13 + 1;
              *(short *)(pbVar4 + 8) = sVar14;
              *(short *)(pbVar4 + 10) = sVar15;
              plVar3 = (longlong *)(iVar11 + 1);
              sVar15 = sVar15 + 4;
              iVar11 = iVar11 + 4;
              *(short *)(pbVar4 + 0xc) = (short)plVar3;
              pbVar4 = pbVar4 + 0x10;
            }
                    /* WARNING: Subroutine does not return */
            fatal_exit(plVar3,iVar13,(int)piVar1 - 1U,pbVar4);
          }
          uVar12 = *puStack_58;
          if ((int)local_d4 < iVar13 + 4) break;
          iVar11 = *(int *)(*(int *)(DAT_00476560 + 0x30 +
                                    *(int *)(*(int *)(DAT_00476584 + iStack_90) * 0x38 + 8 +
                                            DAT_00476570) * 0x54) + iStack_54) * 0x21;
          *(undefined4 *)(iVar11 + 0x18 + DAT_004767c8) = (&DAT_004767d8)[uVar12 * 8];
          *(undefined4 *)(iVar11 + 0x1c + DAT_004767c8) = (&DAT_004767e8)[uVar12 * 8];
          puVar8 = (undefined4 *)(iVar11 + DAT_004767c8);
          uStack_118 = *puVar8;
          uStack_114 = puVar8[1];
          uStack_110 = puVar8[2];
          uStack_100 = puVar8[6];
          uStack_fc = puVar8[7];
          pbVar5 = (byte *)&uStack_118;
          pbVar4 = local_e0;
          for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(int *)pbVar4 = *(int *)pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
            pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pbVar4 = *pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
            pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
          }
          local_e0 = local_e0 + 0x20;
          iVar11 = *(int *)(*(int *)(DAT_00476560 + 0x30 +
                                    *(int *)(DAT_00476570 + 8 +
                                            *(int *)(DAT_00476584 + iStack_90) * 0x38) * 0x54) +
                            iStack_54 + 4) * 0x21;
          iVar13 = iVar13 + 4;
          *(undefined4 *)(DAT_004767c8 + 0x18 + iVar11) = (&DAT_004767dc)[uVar12 * 8];
          *(undefined4 *)(DAT_004767c8 + 0x1c + iVar11) = (&DAT_004767ec)[uVar12 * 8];
          puVar8 = (undefined4 *)(DAT_004767c8 + iVar11);
          uStack_118 = *puVar8;
          uStack_114 = puVar8[1];
          uStack_110 = puVar8[2];
          uStack_100 = puVar8[6];
          uStack_fc = puVar8[7];
          pbVar5 = (byte *)&uStack_118;
          for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(int *)local_e0 = *(int *)pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
            local_e0 = local_e0 + (uint)bVar16 * -8 + 4;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *local_e0 = *pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
            local_e0 = local_e0 + (uint)bVar16 * -2 + 1;
          }
          local_e0 = pbVar6 + 0x40;
          iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_00476584 + iStack_88) * 0x38 + 8 +
                                             DAT_00476570) * 0x54 + 0x30 + DAT_00476560) + iStack_54
                           ) * 0x21;
          *(undefined4 *)(iVar11 + 0x18 + DAT_004767c8) = (&DAT_004767e4)[uVar12 * 8];
          *(undefined4 *)(iVar11 + 0x1c + DAT_004767c8) = (&DAT_004767f4)[uVar12 * 8];
          puVar8 = (undefined4 *)(iVar11 + DAT_004767c8);
          uStack_118 = *puVar8;
          uStack_114 = puVar8[1];
          uStack_110 = puVar8[2];
          uStack_100 = puVar8[6];
          uStack_fc = puVar8[7];
          pbVar5 = (byte *)&uStack_118;
          pbVar4 = pbVar6 + 0x40;
          for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(int *)pbVar4 = *(int *)pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
            pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pbVar4 = *pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
            pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
          }
          local_e0 = pbVar6 + 0x60;
          iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_00476584 + iStack_88) * 0x38 + 8 +
                                             DAT_00476570) * 0x54 + 0x30 + DAT_00476560) + iStack_54
                           + 4) * 0x21;
          *(undefined4 *)(DAT_004767c8 + 0x18 + iVar11) = (&DAT_004767e0)[uVar12 * 8];
          *(undefined4 *)(DAT_004767c8 + 0x1c + iVar11) = (&DAT_004767f0)[uVar12 * 8];
          puVar8 = (undefined4 *)(DAT_004767c8 + iVar11);
          uStack_118 = *puVar8;
          uStack_114 = puVar8[1];
          uStack_110 = puVar8[2];
          uStack_100 = puVar8[6];
          uStack_fc = puVar8[7];
          pbVar5 = (byte *)&uStack_118;
          pbVar4 = pbVar6 + 0x60;
          for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(int *)pbVar4 = *(int *)pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -8 + 4;
            pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pbVar4 = *pbVar5;
            pbVar5 = pbVar5 + (uint)bVar16 * -2 + 1;
            pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
          }
          local_e0 = pbVar6 + 0x80;
          iStack_54 = iStack_54 + 4;
          puStack_58 = puStack_58 + 1;
        }
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)(iVar13 + 4),local_d4,uVar12,(byte *)0x0);
      }
      uVar12 = *puStack_64;
      if ((int)local_d4 < iVar13 + 4) break;
      iVar11 = *(int *)(*(int *)(DAT_00476560 + 0x2c +
                                *(int *)(*(int *)(DAT_00476584 + iStack_94) * 0x38 + 8 +
                                        DAT_00476570) * 0x54) + iStack_60 + 4) * 0x21;
      *(undefined4 *)(DAT_004767c8 + 0x18 + iVar11) = (&DAT_004767d8)[uVar12 * 8];
      *(undefined4 *)(DAT_004767c8 + 0x1c + iVar11) = (&DAT_004767e8)[uVar12 * 8];
      puVar8 = (undefined4 *)(DAT_004767c8 + iVar11);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar4 = local_e0;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *(int *)pbVar4 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
      }
      for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pbVar4 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
      }
      local_e0 = local_e0 + 0x20;
      iVar11 = *(int *)(*(int *)(*(int *)(DAT_00476570 + 8 +
                                         *(int *)(DAT_00476584 + iStack_94) * 0x38) * 0x54 + 0x2c +
                                DAT_00476560) + iStack_60) * 0x21;
      iVar13 = iVar13 + 4;
      *(undefined4 *)(DAT_004767c8 + 0x18 + iVar11) = (&DAT_004767dc)[uVar12 * 8];
      *(undefined4 *)(DAT_004767c8 + 0x1c + iVar11) = (&DAT_004767ec)[uVar12 * 8];
      puVar8 = (undefined4 *)(DAT_004767c8 + iVar11);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *(int *)local_e0 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        local_e0 = local_e0 + (uint)bVar16 * -8 + 4;
      }
      for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
        *local_e0 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        local_e0 = local_e0 + (uint)bVar16 * -2 + 1;
      }
      local_e0 = pbVar5 + 0x40;
      iVar11 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_00476584 + iStack_8c) * 0x38 + 8 +
                                         DAT_00476570) * 0x54 + 0x2c + DAT_00476560) + iStack_60 + 4
                       ) * 0x21;
      *(undefined4 *)(iVar11 + 0x18 + DAT_004767c8) = (&DAT_004767e4)[uVar12 * 8];
      *(undefined4 *)(iVar11 + 0x1c + DAT_004767c8) = (&DAT_004767f4)[uVar12 * 8];
      puVar8 = (undefined4 *)(iVar11 + DAT_004767c8);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar4 = pbVar5 + 0x40;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *(int *)pbVar4 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
      }
      for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pbVar4 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
      }
      local_e0 = pbVar5 + 0x60;
      iVar11 = *(int *)(*(int *)(DAT_00476560 + 0x2c +
                                *(int *)(*(int *)(DAT_00476584 + iStack_8c) * 0x38 + 8 +
                                        DAT_00476570) * 0x54) + iStack_60) * 0x21;
      *(undefined4 *)(DAT_004767c8 + 0x18 + iVar11) = (&DAT_004767e0)[uVar12 * 8];
      *(undefined4 *)(DAT_004767c8 + 0x1c + iVar11) = (&DAT_004767f0)[uVar12 * 8];
      puVar8 = (undefined4 *)(DAT_004767c8 + iVar11);
      uStack_118 = *puVar8;
      uStack_114 = puVar8[1];
      uStack_110 = puVar8[2];
      uStack_100 = puVar8[6];
      iStack_60 = iStack_60 + 4;
      uStack_fc = puVar8[7];
      pbVar6 = (byte *)&uStack_118;
      pbVar4 = pbVar5 + 0x60;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *(int *)pbVar4 = *(int *)pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -8 + 4;
        pbVar4 = pbVar4 + (uint)bVar16 * -8 + 4;
      }
      for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
        *pbVar4 = *pbVar6;
        pbVar6 = pbVar6 + (uint)bVar16 * -2 + 1;
        pbVar4 = pbVar4 + (uint)bVar16 * -2 + 1;
      }
      puVar9 = puStack_64 + 1;
      local_e0 = pbVar5 + 0x80;
      puStack_64 = puVar9;
      pbVar6 = (byte *)0x0;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(iVar13 + 4),puVar9,uVar12,pbVar6);
  }
  pbVar6 = extraout_ECX;
  plVar3 = FUN_0041c32c((undefined8 *)uVar17,(int)((ulonglong)uVar17 >> 0x20),ppbVar10);
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar3,extraout_EDX,(uint)ppbVar10,pbVar6);
}


