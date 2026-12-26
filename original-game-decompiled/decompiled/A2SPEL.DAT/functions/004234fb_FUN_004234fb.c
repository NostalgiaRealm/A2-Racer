
/* ==== FUN_004234fb @ 004234fb ==== 
 * signature: undefined __fastcall FUN_004234fb(undefined4 param_1, undefined4 * param_2)
 * body: 004234fb-00423552
 */

void __fastcall FUN_004234fb(undefined4 param_1,undefined4 *param_2)

{
  undefined4 in_EAX;
  int iVar1;
  float *extraout_EDX;
  undefined4 *puVar2;
  float10 fVar3;
  float10 fVar4;
  
  puVar2 = &DAT_00459680;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  fVar3 = (float10)FUN_00430a4c();
  fVar4 = (float10)FUN_00430a56();
  extraout_EDX[10] = (float)fVar3;
  extraout_EDX[5] = (float)fVar3;
  extraout_EDX[6] = (float)fVar4;
  extraout_EDX[9] = (float)-fVar4;
  FUN_004232be(in_EAX,extraout_EDX);
  return;
}


