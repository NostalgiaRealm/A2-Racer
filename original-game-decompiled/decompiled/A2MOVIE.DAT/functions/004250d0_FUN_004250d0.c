
/* ==== FUN_004250d0 @ 004250d0 ==== 
 * signature: undefined4 __watcall FUN_004250d0(uint param_1)
 * body: 004250d0-0042512a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_004250d0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  uint in_stack_00000004;
  
  DVar2 = DAT_0043f518;
  if ((in_stack_00000004 < DAT_00440b80) &&
     ((*(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + (in_stack_00000004 & 0x1f) * 8)
      & 1) != 0)) {
    hFile = (HANDLE)FUN_00425080(in_stack_00000004);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_0043f518 = DVar2;
  _DAT_0043f514 = 9;
  return 0xffffffff;
}


