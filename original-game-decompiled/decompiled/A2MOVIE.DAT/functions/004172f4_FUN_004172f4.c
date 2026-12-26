
/* ==== FUN_004172f4 @ 004172f4 ==== 
 * signature: undefined4 __watcall FUN_004172f4(int param_1)
 * body: 004172f4-00417363
 */

undefined4 __watcall FUN_004172f4(int param_1)

{
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (0xff < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if (*(int *)(*(int *)(DAT_0043f0f4 + 0x68) + 8 + in_stack_00000004 * 0xc) == 0) {
    FUN_00408230((char *)0x0);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) + in_stack_00000004 * 0xc) + 4);
}


