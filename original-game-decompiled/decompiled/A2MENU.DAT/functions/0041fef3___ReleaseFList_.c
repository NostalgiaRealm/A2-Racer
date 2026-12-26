
/* ==== __ReleaseFList_ @ 0041fef3 ==== 
 * signature: undefined __watcall __ReleaseFList_(void)
 * body: 0041fef3-0041fef7
 */

void __watcall __ReleaseFList_(void)

{
  if (DAT_00442ad4 != 0) {
    DAT_00442ad4 = DAT_00442ad4 + -1;
    if (DAT_00442ad4 == 0) {
      DAT_00442ad0 = DAT_00442ad4;
      ReleaseMutex(DAT_00442ac8);
    }
  }
  return;
}


