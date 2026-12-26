
/* ==== FUN_00420b60 @ 00420b60 ==== 
 * signature: undefined __watcall FUN_00420b60(undefined * param_1)
 * body: 00420b60-00420d35
 */

void __watcall FUN_00420b60(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *_Source;
  char *pcVar7;
  int iVar8;
  CHAR *pCVar9;
  char *pcVar10;
  char *pcVar11;
  byte bVar12;
  undefined *in_stack_00000004;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  bVar12 = 0;
  ppuVar2 = (undefined **)&DAT_0043b2d8;
  iVar8 = 0;
  do {
    if (in_stack_00000004 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_FUN_0043b368);
  if (in_stack_00000004 == (undefined *)(&DAT_0043b2d8)[iVar8 * 2]) {
    if ((DAT_0043f510 == 1) || ((DAT_0043f510 == 0 && (DAT_0043b104 == 1)))) {
      if ((DAT_00440a80 == 0) ||
         (hFile = *(HANDLE *)(DAT_00440a80 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x43b2dc);
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (in_stack_00000004 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar9 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar9 = pCVar9 + 4;
        }
        *(undefined2 *)pCVar9 = *(undefined2 *)pcVar7;
        pCVar9[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar10 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy((char *)0x0,_Source,(size_t)pcVar7);
      }
      pcVar10 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + ((uint)bVar12 * -2 + 1) * 4;
        pcVar11 = pcVar11 + ((uint)bVar12 * -2 + 1) * 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar10;
      uVar5 = 0xffffffff;
      do {
        pcVar10 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar10 + -uVar5;
      pcVar10 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -8 + 4;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar10 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar10 + -uVar5;
      pcVar10 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -8 + 4;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x43b2dc);
      do {
        pcVar10 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar10;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + (uint)bVar12 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar10 + -uVar5;
      pcVar10 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -8 + 4;
        pcVar10 = pcVar10 + (uint)bVar12 * -8 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar12 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar12 * -2 + 1;
      }
      FUN_00423e10(local_1a4,local_1a4,uVar5);
      return;
    }
  }
  return;
}


