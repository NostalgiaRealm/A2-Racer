
/* ==== FUN_0041e150 @ 0041e150 ==== 
 * signature: undefined4 __watcall FUN_0041e150(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0041e150-0041e171
 */

undefined4 __watcall
FUN_0041e150(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_00000010;
  
  uVar1 = 1;
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    *in_stack_00000010 = in_stack_00000008;
    uVar1 = 3;
  }
  return uVar1;
}


