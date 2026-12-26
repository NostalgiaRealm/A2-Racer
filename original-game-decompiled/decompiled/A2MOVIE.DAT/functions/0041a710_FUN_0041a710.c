
/* ==== FUN_0041a710 @ 0041a710 ==== 
 * signature: undefined __thiscall FUN_0041a710(void * this, COLORREF param_1)
 * body: 0041a710-0041a742
 */

void __thiscall FUN_0041a710(void *this,COLORREF param_1)

{
  HBRUSH pHVar1;
  
  pHVar1 = CreateSolidBrush(param_1);
  *(HBRUSH *)this = pHVar1;
  if (pHVar1 == (HBRUSH)0x0) {
    FUN_00408230((char *)0x0);
  }
  *(undefined4 *)((int)this + 8) = 1;
  return;
}


