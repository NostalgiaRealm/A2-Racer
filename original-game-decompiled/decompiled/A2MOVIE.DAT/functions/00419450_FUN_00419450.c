
/* ==== FUN_00419450 @ 00419450 ==== 
 * signature: undefined __watcall FUN_00419450(undefined4 * param_1)
 * body: 00419450-00419496
 */

void __watcall FUN_00419450(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_004282ea;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00410a60(pvVar1);
  local_4 = 0xffffffff;
  FUN_00410a60(puVar2);
  *ppvVar3 = local_c;
  return;
}


