
/* ==== FUN_00411291 @ 00411291 ==== 
 * signature: undefined __watcall FUN_00411291(int * param_1, int param_2)
 * body: 00411291-004112e9;004112eb-004112fd
 */

void __watcall FUN_00411291(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  piVar1 = (int *)FUN_004111d0(in_stack_00000008,param_2);
  FUN_00409010(piVar1);
  iVar2 = (**(code **)(*in_stack_00000004 + 0x74))();
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  return;
}


