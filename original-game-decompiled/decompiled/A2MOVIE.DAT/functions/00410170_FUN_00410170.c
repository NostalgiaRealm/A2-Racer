
/* ==== FUN_00410170 @ 00410170 ==== 
 * signature: undefined4 * __watcall FUN_00410170(undefined4 * param_1)
 * body: 00410170-00410183;00410185-004101e4
 */

undefined4 * __watcall FUN_00410170(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  void **ppvVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  ppvVar4 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00428241;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0041a7f0((int)pvVar1);
  local_4 = 0;
  puVar3 = (undefined4 *)FUN_0041a760(iVar2);
  local_4._0_1_ = 1;
  puVar3 = (undefined4 *)FUN_004109e0(puVar3);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0041a9d0(puVar3);
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  *ppvVar4 = local_c;
  return in_ECX;
}


