
/* ==== FUN_0040cb00 @ 0040cb00 ==== 
 * signature: int * __watcall FUN_0040cb00(LPCSTR param_1)
 * body: 0040cb00-0040cb18;0040cb1a-0040cb77
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __watcall FUN_0040cb00(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *in_EDX;
  char *extraout_EDX;
  int iVar4;
  int iVar5;
  DWORD in_stack_00000004;
  
  if (DAT_0043eac4 == 0) {
    piVar1 = (int *)FUN_0041eb10((LPCSTR)0x0,in_EDX);
    if (piVar1 != (int *)0x0) {
      FUN_00408060((char *)piVar1);
      return piVar1;
    }
    FUN_00408060((char *)0x0);
    return (int *)0x0;
  }
  iVar4 = 0;
  piVar1 = _DAT_0043eab8;
  if (0 < (int)_DAT_0043eab8) {
    iVar5 = 0;
    do {
      iVar2 = __strcmpi(DAT_0043eabc + iVar5,in_EDX);
      if (iVar2 == 0) {
        DAT_0043eac0 = *(int *)(DAT_0043eabc + iVar4 * 0x1c + 0x14);
        DAT_0043eaac = (int *)(*(int *)(DAT_0043eabc + iVar4 * 0x1c + 0x18) + DAT_0043eac0);
        piVar1 = DAT_0043eaac;
        in_EDX = DAT_0043eabc;
        break;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x1c;
      piVar1 = _DAT_0043eab8;
      in_EDX = extraout_EDX;
    } while (iVar4 < (int)_DAT_0043eab8);
  }
  if (iVar4 != DAT_0043eab8) {
    FUN_0041eca0(piVar1,(int)DAT_0043eab4,in_stack_00000004);
    pcVar3 = (char *)FUN_00427f60((int)DAT_0043eab4);
    FUN_00408060(pcVar3);
    return DAT_0043eab4;
  }
  piVar1 = (int *)FUN_0041eb10((LPCSTR)piVar1,in_EDX);
  if (piVar1 != (int *)0x0) {
    FUN_00408060((char *)piVar1);
    return piVar1;
  }
  FUN_00408060((char *)0x0);
  return (int *)0x0;
}


