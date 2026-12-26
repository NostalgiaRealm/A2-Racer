
/* ==== FUN_0040bfe0 @ 0040bfe0 ==== 
 * signature: undefined4 __watcall FUN_0040bfe0(int param_1)
 * body: 0040bfe0-0040bfe2;0040bfe4-0040bff0;0040bff2-0040bff7;0040bff9-0040c007;0040c009-0040c017;0040c019-0040c02c
 */

undefined4 __watcall FUN_0040bfe0(int param_1)

{
  char *in_stack_00000004;
  
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)in_stack_00000004 * 0x1c) == 0) ||
      ((int)in_stack_00000004 < 0)) || (DAT_0043eaa4 < (int)in_stack_00000004)) {
    FUN_00408230(in_stack_00000004);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 4 + (int)in_stack_00000004 * 0x1c);
}


