
/* ==== FUN_00423aa0 @ 00423aa0 ==== 
 * signature: int __watcall FUN_00423aa0(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00423aa0-00423cc4
 */

int __watcall
FUN_00423aa0(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  undefined *cchDest;
  undefined *puVar3;
  undefined *puVar4;
  LPCWSTR lpDestStr;
  uint extraout_EDX;
  uint extraout_EDX_00;
  code *pcVar5;
  LPWSTR in_stack_00000014;
  undefined *in_stack_00000018;
  UINT in_stack_0000001c;
  int in_stack_00000020;
  
  pcVar5 = LCMapStringA_exref;
  if (DAT_0043f910 == (char *)0x0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_0043f910 = (char *)0x2;
      param_2 = extraout_EDX_00;
    }
    else {
      DAT_0043f910 = (char *)0x1;
      param_2 = extraout_EDX;
    }
  }
  if (0 < param_8) {
    param_8 = FUN_00427880(DAT_0043f910,param_2);
  }
  if (DAT_0043f910 == (char *)0x2) {
    iVar1 = (*pcVar5)(param_5,param_6,param_7,param_8,in_stack_00000014,in_stack_00000018);
    return iVar1;
  }
  if (DAT_0043f910 != (char *)0x1) {
    return (int)DAT_0043f910;
  }
  if (in_stack_0000001c == 0) {
    in_stack_0000001c = DAT_0043f908;
  }
  iVar1 = MultiByteToWideChar(in_stack_0000001c,(-(uint)(in_stack_00000020 != 0) & 8) + 1,
                              (LPCSTR)param_7,param_8,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_00420d40(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(in_stack_0000001c,1,(LPCSTR)param_7,param_8,lpWideCharStr,iVar1);
  puVar4 = (undefined *)0x0;
  if (iVar2 != 0) {
    cchDest = (undefined *)LCMapStringW((LCID)param_5,param_6,lpWideCharStr,iVar1,(LPWSTR)0x0,0);
    puVar4 = (undefined *)0x0;
    if (cchDest == (undefined *)0x0) goto LAB_00423ca8;
    if ((param_6 & 0x400U) == 0) {
      lpDestStr = (LPCWSTR)FUN_00420d40((uint)cchDest);
      puVar4 = (undefined *)0x0;
      if (lpDestStr == (LPCWSTR)0x0) goto LAB_00423ca8;
      iVar1 = LCMapStringW((LCID)param_5,param_6,lpWideCharStr,iVar1,lpDestStr,(int)cchDest);
      puVar4 = (undefined *)0x0;
      if (iVar1 == 0) goto LAB_00423ca8;
      if (in_stack_00000018 == (undefined *)0x0) {
        cchDest = (undefined *)
                  WideCharToMultiByte(in_stack_0000001c,0x220,lpDestStr,(int)cchDest,(LPSTR)0x0,0,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
        puVar3 = cchDest;
      }
      else {
        cchDest = (undefined *)
                  WideCharToMultiByte(in_stack_0000001c,0x220,lpDestStr,(int)cchDest,
                                      (LPSTR)in_stack_00000014,(int)in_stack_00000018,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
        puVar3 = cchDest;
      }
    }
    else {
      puVar3 = (undefined *)0x0;
      if (in_stack_00000018 == (undefined *)0x0) goto LAB_00423c0f;
      puVar4 = in_stack_00000018;
      if ((int)in_stack_00000018 < (int)cchDest) goto LAB_00423ca8;
      puVar3 = (undefined *)
               LCMapStringW((LCID)param_5,param_6,lpWideCharStr,iVar1,in_stack_00000014,
                            (int)in_stack_00000018);
    }
    puVar4 = (undefined *)0x0;
    if (puVar3 != (undefined *)0x0) {
LAB_00423c0f:
      puVar4 = (undefined *)FUN_0041ed70(puVar3);
      FUN_0041ed70(puVar4);
      return (int)cchDest;
    }
  }
LAB_00423ca8:
  puVar4 = (undefined *)FUN_0041ed70(puVar4);
  FUN_0041ed70(puVar4);
  return 0;
}


