
/* ==== FUN_004173a0 @ 004173a0 ==== 
 * signature: undefined __watcall FUN_004173a0(int param_1)
 * body: 004173a0-004173ee
 */

void __watcall FUN_004173a0(int param_1)

{
  int in_stack_00000004;
  
  if (DAT_0043f0f4 != in_stack_00000004) {
    DAT_0043f0f4 = in_stack_00000004;
    if (in_stack_00000004 != 0) {
      DAT_0043f0f0 = 1;
      DAT_0043f0e8 = *(undefined4 *)(in_stack_00000004 + 0x8c);
      DAT_0043f0ec = *(undefined4 *)(in_stack_00000004 + 0x88);
      return;
    }
    DAT_0043f0f0 = 0;
    DAT_0043f0e8 = 0;
    DAT_0043f0ec = 0;
  }
  return;
}


