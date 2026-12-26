
/* ==== FUN_00424440 @ 00424440 ==== 
 * signature: undefined __watcall FUN_00424440(int param_1, undefined4 * param_2)
 * body: 00424440-0042445c
 */

void __watcall FUN_00424440(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  iVar1 = in_stack_00000004 - (int)in_stack_00000008;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)in_stack_00000008 + iVar1) = *in_stack_00000008;
    in_stack_00000008 = in_stack_00000008 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


