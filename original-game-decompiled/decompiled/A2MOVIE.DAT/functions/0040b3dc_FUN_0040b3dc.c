
/* ==== FUN_0040b3dc @ 0040b3dc ==== 
 * signature: undefined4 __watcall FUN_0040b3dc(void)
 * body: 0040b3dc-0040b3df
 */

undefined4 __watcall FUN_0040b3dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0043ea68 != 0) {
    iVar4 = 0;
    if (0 < DAT_0043ea64) {
      iVar3 = 0;
      iVar2 = -1;
      iVar1 = DAT_0043ea60;
      do {
        if (((*(int *)(iVar1 + iVar3) != iVar2) && (*(int *)(iVar1 + 4 + iVar3) != iVar2)) &&
           (*(int *)(iVar1 + 8 + iVar3) != 0)) {
          FUN_0040b360(iVar1);
          iVar1 = DAT_0043ea60;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < DAT_0043ea64);
    }
    return 0;
  }
  return 0;
}


