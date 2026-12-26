
/* ==== FUN_004226e0 @ 004226e0 ==== 
 * signature: int __watcall FUN_004226e0(int param_1)
 * body: 004226e0-004226e0
 */

int __watcall FUN_004226e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_00440a60) {
    do {
      piVar1 = *(int **)(DAT_0043fa44 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (in_stack_00000004 == 1) {
          iVar2 = FUN_00422610(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((in_stack_00000004 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00422610(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00440a60);
  }
  if (in_stack_00000004 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


