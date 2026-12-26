
/* ==== FUN_00426df0 @ 00426df0 ==== 
 * signature: uint __watcall FUN_00426df0(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 00426df0-00426fd8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __watcall FUN_00426df0(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  LPCWSTR lpWideCharStr;
  LPSTR in_stack_00000004;
  LPCWSTR in_stack_00000008;
  uint in_stack_0000000c;
  BOOL local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((in_stack_00000004 != (LPSTR)0x0) && (in_stack_0000000c == 0)) {
    return uVar2;
  }
  if (in_stack_00000004 == (LPSTR)0x0) {
    if (DAT_0043f8f8 == 0) {
      uVar2 = FUN_00423a80(in_stack_00000008);
      return uVar2;
    }
    iVar3 = WideCharToMultiByte(DAT_0043f908,0x220,in_stack_00000008,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                &local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
  }
  else if (DAT_0043f8f8 == 0) {
    if (in_stack_0000000c == 0) {
      return 0;
    }
    while ((ushort)*in_stack_00000008 < 0x100) {
      in_stack_00000004[uVar2] = (CHAR)*in_stack_00000008;
      if (*in_stack_00000008 == L'\0') {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      in_stack_00000008 = in_stack_00000008 + 1;
      if (in_stack_0000000c <= uVar2) {
        return uVar2;
      }
    }
  }
  else if (DAT_0043d728 == 1) {
    iVar3 = 0;
    if (in_stack_0000000c != 0) {
      iVar3 = FUN_00426fe0((short *)0x0,(int)param_2);
    }
    uVar2 = WideCharToMultiByte(DAT_0043f908,0x220,in_stack_00000008,iVar3,in_stack_00000004,iVar3,
                                (LPCSTR)0x0,&local_4);
    if ((uVar2 != 0) && (local_4 == 0)) {
      if (in_stack_00000004[uVar2 - 1] == '\0') {
        return uVar2 - 1;
      }
      return uVar2;
    }
  }
  else {
    iVar3 = WideCharToMultiByte(DAT_0043f908,0x220,in_stack_00000008,-1,in_stack_00000004,
                                in_stack_0000000c,(LPCSTR)0x0,&local_4);
    if (iVar3 == 0) {
      if ((local_4 == 0) && (DVar4 = GetLastError(), DVar4 == 0x7a)) {
        uVar2 = 0;
        lpWideCharStr = in_stack_00000008;
        if (in_stack_0000000c != 0) {
          do {
            iVar3 = WideCharToMultiByte(DAT_0043f908,0,lpWideCharStr,1,(LPSTR)&stack0x00000008,
                                        DAT_0043d728,(LPCSTR)0x0,&local_4);
            if (iVar3 == 0) {
              _DAT_0043f514 = 0x2a;
              return 0xffffffff;
            }
            if (local_4 != 0) {
              _DAT_0043f514 = 0x2a;
              return 0xffffffff;
            }
            if (in_stack_0000000c < iVar3 + uVar2) {
              return uVar2;
            }
            iVar5 = 0;
            if (0 < iVar3) {
              do {
                cVar1 = *(char *)((int)&stack0x00000008 + iVar5);
                in_stack_00000004[uVar2] = cVar1;
                if (cVar1 == '\0') {
                  return uVar2;
                }
                iVar5 = iVar5 + 1;
                uVar2 = uVar2 + 1;
              } while (iVar5 < iVar3);
            }
            lpWideCharStr = lpWideCharStr + 1;
          } while (uVar2 < in_stack_0000000c);
        }
        return uVar2;
      }
    }
    else if (local_4 == 0) {
      return iVar3 - 1;
    }
  }
  _DAT_0043f514 = 0x2a;
  return 0xffffffff;
}


