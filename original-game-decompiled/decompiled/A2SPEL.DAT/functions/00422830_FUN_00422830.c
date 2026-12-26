
/* ==== FUN_00422830 @ 00422830 ==== 
 * signature: undefined __watcall FUN_00422830(float * param_1, float * param_2, undefined4 param_3, float * param_4)
 * body: 00422830-004228ca
 */

void __watcall FUN_00422830(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *in_stack_00000008;
  
  pfVar1 = param_1;
  pfVar2 = param_2;
  if (*param_4 <= *param_2) {
    if ((*param_4 < *in_stack_00000008) && (*in_stack_00000008 <= *param_2)) {
      FUN_00422811(param_1,param_2);
      pfVar1 = param_3;
      pfVar2 = param_4;
    }
  }
  else {
    if (*param_4 < *in_stack_00000008) {
      return;
    }
    pfVar1 = param_3;
    pfVar2 = param_4;
    if (*in_stack_00000008 <= *param_2) {
      FUN_00422811(param_3,param_4);
      pfVar1 = param_1;
      pfVar2 = param_2;
    }
  }
  FUN_00422811(pfVar1,pfVar2);
  return;
}


