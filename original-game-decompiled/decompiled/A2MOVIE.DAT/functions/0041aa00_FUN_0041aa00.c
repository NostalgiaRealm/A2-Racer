
/* ==== FUN_0041aa00 @ 0041aa00 ==== 
 * signature: undefined __watcall FUN_0041aa00(int * param_1)
 * body: 0041aa00-0041aa19
 */

int * __watcall FUN_0041aa00(int *param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 1) {
    param_1 = (int *)DeleteObject((HGDIOBJ)in_ECX[3]);
    *in_ECX = 0;
  }
  return param_1;
}


