
/* ==== FUN_00402a79 @ 00402a79 ==== 
 * signature: int __watcall FUN_00402a79(int param_1)
 * body: 00402a79-00402ada
 */

int __watcall FUN_00402a79(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  iVar2 = 0;
  if (DAT_0043de20 < 1) {
    return -1;
  }
  iVar1 = 0;
  while ((*(int *)(DAT_0043de2c + 0x34 + iVar1) != in_stack_00000004 ||
         (*(int *)(DAT_0043de2c + 0x30 + iVar1) != 0))) {
    FUN_00408060(*(char **)(DAT_0043de2c + 0x30 + iVar1));
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x40;
    if (DAT_0043de20 <= iVar2) {
      return -1;
    }
  }
  return iVar2;
}


