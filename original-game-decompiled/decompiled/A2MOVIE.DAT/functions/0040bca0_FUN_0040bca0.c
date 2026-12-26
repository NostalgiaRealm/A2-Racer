
/* ==== FUN_0040bca0 @ 0040bca0 ==== 
 * signature: undefined __watcall FUN_0040bca0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0040bca0-0040bd5b
 */

void __watcall FUN_0040bca0(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  if ((((in_stack_00000008 < 0) || (in_stack_0000000c < 0)) || (DAT_0042ec7c < in_stack_00000008))
     || (DAT_0042ec80 < in_stack_0000000c)) {
    param_1 = (char *)FUN_00408230((char *)param_5);
  }
  if ((in_stack_00000010 < 1) || (in_stack_00000014 < 1)) {
    FUN_00408230(param_1);
  }
  if (((DAT_0042ec7c < in_stack_00000010) || (DAT_0042ec80 < in_stack_00000014)) ||
     ((DAT_0042ec7c < in_stack_00000010 + in_stack_00000008 ||
      (DAT_0042ec80 < in_stack_00000014 + in_stack_0000000c)))) {
    FUN_00408230((char *)param_5);
  }
  return;
}


