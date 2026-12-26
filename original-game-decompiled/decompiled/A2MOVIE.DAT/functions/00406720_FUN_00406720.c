
/* ==== FUN_00406720 @ 00406720 ==== 
 * signature: undefined4 * __watcall FUN_00406720(undefined4 * param_1)
 * body: 00406720-00406772;00406774-004067ab
 */

undefined4 * __watcall FUN_00406720(undefined4 *param_1)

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
  pcStack_8 = FUN_00428090;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_004109e0(pvVar1);
  local_4 = 0;
  puVar2 = FUN_00410170(puVar2);
  local_4._0_1_ = 1;
  puVar2 = FUN_0040d680(puVar2);
  local_4._0_1_ = 2;
  puVar2 = FUN_0040f980(puVar2);
  local_4._0_1_ = 3;
  puVar2 = FUN_00405fc0(puVar2);
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_0040ac10(puVar2);
  *in_ECX = 0;
  *ppvVar3 = local_c;
  return in_ECX;
}


