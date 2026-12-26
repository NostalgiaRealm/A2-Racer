
/* ==== FUN_0041f500 @ 0041f500 ==== 
 * signature: undefined __watcall FUN_0041f500(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0041f500-0041f575
 */

void __watcall FUN_0041f500(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void **ppvVar3;
  int in_stack_00000004;
  int in_stack_0000000c;
  int in_stack_00000010;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  ppvVar3 = &ExceptionList;
  puStack_c = &DAT_00429350;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(in_stack_00000004 + 8); local_8 = 0xffffffff, iVar2 != in_stack_00000010;
      iVar2 = *(int *)(*(int *)(in_stack_0000000c + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(in_stack_0000000c + 4) <= iVar2)) {
      FUN_0041fb90();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(in_stack_0000000c + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,in_stack_00000004,0x103);
    }
  }
  *(int *)(in_stack_00000004 + 8) = iVar2;
  *ppvVar3 = local_14;
  return;
}


