
/* ==== FUN_004224f0 @ 004224f0 ==== 
 * signature: undefined4 __watcall FUN_004224f0(uint param_1)
 * body: 004224f0-004225c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_004224f0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HANDLE hObject;
  DWORD DVar4;
  int iVar5;
  uint in_stack_00000004;
  
  if (DAT_00440b80 <= in_stack_00000004) {
    _DAT_0043f514 = 9;
    DAT_0043f518 = 0;
    return 0xffffffff;
  }
  uVar1 = (int)in_stack_00000004 >> 5;
  iVar5 = (in_stack_00000004 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00440a80)[uVar1] + 4 + iVar5) & 1) == 0) {
    _DAT_0043f514 = 9;
    DAT_0043f518 = 0;
    return 0xffffffff;
  }
  uVar2 = FUN_00425080(uVar1);
  if (uVar2 != 0xffffffff) {
    if ((in_stack_00000004 == 1) || (in_stack_00000004 == 2)) {
      uVar3 = FUN_00425080(uVar2);
      uVar2 = FUN_00425080(uVar3);
      if (uVar2 == uVar3) goto LAB_00422577;
    }
    hObject = (HANDLE)FUN_00425080(uVar2);
    uVar2 = CloseHandle(hObject);
    if (uVar2 == 0) {
      uVar2 = GetLastError();
      DVar4 = uVar2;
      goto LAB_00422579;
    }
  }
LAB_00422577:
  DVar4 = 0;
LAB_00422579:
  uVar2 = FUN_00424fe0(uVar2);
  *(undefined1 *)((&DAT_00440a80)[uVar1] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00423f20(uVar2);
  return 0xffffffff;
}


