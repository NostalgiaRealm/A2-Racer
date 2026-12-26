
/* ==== FUN_004275aa @ 004275aa ==== 
 * signature: int __watcall FUN_004275aa(LCID param_1, DWORD param_2, byte * param_3, LPWSTR param_4, byte * param_5, int param_6, UINT param_7)
 * body: 004275aa-004275af
 */

int __watcall
FUN_004275aa(LCID param_1,DWORD param_2,byte *param_3,LPWSTR param_4,byte *param_5,int param_6,
            UINT param_7)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  uint cchWideChar;
  PCNZWCH lpWideCharStr;
  LPWSTR lpWideCharStr_00;
  int iVar5;
  undefined *puVar6;
  DWORD extraout_EDX;
  DWORD extraout_EDX_00;
  DWORD extraout_EDX_01;
  code *pcVar7;
  int in_stack_00000010;
  byte *in_stack_00000014;
  int in_stack_00000018;
  UINT in_stack_0000001c;
  char *pcStack_18;
  _cpinfo _Stack_14;
  
  pcVar7 = CompareStringA_exref;
  pcVar1 = DAT_0043fa40;
  if (DAT_0043fa40 == (char *)0x0) {
    pcVar1 = (char *)CompareStringW(0,0,L"",1,L"",1);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)CompareStringA(0,0,"",1,"",1);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      DAT_0043fa40 = (char *)0x2;
      param_2 = extraout_EDX_00;
    }
    else {
      DAT_0043fa40 = (char *)0x1;
      param_2 = extraout_EDX;
    }
  }
  if (0 < in_stack_00000010) {
    in_stack_00000010 = FUN_00427880(pcVar1,param_2);
    param_2 = extraout_EDX_01;
  }
  if (0 < in_stack_00000018) {
    in_stack_00000018 = FUN_00427880((char *)in_stack_00000014,param_2);
  }
  if (DAT_0043fa40 == (char *)0x2) {
    iVar2 = (*pcVar7)(param_5,param_6,param_7,in_stack_00000010,in_stack_00000014,in_stack_00000018)
    ;
    return iVar2;
  }
  pcStack_18 = DAT_0043fa40;
  if (DAT_0043fa40 == (char *)0x1) {
    pcStack_18 = (char *)0x0;
    if (in_stack_0000001c == 0) {
      in_stack_0000001c = DAT_0043f908;
    }
    if ((in_stack_00000010 == 0) || (in_stack_00000018 == 0)) {
      if (in_stack_00000010 == in_stack_00000018) {
        return 2;
      }
      if (1 < in_stack_00000018) {
        return 1;
      }
      if (1 < in_stack_00000010) {
        return 3;
      }
      BVar3 = GetCPInfo(in_stack_0000001c,&_Stack_14);
      if (BVar3 == 0) {
        return 0;
      }
      if (0 < in_stack_00000010) {
        if (_Stack_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar4 = _Stack_14.LeadByte;
        while( true ) {
          if ((_Stack_14.LeadByte[0] == 0) || (pBVar4[1] == 0)) {
            return 3;
          }
          if ((*pBVar4 <= *(byte *)param_7) && (*(byte *)param_7 <= pBVar4[1])) break;
          _Stack_14.LeadByte[0] = pBVar4[2];
          pBVar4 = pBVar4 + 2;
        }
        return 2;
      }
      if (0 < in_stack_00000018) {
        if (_Stack_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar4 = _Stack_14.LeadByte;
        while( true ) {
          if ((_Stack_14.LeadByte[0] == 0) || (pBVar4[1] == 0)) {
            return 1;
          }
          if ((*pBVar4 <= *in_stack_00000014) && (*in_stack_00000014 <= pBVar4[1])) break;
          _Stack_14.LeadByte[0] = pBVar4[2];
          pBVar4 = pBVar4 + 2;
        }
        return 2;
      }
    }
    cchWideChar = MultiByteToWideChar(in_stack_0000001c,9,(LPCSTR)param_7,in_stack_00000010,
                                      (LPWSTR)0x0,0);
    if (cchWideChar == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_00420d40(cchWideChar);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar2 = MultiByteToWideChar(in_stack_0000001c,1,(LPCSTR)param_7,in_stack_00000010,lpWideCharStr,
                                cchWideChar);
    if ((((iVar2 != 0) &&
         (iVar2 = MultiByteToWideChar(in_stack_0000001c,9,(LPCSTR)in_stack_00000014,
                                      in_stack_00000018,(LPWSTR)0x0,0), iVar2 != 0)) &&
        (lpWideCharStr_00 = (LPWSTR)FUN_00420d40(iVar2 * 2), lpWideCharStr_00 != (LPWSTR)0x0)) &&
       (iVar5 = MultiByteToWideChar(in_stack_0000001c,1,(LPCSTR)in_stack_00000014,in_stack_00000018,
                                    lpWideCharStr_00,iVar2), iVar5 != 0)) {
      pcStack_18 = (char *)CompareStringW((LCID)param_5,param_6,lpWideCharStr,cchWideChar,
                                          lpWideCharStr_00,iVar2);
    }
    puVar6 = (undefined *)FUN_0041ed70(pcStack_18);
    FUN_0041ed70(puVar6);
  }
  return (int)pcStack_18;
}


