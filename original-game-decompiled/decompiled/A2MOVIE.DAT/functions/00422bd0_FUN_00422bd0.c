
/* ==== FUN_00422bd0 @ 00422bd0 ==== 
 * signature: DWORD __watcall FUN_00422bd0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00422bd0-00422c8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __watcall FUN_00422bd0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint in_stack_00000004;
  LONG in_stack_00000008;
  DWORD in_stack_0000000c;
  
  if (in_stack_00000004 < DAT_00440b80) {
    piVar3 = &DAT_00440a80 + ((int)in_stack_00000004 >> 5);
    iVar4 = (in_stack_00000004 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00425080(in_stack_00000004);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0043f514 = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,in_stack_00000008,(PLONG)0x0,in_stack_0000000c);
      if (DVar1 == 0xffffffff) {
        uVar2 = GetLastError();
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_00423f20(uVar2);
        return 0xffffffff;
      }
      *(byte *)(*piVar3 + 4 + iVar4) = *(byte *)(*piVar3 + 4 + iVar4) & 0xfd;
      return DVar1;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return 0xffffffff;
}


