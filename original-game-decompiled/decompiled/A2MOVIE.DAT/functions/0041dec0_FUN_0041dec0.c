
/* ==== FUN_0041dec0 @ 0041dec0 ==== 
 * signature: undefined4 __watcall FUN_0041dec0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0041dec0-0041df1a
 */

undefined4 __watcall
FUN_0041dec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  void *local_18;
  code *local_14;
  int local_c;
  int local_8;
  
  local_8 = in_stack_00000010 + 1;
  local_14 = FUN_0041df20;
  local_c = param_5;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(in_stack_0000000c,param_5,in_stack_00000014);
  ExceptionList = local_18;
  return uVar1;
}


