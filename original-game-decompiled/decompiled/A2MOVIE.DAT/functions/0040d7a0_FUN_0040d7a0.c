
/* ==== FUN_0040d7a0 @ 0040d7a0 ==== 
 * signature: undefined __watcall FUN_0040d7a0(undefined4 * param_1)
 * body: 0040d7a0-0040d7bb;0040d7bd-0040d837;0040d839-0040d863
 */

void __watcall FUN_0040d7a0(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *in_ECX;
  void **ppvVar3;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pvVar1 = ExceptionList;
  ppvVar3 = &ExceptionList;
  pcStack_8 = FUN_00428158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = &PTR_FUN_004292f0;
  local_4 = 2;
  piVar2 = (int *)FUN_0040dbe0((int)pvVar1);
  local_4._0_1_ = 1;
  FUN_004188c0(piVar2);
  local_4 = (uint)local_4._1_3_ << 8;
  if (in_ECX[0xbd] == 1) {
    FUN_00408060((char *)in_ECX[0xbb]);
    FUN_0041e420((undefined *)in_ECX[0xba]);
  }
  piVar2 = (int *)0x0;
  if ((undefined *)in_ECX[0xbd] != (undefined *)0x0) {
    piVar2 = (int *)FUN_0041e420((undefined *)in_ECX[0xbd]);
    in_ECX[0xbd] = 0;
  }
  local_4 = 0xffffffff;
  thunk_FUN_004193f0(piVar2);
  *ppvVar3 = local_c;
  return;
}


