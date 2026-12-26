
/* ==== FUN_00420310 @ 00420310 ==== 
 * signature: undefined4 __watcall FUN_00420310(int param_1)
 * body: 00420310-0042051f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00420310(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  UINT CodePage;
  UINT *pUVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  BYTE *pBVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte bVar14;
  int in_stack_00000004;
  _cpinfo local_14;
  
  bVar14 = 0;
  CodePage = FUN_00420520(in_stack_00000004);
  if (CodePage == DAT_0043f8b0) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_004205d0();
    FUN_00420610();
    return 0;
  }
  iVar9 = 0;
  pUVar4 = &DAT_0043b1d8;
  do {
    if (*pUVar4 == CodePage) {
      puVar13 = &DAT_0043f6a8;
      for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      uVar6 = 0;
      iVar9 = iVar9 * 0x30;
      pbVar11 = (byte *)(iVar9 + 0x43b1e8);
      do {
        bVar14 = *pbVar11;
        for (pbVar12 = pbVar11; (bVar14 != 0 && (bVar14 = pbVar12[1], bVar14 != 0));
            pbVar12 = pbVar12 + 2) {
          uVar7 = (uint)*pbVar12;
          if (uVar7 <= bVar14) {
            bVar3 = (&DAT_0043b1d0)[uVar6];
            do {
              pbVar2 = (byte *)((int)&DAT_0043f6a8 + uVar7 + 1);
              *pbVar2 = *pbVar2 | bVar3;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= bVar14);
          }
          bVar14 = pbVar12[2];
        }
        uVar6 = uVar6 + 1;
        pbVar11 = pbVar11 + 8;
      } while (uVar6 < 4);
      _DAT_00440b84 = 1;
      DAT_0043f8b0 = CodePage;
      DAT_0043f8b4 = FUN_00420570(CodePage);
      _DAT_0043f8b8 = *(undefined4 *)(iVar9 + 0x43b1dc);
      _DAT_0043f8bc = *(undefined4 *)(iVar9 + 0x43b1e0);
      _DAT_0043f8c0 = *(undefined4 *)(iVar9 + 0x43b1e4);
      FUN_00420610();
      return 0;
    }
    pUVar4 = pUVar4 + 0xc;
    iVar9 = iVar9 + 1;
  } while (pUVar4 < &DAT_0043b2c8);
  BVar5 = GetCPInfo(CodePage,&local_14);
  if (BVar5 != 1) {
    if (DAT_0043f8c4 == 0) {
      return 0xffffffff;
    }
    FUN_004205d0();
    FUN_00420610();
    return 0;
  }
  puVar13 = &DAT_0043f6a8;
  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + (uint)bVar14 * -2 + 1;
  }
  *(undefined1 *)puVar13 = 0;
  DAT_0043f8b4 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_00440b84 = 0;
    DAT_0043f8b0 = CodePage;
  }
  else {
    DAT_0043f8b0 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar10 = local_14.LeadByte + 1;
      do {
        bVar14 = *pBVar10;
        if (bVar14 == 0) break;
        for (uVar6 = (uint)pBVar10[-1]; uVar6 <= bVar14; uVar6 = uVar6 + 1) {
          *(byte *)((int)&DAT_0043f6a8 + uVar6 + 1) = *(byte *)((int)&DAT_0043f6a8 + uVar6 + 1) | 4;
        }
        pBVar1 = pBVar10 + 1;
        pBVar10 = pBVar10 + 2;
      } while (*pBVar1 != 0);
    }
    uVar6 = 1;
    do {
      *(byte *)((int)&DAT_0043f6a8 + uVar6 + 1) = *(byte *)((int)&DAT_0043f6a8 + uVar6 + 1) | 8;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xff);
    DAT_0043f8b4 = FUN_00420570(uVar6);
    _DAT_00440b84 = 1;
  }
  _DAT_0043f8b8 = 0;
  _DAT_0043f8bc = 0;
  _DAT_0043f8c0 = 0;
  FUN_00420610();
  return 0;
}


