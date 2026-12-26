
/* ==== FUN_0040ace0 @ 0040ace0 ==== 
 * signature: undefined __watcall FUN_0040ace0(int * param_1)
 * body: 0040ace0-0040acfb
 */

int * __watcall FUN_0040ace0(int *param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 1) {
    param_1 = (int *)(**(code **)(*(int *)in_ECX[0x102] + 8))((int *)in_ECX[0x102]);
    *in_ECX = 0;
  }
  return param_1;
}


