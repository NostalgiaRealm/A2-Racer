
/* ==== FUN_0040e030 @ 0040e030 ==== 
 * signature: undefined __watcall FUN_0040e030(undefined4 * param_1)
 * body: 0040e030-0040e078
 */

void __watcall FUN_0040e030(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[3] == 1) {
    FUN_00408060((char *)in_ECX[1]);
    FUN_0041e420((undefined *)*in_ECX);
  }
  if ((undefined *)in_ECX[3] != (undefined *)0x0) {
    FUN_0041e420((undefined *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  return;
}


