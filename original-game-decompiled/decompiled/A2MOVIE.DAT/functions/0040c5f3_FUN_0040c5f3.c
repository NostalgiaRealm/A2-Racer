
/* ==== FUN_0040c5f3 @ 0040c5f3 ==== 
 * signature: undefined4 __watcall FUN_0040c5f3(LPCSTR param_1, LPCSTR param_2)
 * body: 0040c5f3-0040c61c;0040c61e-0040c63b;0040c63d-0040c909
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_0040c5f3(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  LPCSTR pCVar3;
  char *pcVar4;
  int *in_ECX;
  int *extraout_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  char *extraout_EDX_01;
  uint in_EBX;
  int iVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  short in_stack_00000004;
  int *local_1c;
  int local_18;
  char local_14 [20];
  
  bVar11 = 0;
  iVar8 = 0;
  if (DAT_0043eac4 != (char *)0x0) {
    FUN_00408060(DAT_0043eac4);
    return 0;
  }
  DAT_0043eab0 = (int *)FUN_0041eb10((LPCSTR)0x0,param_2);
  if (DAT_0043eab0 == (int *)0x0) {
    FUN_00408230((char *)0x0);
    return 1000;
  }
  uVar2 = FUN_0041e6b0((char *)&stack0x00000004,extraout_EDX,in_EBX,in_ECX);
  if (in_stack_00000004 < 1) {
    FUN_00408230((char *)CONCAT22((short)(uVar2 >> 0x10),in_stack_00000004));
    return 0x3e9;
  }
  _DAT_0043eab8 = (int)in_stack_00000004;
  DAT_0043eabc = LocalAlloc(0x40,_DAT_0043eab8 * 0x1c);
  if (DAT_0043eabc == (HLOCAL)0x0) {
    FUN_00408230((char *)0x0);
    return 2000;
  }
  local_1c = (int *)0x0;
  if (0 < _DAT_0043eab8) {
    uVar2 = CONCAT31((int3)(in_EBX >> 8),0x20);
    piVar7 = extraout_ECX;
    do {
      FUN_0041e6b0((char *)DAT_0043eab0,(uint)local_14,uVar2,piVar7);
      FUN_0041e6b0((char *)DAT_0043eab0,extraout_EDX_00,uVar2,&local_18);
      uVar5 = 0xffffffff;
      pcVar4 = local_14;
      do {
        pcVar10 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar4 + (uint)bVar11 * -2 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar10 + -uVar5;
      pcVar10 = (char *)((int)DAT_0043eabc + iVar8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + ((uint)bVar11 * -2 + 1) * 4;
        pcVar10 = pcVar10 + ((uint)bVar11 * -2 + 1) * 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar4;
        pcVar4 = pcVar4 + (uint)bVar11 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
      }
      *(int *)((int)DAT_0043eabc + iVar8 + 0x14) = local_18;
      if ((*(byte *)(DAT_0043eab0 + 3) & (byte)uVar2) != 0) {
        FUN_00408230((char *)DAT_0043eab0);
        return 0x3e9;
      }
      piVar7 = (int *)((int)local_1c + 1);
      iVar8 = iVar8 + 0x1c;
      local_1c = piVar7;
    } while ((int)piVar7 < _DAT_0043eab8);
  }
  pCVar3 = (LPCSTR)FUN_0041e9b0(DAT_0043eab0);
  DAT_0043eab4 = FUN_0041eb10(pCVar3,extraout_EDX_01);
  if (DAT_0043eab4 != 0) {
    uVar2 = FUN_00427f60(DAT_0043eab4);
    DAT_0043eaac = (char *)FUN_00427ed0(uVar2);
    pcVar4 = (char *)FUN_00408060(DAT_0043eaac);
    pcVar4 = (char *)FUN_00408060(pcVar4);
    FUN_00408060(pcVar4);
    iVar8 = 0;
    if (_DAT_0043eab8 != 1 && -1 < _DAT_0043eab8 + -1) {
      iVar9 = 0;
      do {
        *(int *)((int)DAT_0043eabc + iVar9 + 0x18) =
             *(int *)((int)DAT_0043eabc + iVar9 + 0x30) - *(int *)((int)DAT_0043eabc + iVar9 + 0x14)
        ;
        FUN_00408060((char *)((int)DAT_0043eabc + iVar9));
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x1c;
      } while (iVar8 < _DAT_0043eab8 + -1);
    }
    iVar8 = iVar8 * 0x1c;
    *(int *)((int)DAT_0043eabc + iVar8 + 0x18) =
         (int)DAT_0043eaac - *(int *)((int)DAT_0043eabc + iVar8 + 0x14);
    pcVar4 = (char *)FUN_00408060((char *)(iVar8 + (int)DAT_0043eabc));
    FUN_00408060(pcVar4);
    DAT_0043eac4 = (char *)0x1;
    return 0;
  }
  FUN_00408230((char *)0x0);
  return 1000;
}


