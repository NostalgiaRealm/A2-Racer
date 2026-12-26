
/* ==== modf_ @ 0043f064 ==== 
 * signature: undefined4 __stdcall modf_(undefined4 param_1, undefined4 param_2, double * param_3)
 * body: 0043f064-0043f07c
 */

undefined4 modf_(undefined4 param_1,undefined4 param_2,double *param_3)

{
  undefined4 in_EAX;
  float10 fVar1;
  
  fVar1 = __CHP();
  *param_3 = (double)fVar1;
  return in_EAX;
}


