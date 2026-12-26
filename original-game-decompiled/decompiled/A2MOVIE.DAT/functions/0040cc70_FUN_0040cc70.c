
/* ==== FUN_0040cc70 @ 0040cc70 ==== 
 * signature: undefined __watcall FUN_0040cc70(int * param_1)
 * body: 0040cc70-0040cd0b
 */

void __watcall FUN_0040cc70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_stack_00000004;
  
  if (in_stack_00000004 == 0) {
    FUN_00408230((char *)param_1);
    return;
  }
  if (DAT_0043eac4 == 0) {
    piVar1 = (int *)FUN_00408060((char *)0x0);
    FUN_0041e9b0(piVar1);
    return;
  }
  piVar1 = (int *)FUN_00427f60(DAT_0043eab4);
  piVar2 = (int *)FUN_00427f60((int)piVar1);
  if (piVar2 == piVar1) {
    if (DAT_0043eac4 == 0) {
      FUN_00408230((char *)0x0);
      return;
    }
  }
  else {
    FUN_0041e9b0(piVar2);
  }
  return;
}


