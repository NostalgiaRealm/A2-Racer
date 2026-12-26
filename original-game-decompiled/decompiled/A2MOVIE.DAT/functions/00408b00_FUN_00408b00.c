
/* ==== FUN_00408b00 @ 00408b00 ==== 
 * signature: undefined4 __watcall FUN_00408b00(int * param_1)
 * body: 00408b00-00408b12;00408b14-00408b63
 */

undefined4 __watcall FUN_00408b00(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_stack_00000004;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  
  puVar3 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_00409010((int *)0x0);
  iVar2 = (**(code **)(*in_stack_00000004 + 100))();
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return uStack_5c;
}


