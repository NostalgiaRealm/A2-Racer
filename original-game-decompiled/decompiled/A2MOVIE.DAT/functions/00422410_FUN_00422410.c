
/* ==== FUN_00422410 @ 00422410 ==== 
 * signature: undefined __watcall FUN_00422410(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00422410-00422448
 */

void __watcall FUN_00422410(uint param_1,int param_2,int *param_3,int *param_4)

{
  int *extraout_EDX;
  uint uVar1;
  int *in_stack_00000004;
  uint in_stack_00000008;
  uint *in_stack_00000010;
  
  uVar1 = in_stack_00000008;
  do {
    if ((int)uVar1 < 1) {
      return;
    }
    uVar1 = uVar1 - 1;
    FUN_004223c0(in_stack_00000008,(int *)param_2,in_stack_00000004);
    in_stack_00000008 = *in_stack_00000010;
    param_2 = (int)extraout_EDX;
  } while (in_stack_00000008 != 0xffffffff);
  return;
}


