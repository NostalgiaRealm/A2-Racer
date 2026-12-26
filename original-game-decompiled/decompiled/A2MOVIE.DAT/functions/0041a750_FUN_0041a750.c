
/* ==== FUN_0041a750 @ 0041a750 ==== 
 * signature: undefined __watcall FUN_0041a750(undefined4 * param_1)
 * body: 0041a750-0041a75f
 */

undefined4 * __watcall FUN_0041a750(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 1) {
    param_1 = (undefined4 *)DeleteObject((HGDIOBJ)*in_ECX);
  }
  return param_1;
}


