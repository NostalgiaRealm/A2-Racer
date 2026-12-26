
/* ==== FUN_0041e660 @ 0041e660 ==== 
 * signature: undefined __watcall FUN_0041e660(undefined4 * param_1, undefined4 * param_2)
 * body: 0041e660-0041e67f
 */

undefined4 * __watcall FUN_0041e660(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  for (; in_stack_00000004 < in_stack_00000008; in_stack_00000004 = in_stack_00000004 + 1) {
    param_1 = (undefined4 *)0x0;
    if ((code *)*in_stack_00000004 != (code *)0x0) {
      param_1 = (undefined4 *)(*(code *)*in_stack_00000004)();
    }
  }
  return param_1;
}


