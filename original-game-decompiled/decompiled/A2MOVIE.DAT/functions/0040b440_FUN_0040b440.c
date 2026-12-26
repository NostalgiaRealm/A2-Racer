
/* ==== FUN_0040b440 @ 0040b440 ==== 
 * signature: undefined4 __watcall FUN_0040b440(int param_1)
 * body: 0040b440-0040b498
 */

undefined4 __watcall FUN_0040b440(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (DAT_0043ea68 != 0) {
    iVar4 = 0;
    if (0 < DAT_0043ea64) {
      iVar3 = 0;
      iVar2 = DAT_0043ea60;
      do {
        if (((*(int *)(iVar2 + iVar3) == in_stack_00000004) && (*(int *)(iVar2 + 4 + iVar3) != -1))
           && (pcVar1 = *(code **)(iVar2 + 8 + iVar3), pcVar1 != (code *)0x0)) {
          (*pcVar1)();
          iVar2 = DAT_0043ea60;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < DAT_0043ea64);
    }
    return 0;
  }
  return 0;
}


