
/* ==== FUN_0041eed0 @ 0041eed0 ==== 
 * signature: undefined __watcall FUN_0041eed0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0041eed0-0041ef0f
 */

void __watcall FUN_0041eed0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int in_stack_0000000c;
  code *in_stack_00000010;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00429330;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    in_stack_0000000c = in_stack_0000000c + -1;
    if (in_stack_0000000c < 0) break;
    (*in_stack_00000010)();
  }
  ExceptionList = local_14;
  return;
}


