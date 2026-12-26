
/* ==== initrandnext_ @ 00408f50 ==== 
 * signature: undefined __watcall initrandnext_(int * param_1, undefined4 param_2)
 * body: 00408f50-00408f59;00408f5b-00408f7d;00408f7f-00408f92
 */

void __watcall initrandnext_(int *param_1,undefined4 param_2)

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


