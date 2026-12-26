
/* ==== __brktime_ @ 0041075d ==== 
 * signature: undefined __brktime_(void)
 * body: 0041075d-00410786
 */

undefined4 __brktime_(void)

{
  HWND in_EAX;
  HDC pHVar1;
  int unaff_ESI;
  
  pHVar1 = GetWindowDC(in_EAX);
  *(HDC *)(unaff_ESI + 0xc) = pHVar1;
  if (pHVar1 == (HDC)0x0) {
    FUN_00408230((char *)0x0);
  }
  return *(undefined4 *)(unaff_ESI + 0xc);
}


