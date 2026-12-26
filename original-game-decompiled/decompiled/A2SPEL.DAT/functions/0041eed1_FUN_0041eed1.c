
/* ==== FUN_0041eed1 @ 0041eed1 ==== 
 * signature: undefined __watcall FUN_0041eed1(undefined4 param_1, int param_2)
 * body: 0041eed1-0041f357
 */

void __watcall FUN_0041eed1(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  float *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float *extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int iVar5;
  undefined4 extraout_EDX_05;
  float *extraout_EDX_06;
  undefined4 extraout_EDX_07;
  float *extraout_EDX_08;
  undefined4 extraout_EDX_09;
  float *extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  float *extraout_EDX_14;
  int in_EBX;
  uint uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  float local_54 [3];
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined8 local_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_24 = param_1 << 2;
  local_28 = param_2 << 2;
  local_1c = (in_EBX + -1) * 4;
  local_14 = 0;
  while (local_14 < local_1c) {
    puVar8 = (uint *)(*(int *)(*(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + local_24) * 0x38)
                               * 0x54 + 0x30 + DAT_00476560) + local_14);
    uVar4 = *puVar8;
    uVar1 = puVar8[1];
    puVar8 = (uint *)(*(int *)(*(int *)(*(int *)(DAT_00476584 + local_28) * 0x38 + 8 + DAT_00476570)
                               * 0x54 + 0x30 + DAT_00476560) + local_14);
    uVar3 = *puVar8;
    uVar2 = puVar8[1];
    FUN_00422f9d(&local_3c,uVar1);
    uVar6 = uVar4;
    FUN_00422f9d(local_54,uVar3);
    FUN_00422d1c(&local_3c,extraout_EDX_03,uVar6);
    FUN_00422d1c((undefined8 *)local_54,extraout_EDX_04,uVar6);
    FUN_00422d96(&local_48,local_54);
    iVar5 = uVar4 * 0x21;
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
    FUN_00422f9d(&local_3c,uVar4);
    FUN_00422f9d(local_54,uVar2);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX_05,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_06);
    iVar5 = uVar1 * 0x21;
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
    FUN_00422f9d(&local_3c,uVar2);
    iVar5 = uVar3 * 0x21;
    FUN_00422f9d(local_54,uVar4);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_00);
    *(undefined4 *)(DAT_004767c8 + 0xc + iVar5) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(DAT_004767c8 + 0x14 + iVar5) = local_40;
    FUN_00422f9d(&local_3c,uVar1);
    FUN_00422f9d(local_54,uVar3);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX_01,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_02);
    *(undefined4 *)(DAT_004767c8 + 0xc + iVar5) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    local_14 = local_14 + 4;
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
  }
  local_2c = param_1 << 2;
  local_30 = param_2 << 2;
  local_20 = (in_EBX + -1) * 4;
  local_18 = 0;
  while (local_18 < local_20) {
    puVar8 = (uint *)(*(int *)(DAT_00476560 + 0x2c +
                              *(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + local_2c) * 0x38)
                              * 0x54) + local_18);
    uVar4 = *puVar8;
    uVar1 = puVar8[1];
    puVar8 = (uint *)(*(int *)(DAT_00476560 + 0x2c +
                              *(int *)(DAT_00476570 + 8 + *(int *)(DAT_00476584 + local_30) * 0x38)
                              * 0x54) + local_18);
    uVar3 = *puVar8;
    uVar2 = puVar8[1];
    FUN_00422f9d(&local_3c,uVar1);
    uVar6 = uVar4;
    FUN_00422f9d(local_54,uVar3);
    FUN_00422d1c(&local_3c,extraout_EDX_11,uVar6);
    FUN_00422d1c((undefined8 *)local_54,extraout_EDX_12,uVar6);
    FUN_00422d96(&local_48,local_54);
    iVar5 = uVar4 * 0x21;
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
    FUN_00422f9d(&local_3c,uVar4);
    FUN_00422f9d(local_54,uVar2);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX_13,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_14);
    iVar5 = uVar1 * 0x21;
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
    FUN_00422f9d(&local_3c,uVar2);
    iVar5 = uVar3 * 0x21;
    FUN_00422f9d(local_54,uVar4);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX_07,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_08);
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    *(undefined4 *)(iVar5 + 0x14 + DAT_004767c8) = local_40;
    FUN_00422f9d(&local_3c,uVar1);
    FUN_00422f9d(local_54,uVar3);
    puVar7 = &local_3c;
    FUN_00422d1c(&local_3c,extraout_EDX_09,puVar7);
    FUN_00422d1c((undefined8 *)local_54,local_54,puVar7);
    FUN_00422d96(&local_48,extraout_EDX_10);
    *(undefined4 *)(iVar5 + 0xc + DAT_004767c8) = local_48;
    *(float *)(iVar5 + 0x10 + DAT_004767c8) = ABS(local_44);
    local_18 = local_18 + 4;
    *(undefined4 *)(iVar5 + DAT_004767c8 + 0x14) = local_40;
  }
  return;
}


