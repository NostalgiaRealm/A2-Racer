
/* ==== FUN_00417020 @ 00417020 ==== 
 * signature: undefined __watcall FUN_00417020(int param_1, int param_2)
 * body: 00417020-00417069
 */

void __watcall FUN_00417020(int param_1,int param_2)

{
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((in_stack_00000004 < 0) || (0x10 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if (in_stack_00000008 != 1) {
    if ((char *)(in_stack_00000008 + -2) != (char *)0x0) {
      FUN_00408230((char *)(in_stack_00000008 + -2));
      return;
    }
    *(undefined4 *)(&DAT_0043616c + in_stack_00000004 * 0x10) = 2;
    return;
  }
  *(undefined4 *)(&DAT_0043616c + in_stack_00000004 * 0x10) = 1;
  return;
}


