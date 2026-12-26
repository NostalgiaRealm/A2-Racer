
/* ==== FUN_0042512b @ 0042512b ==== 
 * signature: uint __watcall FUN_0042512b(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 0042512b-0042512f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __watcall FUN_0042512b(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  HANDLE hFile;
  uint uVar3;
  undefined4 uVar4;
  HANDLE extraout_EDX;
  char *extraout_EDX_00;
  LONG extraout_EDX_01;
  LONG extraout_EDX_02;
  LONG LVar5;
  DWORD DVar6;
  int *piVar7;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar8;
  bool bVar9;
  LPCSTR in_stack_00000004;
  uint in_stack_00000008;
  char cStack0000000c;
  byte in_stack_00000010;
  byte bStack_11;
  uint uStack_10;
  _SECURITY_ATTRIBUTES _Stack_c;
  
  bVar9 = (in_stack_00000008 & 0x80) == 0;
  _Stack_c.nLength = 0xc;
  _Stack_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar9) {
    bStack_11 = 0;
  }
  else {
    bStack_11 = 0x10;
  }
  _Stack_c.bInheritHandle = (BOOL)bVar9;
  if (((in_stack_00000008 & 0x8000) == 0) &&
     (((in_stack_00000008 & 0x4000) != 0 || (DAT_0043fa38 != 0x8000)))) {
    bStack_11 = bStack_11 | 0x80;
  }
  uVar2 = in_stack_00000008 & 3;
  if (uVar2 == 0) {
    uStack_10 = 0x80000000;
  }
  else if (uVar2 == 1) {
    uStack_10 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      _DAT_0043f514 = 0x16;
      DAT_0043f518 = 0;
      return 0xffffffff;
    }
    uStack_10 = 0xc0000000;
  }
  switch(_cStack0000000c) {
  case 0x10:
    DVar6 = 0;
    break;
  default:
    goto switchD_004251c8_caseD_11;
  case 0x20:
    DVar6 = 1;
    break;
  case 0x30:
    DVar6 = 2;
    break;
  case 0x40:
    DVar6 = 3;
  }
  uVar2 = in_stack_00000008 & 0x700;
  if (uVar2 < 0x101) {
    if (uVar2 == 0x100) {
      dwCreationDisposition = 4;
    }
    else {
      if (uVar2 != 0) {
        _DAT_0043f514 = 0x16;
        DAT_0043f518 = 0;
        return 0xffffffff;
      }
LAB_00425236:
      dwCreationDisposition = 3;
    }
  }
  else if (uVar2 < 0x301) {
    if (uVar2 == 0x300) {
      dwCreationDisposition = 2;
    }
    else {
      if (uVar2 != 0x200) {
        _DAT_0043f514 = 0x16;
        DAT_0043f518 = 0;
        return 0xffffffff;
      }
LAB_00425256:
      dwCreationDisposition = 5;
    }
  }
  else {
    if (uVar2 < 0x501) {
      if (uVar2 != 0x500) {
        if (uVar2 != 0x400) {
switchD_004251c8_caseD_11:
          DAT_0043f518 = 0;
          _DAT_0043f514 = 0x16;
          return 0xffffffff;
        }
        goto LAB_00425236;
      }
    }
    else {
      if (uVar2 == 0x600) goto LAB_00425256;
      if (uVar2 != 0x700) {
        _DAT_0043f514 = 0x16;
        DAT_0043f518 = 0;
        return 0xffffffff;
      }
    }
    dwCreationDisposition = 1;
  }
  dwFlagsAndAttributes = 0x80;
  if (((in_stack_00000008 & 0x100) != 0) && ((in_stack_00000010 & ~(byte)DAT_0043f51c & 0x80) == 0))
  {
    dwFlagsAndAttributes = 1;
  }
  if ((in_stack_00000008 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    uStack_10 = uStack_10 | 0x10000;
  }
  if ((in_stack_00000008 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((in_stack_00000008 & 0x20) == 0) {
    if ((in_stack_00000008 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar2 = FUN_00424e70();
  if (uVar2 == 0xffffffff) {
    _DAT_0043f514 = 0x18;
    DAT_0043f518 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(in_stack_00000004,uStack_10,DVar6,&_Stack_c,dwCreationDisposition,
                      dwFlagsAndAttributes,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar6 = GetLastError();
    FUN_00423f20(DVar6);
    return 0xffffffff;
  }
  uVar3 = GetFileType(hFile);
  if (uVar3 == 0) {
    CloseHandle(hFile);
    DVar6 = GetLastError();
    FUN_00423f20(DVar6);
    return 0xffffffff;
  }
  if (uVar3 == 2) {
    uVar3 = bStack_11 | 0x40;
  }
  else {
    if (uVar3 != 3) goto LAB_00425363;
    uVar3 = bStack_11 | 8;
  }
  bStack_11 = (byte)uVar3;
LAB_00425363:
  uVar4 = FUN_00424f30(uVar3,extraout_EDX);
  iVar1 = (&DAT_00440a80)[(int)uVar2 >> 5];
  piVar7 = &DAT_00440a80 + ((int)uVar2 >> 5);
  iVar8 = (uVar2 & 0x1f) * 8;
  *(byte *)(iVar8 + 4 + iVar1) = bStack_11 | 1;
  if ((((bStack_11 & 0x48) == 0) && ((bStack_11 & 0x80) != 0)) && ((in_stack_00000008 & 2) != 0)) {
    DVar6 = FUN_00422bd0(CONCAT31((int3)((uint)uVar4 >> 8),bStack_11) | 1,iVar1,(DWORD)piVar7);
    if (DVar6 == 0xffffffff) {
      if (DAT_0043f518 != 0x83) {
        FUN_004224f0(0xffffffff);
        return 0xffffffff;
      }
    }
    else {
      _cStack0000000c = _cStack0000000c & 0xffffff00;
      uVar3 = FUN_00420ee0((uint)&stack0x0000000c,extraout_EDX_00,(DWORD)piVar7);
      LVar5 = extraout_EDX_01;
      if (((uVar3 == 0) && (cStack0000000c == '\x1a')) &&
         (uVar3 = FUN_00426bd0(), LVar5 = extraout_EDX_02, uVar3 == 0xffffffff)) {
        FUN_004224f0(0xffffffff);
        return 0xffffffff;
      }
      DVar6 = FUN_00422bd0(uVar3,LVar5,(DWORD)piVar7);
      if (DVar6 == 0xffffffff) {
        FUN_004224f0(0xffffffff);
        return 0xffffffff;
      }
    }
  }
  if (((bStack_11 & 0x48) == 0) && ((in_stack_00000008 & 8) != 0)) {
    *(byte *)(iVar8 + 4 + *piVar7) = *(byte *)(iVar8 + 4 + *piVar7) | 0x20;
  }
  return uVar2;
}


