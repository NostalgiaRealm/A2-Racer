
/* ==== FUN_00424470 @ 00424470 ==== 
 * signature: undefined4 __watcall FUN_00424470(int * param_1)
 * body: 00424470-0042448c
 */

undefined4 __watcall FUN_00424470(int *param_1)

{
  int iVar1;
  int *in_stack_00000004;
  
  iVar1 = 0;
  do {
    if (*in_stack_00000004 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    in_stack_00000004 = in_stack_00000004 + 1;
  } while (iVar1 < 3);
  return 1;
}


