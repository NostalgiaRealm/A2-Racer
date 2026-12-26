
/* ==== FUN_0040b24e @ 0040b24e ==== 
 * signature: int __watcall FUN_0040b24e(void)
 * body: 0040b24e-0040b24f
 */

int __watcall FUN_0040b24e(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0043ea68 == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar1 = 0;
  if (0 < DAT_0043ea64) {
    piVar2 = (int *)(DAT_0043ea60 + 8);
    do {
      if (((piVar2[-2] == -1) && (piVar2[-1] == -1)) && (*piVar2 == 0)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < DAT_0043ea64);
  }
  return -1;
}


