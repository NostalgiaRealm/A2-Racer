
/* ==== FUN_0041bb41 @ 0041bb41 ==== 
 * signature: undefined __watcall FUN_0041bb41(int * param_1)
 * body: 0041bb41-0041bb8e
 */

void __watcall FUN_0041bb41(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_EBX;
  int *in_stack_00000004;
  
  iVar1 = FUN_0040c030(in_stack_00000004[6]);
  piVar2 = (int *)FUN_0040c080(iVar1);
  FUN_00412e00(*piVar2 + *in_stack_00000004,piVar2[1] + in_stack_00000004[1],in_EBX,
               in_stack_00000004[1],2,0,(byte)*in_stack_00000004);
  return;
}


