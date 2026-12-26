
/* ==== FUN_0040bc5f @ 0040bc5f ==== 
 * signature: undefined __watcall FUN_0040bc5f(undefined4 param_1, float * param_2)
 * body: 0040bc5f-0040bcae
 */

void __watcall FUN_0040bc5f(float *param_1,float *param_2)

{
  float *in_EBX;
  
  *in_EBX = param_1[8] * param_2[2] + *param_1 * *param_2 + param_1[4] * param_2[1] + param_1[0xc];
  in_EBX[1] = param_1[9] * param_2[2] + param_1[1] * *param_2 + param_1[5] * param_2[1] +
              param_1[0xd];
  in_EBX[2] = param_1[10] * param_2[2] + param_1[2] * *param_2 + param_1[6] * param_2[1] +
              param_1[0xe];
  return;
}


