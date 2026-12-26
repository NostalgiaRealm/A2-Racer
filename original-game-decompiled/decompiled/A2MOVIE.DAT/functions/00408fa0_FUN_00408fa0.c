
/* ==== FUN_00408fa0 @ 00408fa0 ==== 
 * signature: undefined __watcall FUN_00408fa0(int * param_1, undefined4 param_2)
 * body: 00408fa0-00408fe2
 */

void __watcall FUN_00408fa0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *in_stack_00000004;
  
  FUN_00408ff0(param_1);
  iVar1 = (**(code **)(*in_stack_00000004 + 0x80))();
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


