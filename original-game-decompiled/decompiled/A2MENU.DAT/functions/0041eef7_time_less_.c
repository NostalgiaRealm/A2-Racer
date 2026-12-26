
/* ==== time_less_ @ 0041eef7 ==== 
 * signature: undefined4 __watcall time_less_(undefined4 param_1, int * param_2)
 * body: 0041eef7-0041ef26
 */

undefined4 __watcall time_less_(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1[2] < param_2[2]) ||
     ((param_1[2] == param_2[2] &&
      ((param_1[1] < param_2[1] || ((param_1[1] == param_2[1] && (*param_1 < *param_2)))))))) {
    uVar1 = 1;
  }
  return uVar1;
}


