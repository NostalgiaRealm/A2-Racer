
/* ==== FUN_0041fa80 @ 0041fa80 ==== 
 * signature: int __watcall FUN_0041fa80(int param_1, int * param_2)
 * body: 0041fa80-0041faa4
 */

int __watcall FUN_0041fa80(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  iVar2 = in_stack_00000004 + *in_stack_00000008;
  iVar1 = in_stack_00000008[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(in_stack_00000004 + iVar1) + in_stack_00000008[2]) + iVar1;
  }
  return iVar2;
}


