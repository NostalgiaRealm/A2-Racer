
/* ==== FUN_0040c260 @ 0040c260 ==== 
 * signature: undefined __watcall FUN_0040c260(int param_1)
 * body: 0040c260-0040c2d5;0040c2d7-0040c30a
 */

void __watcall FUN_0040c260(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000004;
  
  iVar4 = 0;
  if (DAT_0043eaa8 != 0) {
    FUN_0040c1c0();
  }
  pcVar2 = (char *)0xffffffff;
  DAT_00431ab0 = 0xffffffff;
  DAT_0043eaa8 = in_stack_00000004;
  DAT_0043eaa4 = 0;
  if (*(int *)(in_stack_00000004 + 8) != -1) {
    iVar3 = 0;
    do {
      pcVar1 = *(char **)(DAT_0043eaa8 + 8 + iVar3);
      if ((pcVar1 == pcVar2) || ((&DAT_0043efd8)[(int)pcVar1 * 0x19] == '\0')) {
        FUN_00408230(pcVar1);
      }
      else if (*(code **)(&DAT_0043efd9 + (int)pcVar1 * 0x19) != (code *)0x0) {
        (**(code **)(&DAT_0043efd9 + (int)pcVar1 * 0x19))(DAT_0043eaa8 + iVar3,iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x1c;
      DAT_0043eaa4 = DAT_0043eaa4 + 1;
    } while (*(char **)(DAT_0043eaa8 + 8 + iVar3) != pcVar2);
  }
  DAT_0043eaa4 = DAT_0043eaa4 + -1;
  return;
}


