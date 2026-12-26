
/* ==== FUN_0040d7ed @ 0040d7ed ==== 
 * signature: float10 __watcall FUN_0040d7ed(undefined4 param_1, int param_2)
 * body: 0040d7ed-0040d80d
 */

float10 __watcall FUN_0040d7ed(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)*(float *)(in_EAX + 4) - (float10)*(float *)(param_2 + 4);
  fVar2 = (float10)*(float *)(in_EAX + 0xc) - (float10)*(float *)(param_2 + 0xc);
  return (fVar2 * fVar2 + fVar1 * fVar1) -
         ((float10)*(float *)(in_EAX + 0x54) + (float10)*(float *)(param_2 + 0x54));
}


