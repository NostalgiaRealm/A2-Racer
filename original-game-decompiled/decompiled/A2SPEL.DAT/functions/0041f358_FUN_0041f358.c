
/* ==== FUN_0041f358 @ 0041f358 ==== 
 * signature: int __watcall FUN_0041f358(int param_1, uint param_2)
 * body: 0041f358-0041f384;0041f388-0041f3b0;0041f3b4-0041ffcd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f385-0041f387 0041f3b1-0041f3b3
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_0041f358(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  byte *pbVar5;
  int iVar6;
  int extraout_ECX;
  int iVar7;
  uint extraout_EDX;
  int extraout_EDX_00;
  float *extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int in_EBX;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined4 *puVar15;
  byte bVar16;
  undefined8 uVar17;
  float afStackY_1054 [1008];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68 [2];
  undefined8 local_60;
  float local_58 [6];
  undefined4 local_40;
  undefined8 *local_38;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  bVar16 = 0;
  uVar8 = 0;
  local_40 = 0;
  if (DAT_00476578 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,0,(byte *)0x0);
  }
  pbVar5 = DAT_00476578;
  local_38 = FUN_0041ee77((undefined8 *)param_1,param_2,0);
  if (local_38 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0xffffffff,extraout_EDX,uVar8,pbVar5);
  }
  iVar6 = (int)local_38 * 0x38;
  *(int *)(iVar6 + 0xc + DAT_00476570) = param_1;
  *(uint *)(iVar6 + 0x10 + DAT_00476570) = extraout_EDX;
  *(int *)(iVar6 + DAT_00476570) = in_ECX;
  iVar2 = FUN_0041e93c(in_EBX,extraout_EDX);
  *(int *)(iVar6 + 8 + DAT_00476570) = iVar2;
  pfVar3 = (float *)(DAT_004767c8 + extraout_EDX_00 * 0x21);
  iVar10 = param_1 * 0x21;
  local_6c = *pfVar3 - *(float *)(DAT_004767c8 + iVar10);
  local_68[0] = pfVar3[1] - *(float *)(DAT_004767c8 + 4 + iVar10);
  local_68[1] = pfVar3[2] - *(float *)(DAT_004767c8 + 8 + iVar10);
  uVar17 = FUN_00422637(iVar6,iVar2,*(float *)(DAT_004767c8 + iVar10),
                        *(undefined4 *)(DAT_004767c8 + 8 + iVar10),*pfVar3);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  iVar12 = (iVar2 * 0x14 + iVar4) * 4;
  *(int *)(DAT_00476560 + iVar12 + 0x40) = (int)uVar17;
  iVar6 = extraout_ECX;
  FUN_00422d1c((undefined8 *)&local_6c,iVar4,iVar2);
  fVar1 = local_68[1] * 0.0 + local_6c * 0.0 + local_68[0];
  local_78 = 0.0 - local_6c * fVar1;
  local_74 = 1.0 - local_68[0] * fVar1;
  puVar9 = (undefined1 *)&local_6c;
  local_70 = 0.0 - fVar1 * local_68[1];
  FUN_00422d1c((undefined8 *)&local_78,&local_78,puVar9);
  FUN_00422d96(&local_60,extraout_EDX_01);
  FUN_00422d1c(&local_60,extraout_EDX_02,puVar9);
  *(float *)(DAT_00476560 + *(int *)(iVar6 + 8 + DAT_00476570) * 0x54 + 0x44) = local_78;
  *(float *)(DAT_00476560 + *(int *)(iVar6 + 8 + DAT_00476570) * 0x54 + 0x48) = local_74;
  *(float *)(DAT_00476560 + *(int *)(iVar6 + 8 + DAT_00476570) * 0x54 + 0x4c) = local_70;
  pbVar5 = DAT_00476560;
  iVar6 = *(int *)(iVar6 + 8 + DAT_00476570);
  *(float *)(DAT_00476560 + iVar6 * 0x54 + 0x50) =
       -(*(float *)(DAT_00476560 + iVar12 + 0x4c) * *(float *)(DAT_004767c8 + 8 + iVar10) +
        *(float *)(DAT_00476560 + iVar12 + 0x44) * *(float *)(DAT_004767c8 + iVar10) +
        *(float *)(DAT_00476560 + iVar12 + 0x48) * *(float *)(DAT_004767c8 + 4 + iVar10));
  fVar1 = *(float *)(DAT_00476560 + iVar12 + 0x48);
  if ((fVar1 == 0.0) != 0) {
    debugmsg(CONCAT22((short)((uint)DAT_00476560 >> 0x10),
                      (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe),iVar6,pbVar5);
    pbVar5 = DAT_00476560 + iVar12 + 0x48;
    pbVar5[0] = 0xcd;
    pbVar5[1] = 0xcc;
    pbVar5[2] = 0xcc;
    pbVar5[3] = 0x3d;
  }
  iVar11 = (int)local_38 * 0x38;
  pfVar3 = (float *)(DAT_00476570 + 0x1c + iVar11);
  pfVar14 = pfVar3 + (uint)bVar16 * -2 + 1;
  *pfVar3 = (float)local_60;
  *pfVar14 = local_58[(uint)bVar16 * -2 + -1];
  pfVar14[(uint)bVar16 * -2 + 1] = local_58[(uint)bVar16 * -2 + (uint)bVar16 * -2];
  pfVar3 = (float *)(DAT_00476570 + 0x28 + iVar11);
  pfVar14 = pfVar3 + (uint)bVar16 * -2 + 1;
  *pfVar3 = local_6c;
  *pfVar14 = *(float *)((int)local_68 + (uint)bVar16 * 0xfffffff8);
  pfVar14[(uint)bVar16 * -2 + 1] = local_58[(uint)bVar16 * -2 + (uint)bVar16 * -2 + -3];
  iVar2 = param_1 * 0x21;
  iVar6 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54) * 0x21;
  *(undefined4 *)(DAT_004767c8 + iVar6) = *(undefined4 *)(DAT_004767c8 + iVar2);
  *(undefined4 *)(iVar6 + 8 + DAT_004767c8) = *(undefined4 *)(iVar2 + 8 + DAT_004767c8);
  *(undefined4 *)(iVar6 + 4 + DAT_004767c8) = *(undefined4 *)(iVar2 + 4 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar6) = local_78;
  *(float *)(DAT_004767c8 + 0x10 + iVar6) = local_74;
  *(float *)(DAT_004767c8 + 0x14 + iVar6) = local_70;
  *(undefined4 *)(iVar6 + 0x1c + DAT_004767c8) = local_40;
  *(undefined4 *)(iVar6 + 0x18 + DAT_004767c8) = 0;
  fVar1 = ((float)in_ECX + (float)_DAT_0044cfb9) * (float)_DAT_0044cfc1;
  iVar6 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 4);
  iVar10 = iVar6 * 0x21;
  *(float *)(DAT_004767c8 + iVar10) = fVar1 * (float)local_60 + *(float *)(DAT_004767c8 + iVar2);
  *(float *)(iVar10 + 8 + DAT_004767c8) = fVar1 * local_58[0] + *(float *)(iVar2 + 8 + DAT_004767c8)
  ;
  *(undefined4 *)(DAT_004767c8 + 4 + iVar10) = *(undefined4 *)(DAT_004767c8 + 4 + iVar2);
  *(float *)(DAT_004767c8 + 0xc + iVar10) = local_78;
  *(float *)(DAT_004767c8 + 0x10 + iVar10) = local_74;
  *(float *)(DAT_004767c8 + 0x14 + iVar10) = local_70;
  *(undefined4 *)(iVar10 + 0x1c + DAT_004767c8) = local_40;
  *(undefined4 *)(iVar10 + 0x18 + DAT_004767c8) = 0x3f800000;
  iVar10 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 8);
  iVar4 = iVar10 * 0x21;
  *(float *)(DAT_004767c8 + iVar4) = *(float *)(DAT_004767c8 + iVar2) - fVar1 * (float)local_60;
  *(float *)(DAT_004767c8 + 8 + iVar4) = *(float *)(DAT_004767c8 + 8 + iVar2) - fVar1 * local_58[0];
  *(undefined4 *)(iVar4 + 4 + DAT_004767c8) = *(undefined4 *)(iVar2 + 4 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = local_78;
  *(float *)(DAT_004767c8 + 0x10 + iVar4) = local_74;
  *(float *)(DAT_004767c8 + 0x14 + iVar4) = local_70;
  *(undefined4 *)(DAT_004767c8 + 0x1c + iVar4) = local_40;
  *(undefined4 *)(iVar4 + 0x18 + DAT_004767c8) = 0x3f800000;
  iVar12 = (int)local_38 * 0x54;
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0xc) * 0x21;
  puVar13 = (undefined4 *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar12 + 8) * 0x21);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x10) * 0x21;
  puVar13 = (undefined4 *)(*(int *)(DAT_00476560 + iVar12 + 8) * 0x21 + DAT_004767c8);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(iVar4 + DAT_004767c8) =
       local_78 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + DAT_004767c8);
  *(float *)(iVar4 + 4 + DAT_004767c8) =
       local_74 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 4 + DAT_004767c8);
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       local_70 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 8 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x1c) * 0x21;
  puVar13 = (undefined4 *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar12 + 4) * 0x21);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x20) * 0x21;
  puVar13 = (undefined4 *)(*(int *)(DAT_00476560 + iVar12 + 4) * 0x21 + DAT_004767c8);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(iVar4 + DAT_004767c8) =
       local_78 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + DAT_004767c8);
  *(float *)(iVar4 + 4 + DAT_004767c8) =
       local_74 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 4 + DAT_004767c8);
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       local_70 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 8 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x14) * 0x21;
  puVar13 = (undefined4 *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar12) * 0x21);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(iVar4 + DAT_004767c8) =
       *(float *)(iVar2 + DAT_004767c8) - (float)local_60 * _DAT_0044cfd1;
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       *(float *)(iVar2 + 8 + DAT_004767c8) - local_58[0] * _DAT_0044cfd1;
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x18) * 0x21;
  puVar13 = (undefined4 *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar12) * 0x21);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(DAT_004767c8 + iVar4) =
       *(float *)(DAT_004767c8 + iVar2) - (float)local_60 * _DAT_0044cfd1;
  *(float *)(DAT_004767c8 + 8 + iVar4) =
       *(float *)(DAT_004767c8 + 8 + iVar2) - local_58[0] * _DAT_0044cfd1;
  *(float *)(iVar4 + DAT_004767c8) =
       local_78 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + DAT_004767c8);
  *(float *)(iVar4 + 4 + DAT_004767c8) =
       local_74 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 4 + DAT_004767c8);
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       local_70 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 8 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x24) * 0x21;
  puVar13 = (undefined4 *)(*(int *)(DAT_00476560 + iVar12) * 0x21 + DAT_004767c8);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(DAT_004767c8 + iVar4) =
       (float)local_60 * _DAT_0044cfd1 + *(float *)(DAT_004767c8 + iVar2);
  *(float *)(DAT_004767c8 + 8 + iVar4) =
       local_58[0] * _DAT_0044cfd1 + *(float *)(DAT_004767c8 + 8 + iVar2);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar4 = *(int *)(DAT_00476560 + *(int *)(DAT_00476570 + 8 + iVar11) * 0x54 + 0x28) * 0x21;
  puVar13 = (undefined4 *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar12) * 0x21);
  puVar15 = (undefined4 *)(DAT_004767c8 + iVar4);
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar15 = *puVar13;
    puVar13 = puVar13 + (uint)bVar16 * -2 + 1;
    puVar15 = puVar15 + (uint)bVar16 * -2 + 1;
  }
  for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)puVar15 = *(undefined1 *)puVar13;
    puVar13 = (undefined4 *)((int)puVar13 + (uint)bVar16 * -2 + 1);
    puVar15 = (undefined4 *)((int)puVar15 + (uint)bVar16 * -2 + 1);
  }
  *(float *)(iVar4 + DAT_004767c8) =
       local_78 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + DAT_004767c8);
  *(float *)(iVar4 + 4 + DAT_004767c8) =
       local_74 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 4 + DAT_004767c8);
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       local_70 * (float)_DAT_0044cfc9 + *(float *)(iVar4 + 8 + DAT_004767c8);
  *(float *)(DAT_004767c8 + iVar4) =
       (float)local_60 * _DAT_0044cfd1 + *(float *)(DAT_004767c8 + iVar2);
  *(float *)(iVar4 + 8 + DAT_004767c8) =
       local_58[0] * _DAT_0044cfd1 + *(float *)(iVar2 + 8 + DAT_004767c8);
  *(float *)(DAT_004767c8 + 0xc + iVar4) = (float)local_60;
  *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = local_60._4_4_;
  *(float *)(iVar4 + DAT_004767c8 + 0x14) = local_58[0];
  iVar6 = iVar6 * 0x21;
  local_18 = *(float *)(DAT_004767c8 + iVar6);
  local_10 = *(float *)(DAT_004767c8 + 8 + iVar6);
  pfVar3 = (float *)(iVar10 * 0x21 + DAT_004767c8);
  iVar10 = 0;
  local_14 = *pfVar3;
  local_1c = pfVar3[2];
  for (iVar6 = 0; iVar6 < in_EBX; iVar6 = iVar6 + 1) {
    iVar4 = *(int *)(iVar10 + *(int *)(DAT_00476560 +
                                      *(int *)(DAT_00476570 + iVar11 + 8) * 0x54 + 0x2c));
    iVar12 = iVar4 * 0x21;
    *(float *)(DAT_004767c8 + iVar12) = local_14;
    *(float *)(DAT_004767c8 + 8 + iVar12) = local_1c;
    local_14 = local_14 - (float)local_60 * _DAT_0044cfd5;
    local_1c = local_1c - local_58[0] * _DAT_0044cfd5;
    if (iVar6 == 0) {
      *(undefined4 *)(DAT_004767c8 + 4 + iVar12) = *(undefined4 *)(iVar2 + 4 + DAT_004767c8);
    }
    else {
      *(undefined4 *)(DAT_004767c8 + 4 + iVar12) = 0;
    }
    iVar4 = iVar4 * 0x21;
    *(undefined4 *)(DAT_004767c8 + 0xc + iVar4) = 0;
    *(undefined4 *)(DAT_004767c8 + 0x10 + iVar4) = 0x3f800000;
    iVar10 = iVar10 + 4;
    *(undefined4 *)(DAT_004767c8 + 0x14 + iVar4) = 0;
  }
  iVar10 = 0;
  for (iVar6 = 0; iVar6 < in_EBX; iVar6 = iVar6 + 1) {
    iVar2 = *(int *)(*(int *)(DAT_00476560 +
                             *(int *)(DAT_00476570 + (int)local_38 * 0x38 + 8) * 0x54 + 0x30) +
                    iVar10);
    iVar4 = iVar2 * 0x21;
    *(float *)(DAT_004767c8 + iVar4) = local_18;
    *(float *)(DAT_004767c8 + 8 + iVar4) = local_10;
    local_18 = (float)local_60 * 60.0 + local_18;
    local_10 = local_58[0] * 60.0 + local_10;
    if (iVar6 == 0) {
      *(undefined4 *)(DAT_004767c8 + 4 + iVar4) = *(undefined4 *)(DAT_004767c8 + 4 + param_1 * 0x21)
      ;
    }
    else {
      *(undefined4 *)(DAT_004767c8 + 4 + iVar4) = 0;
    }
    iVar2 = iVar2 * 0x21;
    *(undefined4 *)(DAT_004767c8 + 0xc + iVar2) = 0;
    *(undefined4 *)(DAT_004767c8 + 0x10 + iVar2) = 0x3f800000;
    iVar10 = iVar10 + 4;
    *(undefined4 *)(DAT_004767c8 + 0x14 + iVar2) = 0;
  }
  return (int)local_38;
}


