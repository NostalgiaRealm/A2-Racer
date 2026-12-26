
/* ==== FUN_0041eec3 @ 0041eec3 ==== 
 * signature: undefined __watcall FUN_0041eec3(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0041eec3-0041eecf
 */

void __watcall FUN_0041eec3(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int in_stack_0000000c;
  code *in_stack_00000010;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_00429330;
  pcStack_10 = FUN_00420a48;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  while( true ) {
    in_stack_0000000c = in_stack_0000000c + -1;
    if (in_stack_0000000c < 0) break;
    (*in_stack_00000010)();
  }
  ExceptionList = pvStack_14;
  return;
}


