
/* ==== FUN_004201b0 @ 004201b0 ==== 
 * signature: LPSTR __watcall FUN_004201b0(void)
 * body: 004201b0-00420305
 */

LPSTR __watcall FUN_004201b0(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  char *pcVar8;
  char *pcVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  byte bVar13;
  WCHAR *pWVar4;
  
  bVar13 = 0;
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (char *)0x0;
  if (DAT_0043f6a0 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_0043f6a0 = 2;
    }
    else {
      DAT_0043f6a0 = 1;
    }
  }
  if (DAT_0043f6a0 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_00420d40(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_0041ed70((undefined *)0x0);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_0043f6a0 == 2) &&
          ((pCVar10 != (char *)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pcVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar9;
        pcVar9 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      pcVar9 = pcVar8 + 2;
      cVar1 = pcVar8[2];
    }
    pcVar9 = pcVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_00420d40((uint)pcVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pcVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + (uint)bVar13 * -8 + 4;
        pCVar12 = pCVar12 + (uint)bVar13 * -8 + 4;
      }
      for (uVar6 = (uint)pcVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + (uint)bVar13 * -2 + 1;
        pCVar12 = pCVar12 + (uint)bVar13 * -2 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}


