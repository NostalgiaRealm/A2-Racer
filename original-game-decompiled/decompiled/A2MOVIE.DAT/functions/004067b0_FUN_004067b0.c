
/* ==== FUN_004067b0 @ 004067b0 ==== 
 * signature: undefined __watcall FUN_004067b0(int * param_1)
 * body: 004067b0-004067b5;004067b7-0040682f;00406831-00406846
 */

void __watcall FUN_004067b0(int *param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  void **ppvVar4;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pvVar1 = ExceptionList;
  ppvVar4 = &ExceptionList;
  pcStack_8 = FUN_004280e8;
  local_c = ExceptionList;
  local_4 = 5;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_00406ac0(pvVar1);
  local_4._0_1_ = 4;
  puVar3 = (undefined4 *)thunk_FUN_0040ace0(piVar2);
  local_4._0_1_ = 3;
  puVar3 = (undefined4 *)FUN_00406020(puVar3);
  local_4._0_1_ = 2;
  puVar3 = (undefined4 *)FUN_0040fa60(puVar3);
  local_4._0_1_ = 1;
  piVar2 = (int *)FUN_0040d7a0(puVar3);
  local_4 = (uint)local_4._1_3_ << 8;
  puVar3 = (undefined4 *)FUN_004101f0(piVar2);
  local_4 = 0xffffffff;
  FUN_00410a60(puVar3);
  *ppvVar4 = local_c;
  return;
}


