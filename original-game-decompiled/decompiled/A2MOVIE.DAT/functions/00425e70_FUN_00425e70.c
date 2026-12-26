
/* ==== FUN_00425e70 @ 00425e70 ==== 
 * signature: undefined __watcall FUN_00425e70(uint * param_1, uint * param_2)
 * body: 00425e70-00425ed7
 */

void __watcall FUN_00425e70(uint *param_1,uint *param_2)

{
  int iVar1;
  uint *in_EBX;
  int in_stack_00000004;
  uint *in_stack_00000008;
  
  iVar1 = FUN_00425e40(*in_stack_00000008,(uint)param_2,in_EBX);
  if (iVar1 != 0) {
    iVar1 = FUN_00425e40(in_stack_00000004 + 4,*(uint *)(in_stack_00000004 + 4),in_EBX);
    if (iVar1 != 0) {
      *(int *)(in_stack_00000004 + 8) = *(int *)(in_stack_00000004 + 8) + 1;
    }
  }
  iVar1 = FUN_00425e40(in_stack_00000004 + 4,*(uint *)(in_stack_00000004 + 4),in_EBX);
  if (iVar1 != 0) {
    *(int *)(in_stack_00000004 + 8) = *(int *)(in_stack_00000004 + 8) + 1;
  }
  FUN_00425e40(in_stack_00000004 + 8,*(uint *)(in_stack_00000004 + 8),in_EBX);
  return;
}


