
/* ==== FUN_0040b360 @ 0040b360 ==== 
 * signature: undefined4 __watcall FUN_0040b360(int param_1)
 * body: 0040b360-0040b361;0040b363-0040b3a9;0040b3ab-0040b3db
 */

undefined4 __watcall FUN_0040b360(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  if (DAT_0043ea68 != 0) {
    iVar3 = 0;
    if (0 < DAT_0043ea64) {
      iVar2 = 0;
      iVar1 = DAT_0043ea60;
      do {
        if (*(int *)(iVar1 + iVar2) == in_stack_00000004) {
          *(undefined4 *)(iVar1 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_0043ea60 + 4 + iVar2) = 0xffffffff;
          *(undefined4 *)(DAT_0043ea60 + 8 + iVar2) = 0;
          KillTimer(DAT_0043ea20,*(UINT_PTR *)(DAT_0043ea60 + iVar2));
          iVar1 = DAT_0043ea60;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < DAT_0043ea64);
    }
    return 0;
  }
  return 0;
}


