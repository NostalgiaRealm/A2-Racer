
/* ==== FUN_0041a3a0 @ 0041a3a0 ==== 
 * signature: undefined __watcall FUN_0041a3a0(undefined4 * param_1)
 * body: 0041a3a0-0041a3ef
 */

void __watcall FUN_0041a3a0(undefined4 *param_1)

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
  pcStack_8 = FUN_0042834b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_00429308;
  local_4 = 0;
  puVar2 = (undefined4 *)FUN_00419ec0((int)pvVar1);
  local_4 = 0xffffffff;
  FUN_00410a60(puVar2);
  *ppvVar3 = local_c;
  return;
}


