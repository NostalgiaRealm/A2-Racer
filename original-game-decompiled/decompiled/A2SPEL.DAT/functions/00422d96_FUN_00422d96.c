
/* ==== FUN_00422d96 @ 00422d96 ==== 
 * signature: undefined __watcall FUN_00422d96(undefined4 param_1, float * param_2)
 * body: 00422d96-00422dc4
 */

void __watcall FUN_00422d96(float *param_1,float *param_2)

{
  float *in_EBX;
  
  *param_1 = param_2[1] * in_EBX[2] - param_2[2] * in_EBX[1];
  param_1[1] = param_2[2] * *in_EBX - *param_2 * in_EBX[2];
  param_1[2] = *param_2 * in_EBX[1] - param_2[1] * *in_EBX;
  return;
}


