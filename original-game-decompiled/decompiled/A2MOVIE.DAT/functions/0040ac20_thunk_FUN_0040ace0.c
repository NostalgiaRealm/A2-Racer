
/* ==== thunk_FUN_0040ace0 @ 0040ac20 ==== 
 * signature: undefined __watcall thunk_FUN_0040ace0(int * param_1)
 * body: 0040ac20-0040ac24
 * thunk to: FUN_0040ace0
 */

int * __watcall thunk_FUN_0040ace0(int *param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 1) {
    param_1 = (int *)(**(code **)(*(int *)in_ECX[0x102] + 8))((int *)in_ECX[0x102]);
    *in_ECX = 0;
  }
  return param_1;
}


