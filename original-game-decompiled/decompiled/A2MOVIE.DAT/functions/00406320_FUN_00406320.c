
/* ==== FUN_00406320 @ 00406320 ==== 
 * signature: int __fastcall FUN_00406320(int * param_1)
 * body: 00406320-004063a2;004063a4-004063c8;004063ca-004063e2;004063e4-00406407
 */

int __fastcall FUN_00406320(int *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  void **ppvVar4;
  byte bVar5;
  int unaff_retaddr;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_80;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  bVar5 = 0;
  ppvVar4 = &ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00428034;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0040ce20((int)pvVar1);
  local_4 = 0;
  puVar3 = &local_e8;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
  }
  local_e8 = 0x6c;
  local_e4 = 1;
  local_80 = 0x2200;
  iVar2 = (**(code **)(*param_1 + 0x20))(&local_e8);
  if (iVar2 == 0) {
    FUN_00405bd0(0);
    iVar2 = 0;
    if (unaff_retaddr != 0) {
      iVar2 = (**(code **)(param_1[0x42] + 0x18))(DAT_0043e33c,DAT_0043e338);
      param_1[0x43] = 0;
    }
    pcStack_8 = (code *)0xffffffff;
    thunk_FUN_0040d3c0(iVar2);
    iVar2 = 0;
  }
  else {
    pcStack_8 = (code *)0xffffffff;
    thunk_FUN_0040d3c0(iVar2);
  }
  *ppvVar4 = pvStack_10;
  return iVar2;
}


