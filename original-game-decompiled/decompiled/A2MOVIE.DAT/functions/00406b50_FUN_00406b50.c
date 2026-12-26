
/* ==== FUN_00406b50 @ 00406b50 ==== 
 * signature: int __watcall FUN_00406b50(void)
 * body: 00406b50-00406b9a
 */

int __watcall FUN_00406b50(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0043e9c4 == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar1 = 0;
  if (0 < DAT_0043e974) {
    piVar2 = (int *)(DAT_0043e970 + 4);
    do {
      if (*piVar2 == 3) {
        return iVar1 + 0x41;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < DAT_0043e974);
    return -1;
  }
  return -1;
}


