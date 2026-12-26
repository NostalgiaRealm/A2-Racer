
/* ==== fflush_ @ 004102ed ==== 
 * signature: undefined fflush_(void)
 * body: 004102ed-004102ed
 */

void fflush_(void)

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


