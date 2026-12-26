
/* ==== FUN_0041c021 @ 0041c021 ==== 
 * signature: bool __watcall FUN_0041c021(int param_1, int param_2)
 * body: 0041c021-0041c023
 */

bool __watcall FUN_0041c021(int param_1,int param_2)

{
  char cVar1;
  undefined3 uVar4;
  int iVar3;
  int in_ECX;
  char in_BH;
  int in_stack_00000004;
  int in_stack_00000008;
  char *pcVar2;
  
  uVar4 = (undefined3)((uint)param_1 >> 8);
  cVar1 = (char)param_1 + in_BH;
  pcVar2 = (char *)CONCAT31(uVar4,cVar1);
  *(char *)(in_ECX + -0x3f) = *(char *)(in_ECX + -0x3f) + (char)((uint)(in_ECX + 2) >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  iVar3 = CONCAT31(uVar4,cVar1 + '\b');
  *(int *)(&stack0x00000000 + iVar3) = *(int *)(&stack0x00000000 + iVar3) + iVar3;
  return *(char *)(*(int *)(in_stack_00000004 + 0xc) + 0xc) == in_stack_00000008;
}


