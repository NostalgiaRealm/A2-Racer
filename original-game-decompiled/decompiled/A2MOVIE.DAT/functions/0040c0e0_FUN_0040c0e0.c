
/* ==== FUN_0040c0e0 @ 0040c0e0 ==== 
 * signature: undefined4 __watcall FUN_0040c0e0(int param_1)
 * body: 0040c0e0-0040c11d
 */

undefined4 __watcall FUN_0040c0e0(int param_1)

{
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || ((int)DAT_0043eaa4 < in_stack_00000004)) {
    FUN_00408230(DAT_0043eaa4);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 0xc + in_stack_00000004 * 0x1c);
}


