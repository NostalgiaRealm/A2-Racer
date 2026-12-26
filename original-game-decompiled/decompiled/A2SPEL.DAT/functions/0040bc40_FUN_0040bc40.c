
/* ==== FUN_0040bc40 @ 0040bc40 ==== 
 * signature: undefined __watcall FUN_0040bc40(undefined4 param_1, float * param_2)
 * body: 0040bc40-0040bc5e
 */

void __watcall FUN_0040bc40(float *param_1,float *param_2)

{
  float *in_EBX;
  
  *in_EBX = param_2[2] - param_1[2];
  in_EBX[1] = *param_1 - *param_2;
  in_EBX[2] = *param_2 * param_1[2] - *param_1 * param_2[2];
  return;
}


