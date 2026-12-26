
/* ==== FUN_00408da2 @ 00408da2 ==== 
 * signature: undefined4 __watcall FUN_00408da2(int * param_1)
 * body: 00408da2-00408daf
 */

undefined4 __watcall FUN_00408da2(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  int *in_stack_00000004;
  undefined4 auStack_6c [4];
  undefined4 uStack_5c;
  undefined4 *puStack_c;
  
  puVar3 = auStack_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[0] = 0x6c;
  FUN_00409010((int *)0x0);
  iVar2 = (**(code **)(*in_stack_00000004 + 100))();
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  *puStack_c = unaff_ESI;
  return uStack_5c;
}


