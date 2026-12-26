
/* ==== FUN_00401f50 @ 00401f50 ==== 
 * signature: undefined4 __watcall FUN_00401f50(int param_1, undefined4 param_2)
 * body: 00401f50-00401f8b
 */

undefined4 __watcall FUN_00401f50(int param_1,undefined4 param_2)

{
  char *in_stack_00000004;
  undefined4 in_stack_00000008;
  
  if ((-1 < (int)in_stack_00000004) && ((int)in_stack_00000004 < 0xd)) {
    (&DAT_0043dde0)[(int)in_stack_00000004] = in_stack_00000008;
    return 1;
  }
  FUN_00408230(in_stack_00000004);
  return 1;
}


