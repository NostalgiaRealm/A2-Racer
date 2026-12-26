
/* ==== FUN_00412770 @ 00412770 ==== 
 * signature: undefined4 __watcall FUN_00412770(int * param_1)
 * body: 00412770-0041279d
 */

undefined4 __watcall FUN_00412770(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_stack_00000004;
  
  if (DAT_0043ee4c != 0) {
    iVar2 = *in_stack_00000004;
    while (-1 < iVar2) {
      FUN_004120e0(iVar2);
      piVar1 = in_stack_00000004 + 1;
      in_stack_00000004 = in_stack_00000004 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


