
/* ==== FUN_00422dc5 @ 00422dc5 ==== 
 * signature: undefined __watcall FUN_00422dc5(undefined4 param_1, float * param_2)
 * body: 00422dc5-00422ddf
 */

void __watcall FUN_00422dc5(float *param_1,float *param_2)

{
  float *in_EBX;
  
  *param_1 = *param_2 * *in_EBX;
  *param_1 = param_2[1] * in_EBX[1] + *param_1;
  *param_1 = param_2[2] * in_EBX[2] + *param_1;
  return;
}


