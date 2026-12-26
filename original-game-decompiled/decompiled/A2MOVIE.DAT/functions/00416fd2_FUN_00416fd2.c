
/* ==== FUN_00416fd2 @ 00416fd2 ==== 
 * signature: undefined __watcall FUN_00416fd2(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00416fd2-0041701f
 */

void __watcall FUN_00416fd2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if ((in_stack_00000004 < 0) || (0x10 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  *(undefined4 *)(&DAT_00436170 + in_stack_00000004 * 0x10) = in_stack_00000008;
  *(undefined4 *)(&DAT_00436174 + in_stack_00000004 * 0x10) = in_stack_0000000c;
  return;
}


