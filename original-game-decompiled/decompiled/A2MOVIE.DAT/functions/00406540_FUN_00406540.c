
/* ==== FUN_00406540 @ 00406540 ==== 
 * signature: undefined __watcall FUN_00406540(undefined4 * param_1)
 * body: 00406540-00406553;00406555-0040658e
 */

void __watcall FUN_00406540(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_00428046;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_004292c8;
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_004051e0((int)pvVar1);
  local_4 = 0xffffffff;
  FUN_00404e10(puVar2);
  *ppvVar3 = local_c;
  return;
}


