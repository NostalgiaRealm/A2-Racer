
/* ==== FUN_00401290 @ 00401290 ==== 
 * signature: undefined __watcall FUN_00401290(undefined4 * param_1)
 * body: 00401290-00401328
 */

void __watcall FUN_00401290(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_00427fbe;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00401520(pvVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_00404e10(puVar2);
  local_4 = 0xffffffff;
  if (*(int *)(in_ECX + 0x10) == 1) {
    FUN_00408060(*(char **)(in_ECX + 8));
    FUN_0041e420(*(undefined **)(in_ECX + 4));
  }
  if (*(undefined **)(in_ECX + 0x10) != (undefined *)0x0) {
    FUN_0041e420(*(undefined **)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  *ppvVar3 = local_c;
  return;
}


