
/* ==== FUN_0041a707 @ 0041a707 ==== 
 * signature: undefined __watcall FUN_0041a707(COLORREF param_1)
 * body: 0041a707-0041a70f
 */

void __watcall FUN_0041a707(COLORREF param_1)

{
  HBRUSH pHVar1;
  undefined4 *in_ECX;
  COLORREF in_stack_00000004;
  
  pHVar1 = CreateSolidBrush(in_stack_00000004);
  *in_ECX = pHVar1;
  if (pHVar1 == (HBRUSH)0x0) {
    FUN_00408230((char *)0x0);
  }
  in_ECX[2] = 1;
  return;
}


