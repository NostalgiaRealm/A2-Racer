
/* ==== FUN_0041fa00 @ 0041fa00 ==== 
 * signature: undefined __watcall FUN_0041fa00(int param_1)
 * body: 0041fa00-0041fa49
 */

void __watcall FUN_0041fa00(int param_1)

{
  int iVar1;
  undefined *in_EDX;
  void **ppvVar2;
  int in_stack_00000004;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  ppvVar2 = &ExceptionList;
  puStack_c = &DAT_00429388;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((in_stack_00000004 != 0) &&
     (iVar1 = *(int *)(*(int *)(in_stack_00000004 + 0x1c) + 4), ExceptionList = &local_14,
     iVar1 != 0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_0041de10(iVar1,in_EDX);
  }
  *ppvVar2 = local_14;
  return;
}


