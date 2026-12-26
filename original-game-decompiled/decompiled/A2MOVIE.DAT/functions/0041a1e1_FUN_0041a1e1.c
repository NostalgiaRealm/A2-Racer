
/* ==== FUN_0041a1e1 @ 0041a1e1 ==== 
 * signature: int __watcall FUN_0041a1e1(int param_1)
 * body: 0041a1e1-0041a1ef
 */

int __watcall FUN_0041a1e1(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 100) || (100000 < in_stack_00000004)) {
    if (*(int *)(in_ECX + 0x14) == 0) {
      FUN_00408230((char *)0x0);
    }
    FUN_00408230(*(char **)(in_ECX + 0x10));
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x44))(*(int **)(in_ECX + 0xc));
  if (iVar1 != 0) {
    iVar2 = *(int *)(in_ECX + 0x14);
    if (iVar2 == 0) {
      iVar2 = FUN_00408230((char *)0x0);
    }
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408060(pcVar3);
  }
  return iVar1;
}


