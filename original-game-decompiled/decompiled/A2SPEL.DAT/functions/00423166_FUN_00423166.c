
/* ==== FUN_00423166 @ 00423166 ==== 
 * signature: undefined4 * __watcall FUN_00423166(undefined4 param_1, float * param_2)
 * body: 00423166-0042322d
 */

undefined4 * __watcall FUN_00423166(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float *extraout_EDX;
  float *in_EBX;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  fVar1 = in_EBX[2] * local_18 + *in_EBX * local_20 + in_EBX[1] * local_1c;
  local_2c = *in_EBX - local_20 * fVar1;
  local_28 = in_EBX[1] - local_1c * fVar1;
  local_24 = in_EBX[2] - fVar1 * local_18;
  FUN_00422d1c((undefined8 *)&local_2c,&local_2c,&local_20);
  FUN_00422d96(&local_14,extraout_EDX);
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[4] = local_2c;
  param_1[5] = local_28;
  param_1[6] = local_24;
  param_1[8] = local_20;
  param_1[9] = local_1c;
  param_1[10] = local_18;
  return param_1;
}


