
/* ==== FUN_0041af50 @ 0041af50 ==== 
 * signature: undefined __watcall FUN_0041af50(int * param_1, int * param_2)
 * body: 0041af50-0041afc3
 */

void __watcall FUN_0041af50(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int in_EBX;
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  piVar1 = *(int **)(in_stack_00000004 + 0xc);
  if (piVar1[0x24] == 0) {
    piVar1 = (int *)FUN_00408230((char *)piVar1);
    param_2 = extraout_EDX;
  }
  FUN_0041ae90(piVar1,param_2);
  iVar2 = FUN_00417ea0(*in_stack_00000008,
                       (int)((char *)in_stack_00000008[1] +
                            *(int *)(in_stack_00000004 + 0x44) * *(int *)(in_stack_00000004 + 0x30))
                       ,in_EBX,(char *)in_stack_00000008[1]);
  FUN_0041ad00(iVar2,extraout_EDX_00);
  return;
}


