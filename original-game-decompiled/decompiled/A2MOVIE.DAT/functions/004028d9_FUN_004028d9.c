
/* ==== FUN_004028d9 @ 004028d9 ==== 
 * signature: undefined4 __watcall FUN_004028d9(void)
 * body: 004028d9-004028df
 */

undefined4 __watcall FUN_004028d9(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0043de48 != 0) {
    iVar1 = 0;
    if (0 < DAT_0043de20) {
      iVar2 = 0;
      do {
        if (*(int *)(DAT_0043de2c + 0x30 + iVar2) != 0) {
          FUN_004027d0(DAT_0043de2c);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x40;
      } while (iVar1 < DAT_0043de20);
    }
    return 0;
  }
  return 0;
}


