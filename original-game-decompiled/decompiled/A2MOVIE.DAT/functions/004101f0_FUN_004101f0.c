
/* ==== FUN_004101f0 @ 004101f0 ==== 
 * signature: undefined __watcall FUN_004101f0(int * param_1)
 * body: 004101f0-00410246;00410248-00410260
 */

void __watcall FUN_004101f0(int *param_1)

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
  pcStack_8 = FUN_00428277;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_00410690(pvVar1);
  local_4._0_1_ = 2;
  puVar3 = (undefined4 *)thunk_FUN_0041aa00(piVar2);
  local_4._0_1_ = 1;
  puVar3 = (undefined4 *)FUN_00410a60(puVar3);
  local_4 = (uint)local_4._1_3_ << 8;
  thunk_FUN_0041a7d0(puVar3);
  local_4 = 0xffffffff;
  thunk_FUN_0041a9c0();
  *ppvVar4 = local_c;
  return;
}


