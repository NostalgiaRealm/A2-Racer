
/* ==== FUN_004232be @ 004232be ==== 
 * signature: undefined __watcall FUN_004232be(undefined4 param_1, float * param_2)
 * body: 004232be-004234fa
 */

void __watcall FUN_004232be(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  local_4c[0] = param_1[0xc] * param_2[3] +
                param_1[8] * param_2[2] + *param_1 * *param_2 + param_1[4] * param_2[1];
  local_3c = param_1[0xc] * param_2[7] +
             param_1[8] * param_2[6] + *param_1 * param_2[4] + param_1[4] * param_2[5];
  local_2c = param_1[0xc] * param_2[0xb] +
             param_1[8] * param_2[10] + *param_1 * param_2[8] + param_1[4] * param_2[9];
  local_1c = param_1[0xc] * param_2[0xf] +
             param_1[8] * param_2[0xe] + *param_1 * param_2[0xc] + param_1[4] * param_2[0xd];
  local_4c[1] = param_1[0xd] * param_2[3] +
                param_1[9] * param_2[2] + param_1[1] * *param_2 + param_1[5] * param_2[1];
  local_38 = param_1[0xd] * param_2[7] +
             param_1[9] * param_2[6] + param_1[5] * param_2[5] + param_1[1] * param_2[4];
  local_28 = param_1[0xd] * param_2[0xb] +
             param_1[9] * param_2[10] + param_1[5] * param_2[9] + param_1[1] * param_2[8];
  local_18 = param_1[0xd] * param_2[0xf] +
             param_1[9] * param_2[0xe] + param_1[5] * param_2[0xd] + param_1[1] * param_2[0xc];
  local_4c[2] = param_1[0xe] * param_2[3] +
                param_1[10] * param_2[2] + param_1[2] * *param_2 + param_1[6] * param_2[1];
  local_34 = param_1[0xe] * param_2[7] +
             param_1[10] * param_2[6] + param_1[6] * param_2[5] + param_1[2] * param_2[4];
  local_24 = param_1[0xe] * param_2[0xb] +
             param_1[10] * param_2[10] + param_1[6] * param_2[9] + param_1[2] * param_2[8];
  local_14 = param_1[0xe] * param_2[0xf] +
             param_1[10] * param_2[0xe] + param_1[6] * param_2[0xd] + param_1[2] * param_2[0xc];
  local_4c[3] = param_1[0xf] * param_2[3] +
                param_1[0xb] * param_2[2] + param_1[3] * *param_2 + param_1[7] * param_2[1];
  local_30 = param_1[0xf] * param_2[7] +
             param_1[0xb] * param_2[6] + param_1[7] * param_2[5] + param_1[3] * param_2[4];
  local_20 = param_1[0xf] * param_2[0xb] +
             param_1[0xb] * param_2[10] + param_1[7] * param_2[9] + param_1[3] * param_2[8];
  local_10 = param_1[0xf] * param_2[0xf] +
             param_1[0xb] * param_2[0xe] + param_1[7] * param_2[0xd] + param_1[3] * param_2[0xc];
  pfVar2 = local_4c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)param_1 = *(undefined1 *)pfVar2;
    pfVar2 = (float *)((int)pfVar2 + 1);
    param_1 = (float *)((int)param_1 + 1);
  }
  return;
}


