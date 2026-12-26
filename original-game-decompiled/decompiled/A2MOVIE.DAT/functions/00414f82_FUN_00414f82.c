
/* ==== FUN_00414f82 @ 00414f82 ==== 
 * signature: undefined __watcall FUN_00414f82(undefined4 param_1)
 * body: 00414f82-00414fbf
 */

void __watcall FUN_00414f82(undefined4 param_1)

{
  int iVar1;
  undefined4 in_stack_00000004;
  
  iVar1 = FUN_00414f50();
  if (iVar1 != -1) {
    (&DAT_004358c8)[iVar1] = in_stack_00000004;
    return;
  }
  FUN_00408230((char *)0xffffffff);
  return;
}


