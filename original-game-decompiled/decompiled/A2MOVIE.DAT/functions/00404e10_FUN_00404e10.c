
/* ==== FUN_00404e10 @ 00404e10 ==== 
 * signature: undefined __watcall FUN_00404e10(undefined4 * param_1)
 * body: 00404e10-00404e42
 */

void __watcall FUN_00404e10(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_00427fdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_00429278;
  local_4 = 0;
  iVar2 = FUN_004051e0((int)pvVar1);
  local_4 = 0xffffffff;
  thunk_FUN_0040d3c0(iVar2);
  *ppvVar3 = local_c;
  return;
}


