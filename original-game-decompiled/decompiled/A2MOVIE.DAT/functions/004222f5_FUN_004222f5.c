
/* ==== FUN_004222f5 @ 004222f5 ==== 
 * signature: undefined __watcall FUN_004222f5(char param_1, undefined4 param_2, uint param_3, int * param_4, int * param_5)
 * body: 004222f5-004222f7
 */

void __watcall FUN_004222f5(char param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  undefined3 uVar7;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar8;
  undefined2 extraout_CX;
  byte bVar9;
  char cVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  int in_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  
  *(char *)(in_EBX + -0x7ffbde4) = *(char *)(in_EBX + -0x7ffbde4) + param_1;
  uVar17 = func_0x6a00421c();
  cVar3 = (char)uVar17;
  *(char *)uVar17 = *(char *)uVar17 + cVar3;
  uVar7 = (undefined3)((ulonglong)uVar17 >> 8);
  iVar4 = CONCAT31(uVar7,cVar3 + '<');
  *(int *)(&stack0x00000000 + iVar4) = *(int *)(&stack0x00000000 + iVar4) + iVar4;
  iVar4 = CONCAT31(uVar7,cVar3 + 'R');
  iVar11 = (int)((ulonglong)uVar17 >> 0x20) + *(int *)(iVar4 + 0x421cc8);
  bVar9 = (char)iVar11 + 1;
  pbVar1 = (byte *)(iVar4 + -0x53ffbde2);
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar9;
  iVar4 = (unaff_EDI + -0x1fa00042) - (uint)CARRY1(bVar8,bVar9);
  *(char *)(in_EBX + 0x1d) = *(char *)(in_EBX + 0x1d) + (char)iVar4;
  iVar11 = iVar11 + 3;
  bVar8 = (byte)iVar11;
  bVar9 = (byte)in_EBX;
  cVar10 = bVar8 + bVar9;
  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar10);
  *(char *)(iVar11 + 0x1f) = *(char *)(iVar11 + 0x1f) + (char)((uint)in_EBX >> 8);
  cVar3 = (char)((uint)iVar4 >> 8);
  *(char *)(iVar11 + 0x7a00421f) = *(char *)(iVar11 + 0x7a00421f) + cVar3;
  *(char *)(unaff_ESI + 0x1e) = *(char *)(unaff_ESI + 0x1e) + cVar10 + '\x02';
  iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11(cVar3 + bVar9,((char)iVar4 + -0x42) - CARRY1(bVar8,bVar9)));
  pbVar1 = (byte *)(iVar4 + -0x41ffbde1);
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar9;
  puVar5 = (uint *)((iVar4 + -0x1f8e0042) - (uint)CARRY1(bVar8,bVar9));
  puVar12 = (uint *)(iVar11 + 5);
  *(char *)(iVar11 + 0x50004224) = *(char *)(iVar11 + 0x50004224) + (char)((ushort)extraout_CX >> 8)
  ;
  *puVar12 = *puVar12 & (uint)puVar5;
  bVar9 = (byte)puVar12;
  *(byte *)puVar5 = (byte)*puVar5 + bVar9;
  *puVar5 = *puVar5 + (int)puVar12;
  bVar15 = CARRY1(bVar9,(byte)*puVar5);
  bVar9 = bVar9 + (byte)*puVar5;
  uVar13 = CONCAT31((int3)((uint)puVar12 >> 8),bVar9);
  bVar8 = (byte)*puVar5 + bVar9;
  bVar16 = CARRY1((byte)*puVar5,bVar9) || CARRY1(bVar8,bVar15);
  *(byte *)puVar5 = bVar8 + bVar15;
  bVar8 = (byte)*puVar5 + bVar9;
  bVar15 = CARRY1((byte)*puVar5,bVar9) || CARRY1(bVar8,bVar16);
  *(byte *)puVar5 = bVar8 + bVar16;
  bVar8 = (byte)*puVar5 + bVar9;
  bVar16 = CARRY1((byte)*puVar5,bVar9) || CARRY1(bVar8,bVar15);
  *(byte *)puVar5 = bVar8 + bVar15;
  uVar6 = *puVar5;
  bVar8 = (byte)*puVar5 + bVar9;
  *(byte *)puVar5 = bVar8 + bVar16;
  *(byte *)puVar5 = (byte)*puVar5 + bVar9 + (CARRY1((byte)uVar6,bVar9) || CARRY1(bVar8,bVar16));
  uVar6 = *puVar5;
  piVar14 = (int *)(uVar13 + *puVar5);
  uVar2 = *puVar5;
  bVar9 = (byte)piVar14;
  bVar8 = (byte)*puVar5 + bVar9;
  *(byte *)puVar5 = bVar8 + CARRY4(uVar13,uVar6);
  *(byte *)((int)puVar5 + (int)piVar14) =
       *(byte *)((int)puVar5 + (int)piVar14) + (char)puVar5 +
       (CARRY1((byte)uVar2,bVar9) || CARRY1(bVar8,CARRY4(uVar13,uVar6)));
  puVar12 = puVar5 + 0x4040404;
  uVar6 = *puVar12;
  bVar8 = (byte)*puVar12 + bVar9;
  *(byte *)puVar12 = bVar8 + ((uint *)0xefefefef < puVar5);
  *(byte *)puVar12 =
       (byte)*puVar12 + bVar9 +
       (CARRY1((byte)uVar6,bVar9) || CARRY1(bVar8,(uint *)0xefefefef < puVar5));
  bVar8 = (byte)extraout_CX;
  *(byte *)puVar12 = (byte)*puVar12 | bVar8;
  *(byte *)puVar12 = (byte)*puVar12 | bVar9;
  *puVar12 = *puVar12 | (uint)piVar14;
  uVar6 = *puVar12;
  *(byte *)puVar12 = (byte)*puVar12 + bVar9;
  *(byte *)piVar14 = (char)*piVar14 + bVar8 + CARRY1((byte)uVar6,bVar9);
  bVar8 = bVar8 | (byte)*(undefined4 *)((int)puVar12 + (int)piVar14);
  bVar15 = SCARRY1(cRam10100e10,bVar8);
  cRam10100e10 = cRam10100e10 + bVar8;
  *(bool *)(puVar5 + -0x17d7d7d8) = bVar15;
  iVar4 = param_4[1];
  param_4[1] = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    uVar6 = FUN_00421900(param_3,piVar14);
  }
  else {
    *(char *)*param_4 = (char)param_3;
    uVar6 = param_3 & 0xff;
    *param_4 = *param_4 + 1;
  }
  if (uVar6 == 0xffffffff) {
    *param_5 = -1;
    return;
  }
  *param_5 = *param_5 + 1;
  return;
}


