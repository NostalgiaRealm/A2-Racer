
/* ==== FUN_00423553 @ 00423553 ==== 
 * signature: undefined __watcall FUN_00423553(undefined4 param_1, float * param_2)
 * body: 00423553-004235ad
 */

void __watcall FUN_00423553(undefined4 param_1,float *param_2)

{
  int iVar1;
  uint in_EBX;
  float *pfVar2;
  float *pfVar3;
  
  pfVar2 = (float *)&DAT_00459680;
  pfVar3 = param_2;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)pfVar3 = *(undefined1 *)pfVar2;
    pfVar2 = (float *)((int)pfVar2 + 1);
    pfVar3 = (float *)((int)pfVar3 + 1);
  }
  param_2[10] = *(float *)(DAT_004765a0 + (in_EBX & 0x3ff) * 4);
  param_2[5] = param_2[10];
  param_2[6] = *(float *)(DAT_0047659c + (in_EBX & 0x3ff) * 4);
  param_2[9] = -param_2[6];
  FUN_004232be(param_1,param_2);
  return;
}


