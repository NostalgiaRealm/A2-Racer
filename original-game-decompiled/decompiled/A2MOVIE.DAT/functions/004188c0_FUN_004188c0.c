
/* ==== FUN_004188c0 @ 004188c0 ==== 
 * signature: undefined __watcall FUN_004188c0(int * param_1)
 * body: 004188c0-00418964
 */

void __watcall FUN_004188c0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined *puVar3;
  int *in_ECX;
  void **ppvVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  ppvVar4 = &ExceptionList;
  pcStack_8 = FUN_00428298;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00418b90(pvVar2);
  local_4 = 0xffffffff;
  if (in_ECX[3] == 1) {
    FUN_00408060((char *)in_ECX[1]);
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      puVar3 = (undefined *)FUN_0041ee20(iVar1,0xf4,*(int *)(iVar1 + -4),FUN_004187e0);
      FUN_0041e420(puVar3);
    }
  }
  if ((undefined *)in_ECX[3] != (undefined *)0x0) {
    FUN_0041e420((undefined *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  *ppvVar4 = local_c;
  return;
}


