
/* ==== FUN_00419400 @ 00419400 ==== 
 * signature: undefined4 * __watcall FUN_00419400(undefined4 * param_1)
 * body: 00419400-0041944f
 */

undefined4 * __watcall FUN_00419400(undefined4 *param_1)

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
  pcStack_8 = FUN_004282d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_004109e0(pvVar1);
  local_4 = 0;
  FUN_004109e0(puVar2);
  in_ECX[0xd] = 0xffffffff;
  in_ECX[0xc] = 0xffffffff;
  in_ECX[0xe] = 0xffffffff;
  *ppvVar3 = local_c;
  return in_ECX;
}


