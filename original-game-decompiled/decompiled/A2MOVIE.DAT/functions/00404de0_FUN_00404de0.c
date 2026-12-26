
/* ==== FUN_00404de0 @ 00404de0 ==== 
 * signature: undefined4 * __watcall FUN_00404de0(undefined4 * param_1)
 * body: 00404de0-00404e05
 */

undefined4 * __watcall FUN_00404de0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  FUN_0040ce20((int)param_1);
  *in_ECX = &PTR_FUN_00429278;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[4] = 0xffffffff;
  return in_ECX;
}


