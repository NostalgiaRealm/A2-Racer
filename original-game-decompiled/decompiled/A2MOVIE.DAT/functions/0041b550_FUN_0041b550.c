
/* ==== FUN_0041b550 @ 0041b550 ==== 
 * signature: undefined __watcall FUN_0041b550(int * param_1)
 * body: 0041b550-0041b5a4
 */

void __watcall FUN_0041b550(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_EBX;
  int *in_stack_00000004;
  
  iVar1 = FUN_0040c030(in_stack_00000004[6]);
  piVar2 = (int *)FUN_0040c080(iVar1);
  FUN_00412e00((int)piVar2,*(int *)(DAT_0043f0f4 + 0x80) * *piVar2 + *in_stack_00000004,in_EBX,
               in_stack_00000004[1],2,0,(byte)*in_stack_00000004);
  return;
}


