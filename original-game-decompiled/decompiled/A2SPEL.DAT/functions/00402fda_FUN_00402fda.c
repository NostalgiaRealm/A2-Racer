
/* ==== FUN_00402fda @ 00402fda ==== 
 * signature: undefined __watcall FUN_00402fda(void)
 * body: 00402fda-0040311b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00402fda(void)

{
  uint in_EAX;
  
  if (in_EAX != 0) {
    if (in_EAX < 2) {
      if ((DAT_00457748 < 2) && ((float)_DAT_00441bfb <= DAT_0045b260)) {
        DAT_0045b274 = DAT_0045b274 + -5;
      }
      if (((double)DAT_0045b274 < _DAT_00441c03) && (DAT_0045b260 < 0.0)) {
        DAT_0045b260 = 0.0;
      }
    }
    else if (in_EAX == 2) {
      if ((0x1a < DAT_00457748) && ((float)_DAT_00441bfb <= DAT_0045b260)) {
        DAT_0045b274 = DAT_0045b274 + 5;
      }
      if ((_DAT_00441c03 < (double)DAT_0045b274) && (DAT_0045b260 < 0.0)) {
        DAT_0045b260 = 0.0;
      }
    }
  }
  if ((0 < DAT_0045b274) && ((DAT_00457748 < 0x19 || (DAT_0045b260 <= (float)_DAT_00441c0b)))) {
    DAT_0045b250 = DAT_0045b250 - DAT_0045b274;
    DAT_0045b274 = 0;
  }
  if ((DAT_0045b274 < 0) && ((3 < DAT_00457748 || (DAT_0045b260 <= (float)_DAT_00441c0b)))) {
    DAT_0045b250 = DAT_0045b250 - DAT_0045b274;
    DAT_0045b274 = 0;
  }
  return;
}


