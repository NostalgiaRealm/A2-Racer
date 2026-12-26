
/* ==== FUN_004197d0 @ 004197d0 ==== 
 * signature: undefined __watcall FUN_004197d0(int * param_1)
 * body: 004197d0-00419871
 */

void __watcall FUN_004197d0(int *param_1)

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
  pcStack_8 = FUN_00428336;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004199f0(pvVar2);
  local_4 = 0xffffffff;
  if (in_ECX[3] == 1) {
    FUN_00408060((char *)in_ECX[1]);
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      puVar3 = (undefined *)FUN_0041ee20(iVar1,0x3c,*(int *)(iVar1 + -4),FUN_00419450);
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


