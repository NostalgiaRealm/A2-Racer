
/* ==== FUN_0040671a @ 0040671a ==== 
 * signature: undefined4 * __watcall FUN_0040671a(undefined4 * param_1)
 * body: 0040671a-0040671f
 */

undefined4 * __watcall FUN_0040671a(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00428090;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_004109e0(pvVar1);
  uStack_4 = 0;
  puVar2 = FUN_00410170(puVar2);
  uStack_4._0_1_ = 1;
  puVar2 = FUN_0040d680(puVar2);
  uStack_4._0_1_ = 2;
  puVar2 = FUN_0040f980(puVar2);
  uStack_4._0_1_ = 3;
  puVar2 = FUN_00405fc0(puVar2);
  uStack_4 = CONCAT31(uStack_4._1_3_,4);
  FUN_0040ac10(puVar2);
  *in_ECX = 0;
  *ppvVar3 = pvStack_c;
  return in_ECX;
}


