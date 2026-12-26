
/* ==== FUN_0041ef40 @ 0041ef40 ==== 
 * signature: undefined __stdcall FUN_0041ef40(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0041ef40-0041efae
 */

void FUN_0041ef40(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int iVar1;
  void **ppvVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  ppvVar2 = &ExceptionList;
  puStack_c = &DAT_00429340;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0041efb8();
  *ppvVar2 = local_14;
  return;
}


