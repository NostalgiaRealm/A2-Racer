
/* ==== FUN_0041f670 @ 0041f670 ==== 
 * signature: undefined4 __watcall FUN_0041f670(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 0041f670-0041f718
 */

undefined4 __watcall
FUN_0041f670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void **ppvVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  ppvVar2 = &ExceptionList;
  puStack_c = &DAT_00429360;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  DAT_0043f580 = param_5;
  DAT_0043f584 = param_7;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0041dec0(in_stack_00000010,in_stack_00000018,param_3,in_stack_0000001c,param_6);
  local_8 = 0xffffffff;
  FUN_0041f75a();
  *ppvVar2 = local_14;
  return uVar1;
}


