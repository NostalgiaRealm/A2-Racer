
/* ==== FUN_00406020 @ 00406020 ==== 
 * signature: undefined __watcall FUN_00406020(undefined4 * param_1)
 * body: 00406020-0040607e
 */

void __watcall FUN_00406020(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_0042800d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_004292a0;
  local_4 = 1;
  puVar2 = (undefined4 *)FUN_004051e0((int)pvVar1);
  local_4 = local_4 & 0xffffff00;
  puVar2 = (undefined4 *)FUN_00406540(puVar2);
  local_4 = 0xffffffff;
  FUN_00404e10(puVar2);
  *ppvVar3 = local_c;
  return;
}


