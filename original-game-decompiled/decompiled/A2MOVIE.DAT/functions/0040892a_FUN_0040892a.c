
/* ==== FUN_0040892a @ 0040892a ==== 
 * signature: undefined __watcall FUN_0040892a(uint param_1, char * param_2)
 * body: 0040892a-0040892b
 */

/* WARNING: Instruction at (ram,0x0040895e) overlaps instruction at (ram,0x0040895c)
    */

void __watcall FUN_0040892a(uint param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar15;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint in_ECX;
  uint uVar16;
  char *pcVar17;
  byte bVar20;
  byte *in_EBX;
  undefined4 uVar19;
  undefined2 uVar21;
  undefined4 *unaff_ESI;
  byte *unaff_EDI;
  char in_AF;
  byte bVar3;
  undefined3 uVar18;
  
  LOCK();
  uVar21 = *(undefined2 *)param_1;
  *(short *)param_1 = (short)param_1;
  iVar10 = CONCAT22((short)(param_1 >> 0x10),uVar21);
  UNLOCK();
  uVar16 = in_ECX & *(uint *)(in_ECX + 0x876c0040);
  iVar11 = iVar10 + 1;
  bVar1 = *in_EBX;
  bVar15 = (byte)((uint)iVar11 >> 8);
  *in_EBX = *in_EBX + bVar15;
  *(int *)iVar11 = iVar11;
  if (CARRY1(bVar1,bVar15)) {
    *param_2 = *param_2 + '\x01';
    return;
  }
  iVar11 = iVar10 + 2;
  *in_EBX = *in_EBX + (char)((uint)iVar11 >> 8);
  *(int *)iVar11 = iVar11;
  uVar7 = *(uint *)(uVar16 + 0x87780040);
  cVar4 = (char)in_EBX * '\x02';
  *(undefined1 *)(iVar10 + 3) = (char)(undefined1 *)(iVar10 + 3);
  uVar16 = (uVar16 & uVar7) - 1;
  if (uVar16 == 0 || cVar4 != '\0') {
    puVar12 = (undefined1 *)(iVar10 + 4);
    uVar19 = CONCAT22((short)((uint)in_EBX >> 0x10),
                      CONCAT11((char)((uint)in_EBX >> 8) + (char)((uint)puVar12 >> 8),cVar4));
    *puVar12 = (char)puVar12;
    puVar12 = (undefined1 *)in((short)param_2);
    *puVar12 = (char)puVar12;
    XRELEASE();
    *puVar12 = (char)puVar12;
    while( true ) {
      *puVar12 = (char)puVar12;
      *(undefined1 **)(puVar12 + 0x11004089) = puVar12 + 0x11004089;
      puVar12 = puVar12 + (-0x40000000 - (uint)((undefined1 *)0xeeffbf76 < puVar12));
      *puVar12 = (char)puVar12;
      uVar21 = (undefined2)((uint)uVar19 >> 0x10);
      bVar20 = (char)((uint)uVar19 >> 8) + (char)(uVar16 ^ *(uint *)(puVar12 + -0x777effc0));
      puVar12[1] = (char)(puVar12 + 1);
      LOCK();
      pcVar17 = *(char **)(puVar12 + -0x772affbf);
      *(uint *)(puVar12 + -0x772affbf) = uVar16 ^ *(uint *)(puVar12 + -0x777effc0);
      UNLOCK();
      puVar13 = puVar12 + 2;
      *pcVar17 = *pcVar17 + (char)((uint)puVar13 >> 8);
      *puVar13 = (char)puVar13;
      puVar5 = unaff_ESI + 1;
      out(*unaff_ESI,(short)param_2);
      *puVar13 = (char)puVar13;
      puVar13 = puVar12 + 3;
      bVar1 = *unaff_EDI;
      *unaff_EDI = *unaff_EDI + bVar20;
      bVar15 = *unaff_EDI;
      bVar2 = *unaff_EDI;
      bVar3 = *unaff_EDI;
      uVar9 = SUB41(puVar13,0);
      *puVar13 = uVar9;
      puVar14 = (undefined1 *)
                CONCAT22((short)((uint)puVar13 >> 0x10),
                         CONCAT11(((char)bVar15 < '\0') << 7 | (bVar2 == 0) << 6 | in_AF << 4 |
                                  ((POPCOUNT(bVar3) & 1U) == 0) << 2 | 2U | CARRY1(bVar1,bVar20),
                                  uVar9));
      *puVar14 = uVar9;
      pbVar6 = unaff_EDI + 4;
      unaff_ESI = unaff_ESI + 2;
      *(undefined4 *)unaff_EDI = *puVar5;
      *puVar14 = uVar9;
      iVar10 = *(int *)(puVar14 + -0x7796ffc0);
      pcVar17 = (char *)(CONCAT22(uVar21,CONCAT11(bVar20,(char)uVar19)) + -0x78);
      *pcVar17 = *pcVar17 + bVar20;
      puVar13 = puVar14 + 2;
      uVar18 = (undefined3)((uint)(puVar12 + iVar10 + -0x77baffbe) >> 8);
      cVar8 = (char)(puVar12 + iVar10 + -0x77baffbe) * '\x02';
      pcVar17 = (char *)CONCAT31(uVar18,cVar8);
      uVar9 = SUB41(puVar13,0);
      *puVar13 = uVar9;
      param_2 = (char *)((int)puVar13 >> 0x1f);
      *puVar13 = uVar9;
      *puVar13 = uVar9;
      unaff_EDI = unaff_EDI + 8;
      *(undefined1 **)pbVar6 = puVar13;
      *puVar13 = uVar9;
      *unaff_EDI = *unaff_EDI + cVar8;
      puVar14[3] = (char)(puVar14 + 3);
      uVar19 = CONCAT22(uVar21,CONCAT11(0x88,(char)uVar19));
      *pcVar17 = *pcVar17 + cVar8;
      cVar4 = *pcVar17;
      puVar14[4] = (char)(puVar14 + 4);
      if (cVar4 == '\0') break;
      puVar12 = puVar14 + 5;
      uVar16 = CONCAT31(uVar18,cVar8 + -0x78);
    }
    puVar14 = puVar14 + 5;
    *unaff_EDI = *unaff_EDI + (char)((int)puVar13 >> 0x1f);
    *(undefined1 **)puVar14 = puVar14;
    *puVar14 = (char)puVar14;
    return;
  }
  return;
}


