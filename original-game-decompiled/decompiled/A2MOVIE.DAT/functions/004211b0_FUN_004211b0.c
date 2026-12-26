
/* ==== FUN_004211b0 @ 004211b0 ==== 
 * signature: undefined __watcall FUN_004211b0(void)
 * body: 004211b0-004211d8
 */

void __watcall FUN_004211b0(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00421160();
  return;
}


