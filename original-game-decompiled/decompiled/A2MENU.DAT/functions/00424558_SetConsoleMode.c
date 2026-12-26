
/* ==== KERNEL32.DLL::SetConsoleMode @ 00424558 ==== 
 * signature: BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
 * body: 00424558-0042455d
 * thunk to: KERNEL32.DLL::SetConsoleMode
 */

BOOL SetConsoleMode(HANDLE hConsoleHandle,DWORD dwMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetConsoleMode(hConsoleHandle,dwMode);
  return BVar1;
}


