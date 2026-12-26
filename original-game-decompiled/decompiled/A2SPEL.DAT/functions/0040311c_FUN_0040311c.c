
/* ==== FUN_0040311c @ 0040311c ==== 
 * signature: undefined __watcall FUN_0040311c(void)
 * body: 0040311c-00403272
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040311c(void)

{
  uint in_EAX;
  float10 fVar1;
  
  if (in_EAX < 2) {
    if (in_EAX != 1) goto LAB_0040325b;
    if (0 < DAT_00457748) {
      fVar1 = __CHP();
      DAT_00457748 = (int)ROUND(fVar1);
      if (DAT_00457748 < 0) {
        DAT_00457748 = 0;
      }
    }
  }
  else {
    if (2 < in_EAX) {
      if (in_EAX == 3) {
        if (0xe < DAT_00457748) {
          fVar1 = __CHP();
          DAT_00457748 = (int)ROUND(fVar1);
          if (DAT_00457748 < 0xe) {
            DAT_00457748 = 0xe;
          }
        }
        if (DAT_00457748 < 0xe) {
          fVar1 = __CHP();
          DAT_00457748 = (int)ROUND(fVar1);
          if (0xe < DAT_00457748) {
            DAT_00457748 = 0xe;
          }
        }
        DAT_0045b2a8 = 1.0;
      }
      goto LAB_0040325b;
    }
    if (DAT_00457748 < 0x1c) {
      fVar1 = __CHP();
      DAT_00457748 = (int)ROUND(fVar1);
      if (0x1c < DAT_00457748) {
        DAT_00457748 = 0x1b;
      }
    }
  }
  DAT_0045b2a8 = DAT_0045b2a8 + _DAT_00441c13;
  if (0x40c00000 < (int)DAT_0045b2a8) {
    DAT_0045b2a8 = 6.0;
  }
LAB_0040325b:
  if (DAT_0045b274 == 0) {
    DAT_00457750 = DAT_00457748;
  }
  return;
}


