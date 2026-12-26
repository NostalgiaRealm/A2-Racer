
/* ==== FUN_0041a393 @ 0041a393 ==== 
 * signature: undefined __watcall FUN_0041a393(undefined4 * param_1)
 * body: 0041a393-0041a39f
 */

void __watcall FUN_0041a393(undefined4 *param_1)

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
  pcStack_8 = FUN_0042834b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00429308;
  uStack_4 = 0;
  puVar2 = (undefined4 *)FUN_00419ec0((int)pvVar1);
  uStack_4 = 0xffffffff;
  FUN_00410a60(puVar2);
  *ppvVar3 = pvStack_c;
  return;
}


