
/* ==== FUN_0040fa60 @ 0040fa60 ==== 
 * signature: undefined __watcall FUN_0040fa60(undefined4 * param_1)
 * body: 0040fa60-0040fafb
 */

void __watcall FUN_0040fa60(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_004281fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_004292f4;
  local_4 = 1;
  piVar2 = (int *)FUN_0040fef0((int)pvVar1);
  local_4 = local_4 & 0xffffff00;
  FUN_004197d0(piVar2);
  local_4 = 0xffffffff;
  if (in_ECX[6] == 1) {
    FUN_00408060((char *)in_ECX[4]);
    FUN_0041e420((undefined *)in_ECX[3]);
  }
  if ((undefined *)in_ECX[6] != (undefined *)0x0) {
    FUN_0041e420((undefined *)in_ECX[6]);
    in_ECX[6] = 0;
  }
  *ppvVar3 = local_c;
  return;
}


