
/* ==== FUN_0040210d @ 0040210d ==== 
 * signature: undefined4 __watcall FUN_0040210d(int param_1)
 * body: 0040210d-0040213b
 */

undefined4 __watcall FUN_0040210d(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000004;
  
  if ((uint)param_1 < &stack0xfffffffc) {
    iVar2 = param_1 - (int)&stack0xfffffffc;
    puVar3 = (uint *)(*(code *)PTR_FUN_004059f0)();
    if (*puVar3 < (uint)-iVar2) {
      uVar4 = FUN_0040213c(param_1);
      return uVar4;
    }
  }
  uVar4 = __fatal_runtime_error_(s_Stack_Overflow__00405a38,1);
  iVar2 = -4;
  do {
    *(int *)(&stack0xfffffff8 + iVar2) = iVar2;
    iVar2 = iVar2 + -0x1000;
    iVar5 = in_stack_00000004 + -0x1000;
    bVar1 = 0xfff < in_stack_00000004;
    in_stack_00000004 = iVar5;
  } while (iVar5 != 0 && bVar1);
  return uVar4;
}


