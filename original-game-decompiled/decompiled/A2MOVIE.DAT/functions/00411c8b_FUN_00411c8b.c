
/* ==== FUN_00411c8b @ 00411c8b ==== 
 * signature: undefined __watcall FUN_00411c8b(int param_1, int param_2)
 * body: 00411c8b-00411cf1
 */

void __watcall FUN_00411c8b(int param_1,int param_2)

{
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((in_stack_00000004 < 0) || (DAT_0043ee3c <= in_stack_00000004)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  if ((in_stack_00000008 < 0) || (DAT_004343f0 <= in_stack_00000008)) {
    FUN_00408230((char *)param_1);
  }
  *(int *)(DAT_0043ee38 + 0x10 + in_stack_00000004 * 0x18) = in_stack_00000008;
  return;
}


