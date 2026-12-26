
/* ==== FUN_00410a60 @ 00410a60 ==== 
 * signature: undefined __watcall FUN_00410a60(undefined4 * param_1)
 * body: 00410a60-00410a7f
 */

undefined4 * __watcall FUN_00410a60(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] == 1) {
    FUN_0041e420((undefined *)*in_ECX);
    param_1 = (undefined4 *)0x0;
    in_ECX[1] = 0;
    *in_ECX = 0;
    in_ECX[2] = 0;
  }
  return param_1;
}


