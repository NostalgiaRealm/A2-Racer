
/* ==== FUN_00411e95 @ 00411e95 ==== 
 * signature: undefined4 __watcall FUN_00411e95(void)
 * body: 00411e95-00411ead;00411eaf-00411f17
 */

undefined4 __watcall FUN_00411e95(void)

{
  int iVar1;
  
  if ((DAT_0043ee48 != 0) && (DAT_0043ee4c != 0)) {
    iVar1 = 0;
    if (0 < DAT_004343f0) {
      do {
        FUN_004120e0(DAT_004343f0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_004343f0);
    }
    if (DAT_0043ee48 != 0) {
      if (DAT_0043ee40 != (undefined *)0x0) {
        FUN_0041ed70(DAT_0043ee40);
      }
      DAT_0043ee48 = 0;
    }
    DAT_004343f0 = -1;
    DAT_0043ee40 = (undefined *)0x0;
    DAT_0043ee4c = 0;
  }
  return 0;
}


