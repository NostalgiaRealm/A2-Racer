
/* ==== FUN_00420a00 @ 00420a00 ==== 
 * signature: undefined4 __watcall FUN_00420a00(void)
 * body: 00420a00-00420a36
 */

undefined4 __watcall FUN_00420a00(void)

{
  undefined **ppuVar1;
  
  DAT_00440a64 = HeapCreate(1,0x1000,0);
  if (DAT_00440a64 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00422e40();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00440a64);
    return 0;
  }
  return 1;
}


