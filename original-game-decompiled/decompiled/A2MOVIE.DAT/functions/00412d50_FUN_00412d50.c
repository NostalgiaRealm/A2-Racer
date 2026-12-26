
/* ==== FUN_00412d50 @ 00412d50 ==== 
 * signature: undefined __watcall FUN_00412d50(int param_1, int param_2, int param_3, int param_4)
 * body: 00412d50-00412dfa
 */

void __watcall FUN_00412d50(int param_1,int param_2,int param_3,int param_4)

{
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  
  if ((in_stack_00000004 < 0) || (in_stack_0000000c < in_stack_00000004)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  if ((in_stack_00000008 < 0) || (in_stack_00000010 < in_stack_00000008)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  if (DAT_0042ec7c < in_stack_0000000c) {
    param_1 = FUN_00408230((char *)param_1);
  }
  if (DAT_0042ec80 < in_stack_00000010) {
    FUN_00408230((char *)param_1);
  }
  DAT_0043ee5c = in_stack_00000010;
  DAT_0043ee68 = in_stack_00000008;
  DAT_0043ee60 = in_stack_0000000c;
  DAT_0043ee64 = in_stack_00000004;
  DAT_0043ee70 = 1;
  return;
}


