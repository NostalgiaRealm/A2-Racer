
/* ==== FUN_00408f4f @ 00408f4f ==== 
 * signature: undefined __watcall FUN_00408f4f(int * param_1, undefined4 param_2)
 * body: 00408f4f-00408f4f
 */

void __watcall FUN_00408f4f(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *in_stack_00000004;
  
  FUN_00409010(param_1);
  iVar1 = (**(code **)(*in_stack_00000004 + 0x80))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


