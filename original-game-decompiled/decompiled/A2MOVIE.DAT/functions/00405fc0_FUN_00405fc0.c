
/* ==== FUN_00405fc0 @ 00405fc0 ==== 
 * signature: undefined4 * __watcall FUN_00405fc0(undefined4 * param_1)
 * body: 00405fc0-00406013
 */

undefined4 * __watcall FUN_00405fc0(undefined4 *param_1)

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
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427fed;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = FUN_00404de0(pvVar1);
  local_4 = 0;
  FUN_00406520(puVar2);
  *in_ECX = &PTR_FUN_004292a0;
  in_ECX[1] = 1;
  *ppvVar3 = local_c;
  return in_ECX;
}


