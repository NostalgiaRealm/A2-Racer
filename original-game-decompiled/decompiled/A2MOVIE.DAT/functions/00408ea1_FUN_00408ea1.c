
/* ==== FUN_00408ea1 @ 00408ea1 ==== 
 * signature: undefined __watcall FUN_00408ea1(int * param_1, undefined4 param_2)
 * body: 00408ea1-00408f20
 */

void __watcall FUN_00408ea1(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *in_stack_00000004;
  undefined4 in_stack_00000008;
  
  piVar2 = DAT_0043ea34;
  piVar1 = DAT_0043ea28;
  if (((in_stack_00000004 == (int *)0x0) ||
      (piVar2 = DAT_0043ea38, piVar1 = DAT_0043ea2c, in_stack_00000004 == (int *)0x1)) ||
     (piVar2 = DAT_0043ea3c, piVar1 = DAT_0043ea10,
     (char *)((int)in_stack_00000004 + -2) == (char *)0x0)) {
    in_stack_00000004 = piVar1;
    if (piVar2 == (int *)0x0) {
      return;
    }
  }
  else {
    piVar2 = (int *)FUN_00408230((char *)((int)in_stack_00000004 + -2));
  }
  FUN_00409010(piVar2);
  iVar3 = (**(code **)(*in_stack_00000004 + 0x80))(in_stack_00000004,in_stack_00000008);
  if (iVar3 != 0) {
    pcVar4 = FUN_00408490(iVar3);
    FUN_00408230(pcVar4);
  }
  return;
}


