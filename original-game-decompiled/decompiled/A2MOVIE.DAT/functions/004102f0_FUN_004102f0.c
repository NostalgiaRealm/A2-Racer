
/* ==== FUN_004102f0 @ 004102f0 ==== 
 * signature: undefined __watcall FUN_004102f0(void)
 * body: 004102f0-004102fc;004102fe-00410315;00410317-00410350;00410352-0041035d
 */

void __watcall FUN_004102f0(void)

{
  HINSTANCE hInstance;
  BOOL BVar1;
  
  hInstance = DAT_0043de64;
  if (DAT_0043de70 == 0) {
    FUN_00408230((char *)0x0);
  }
  BVar1 = UnregisterClassA(DAT_0043de6c,hInstance);
  if (BVar1 == 0) {
    if (DAT_0043de70 == 0) {
      FUN_00408230((char *)0x0);
    }
    FUN_00408230(DAT_0043de6c);
  }
  return;
}


