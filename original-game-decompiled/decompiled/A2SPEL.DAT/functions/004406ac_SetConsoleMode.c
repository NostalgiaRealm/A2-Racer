
/* ==== KERNEL32.DLL::SetConsoleMode @ 004406ac ==== 
 * signature: BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
 * body: 004406ac-004406b1
 * thunk to: KERNEL32.DLL::SetConsoleMode
 */

BOOL SetConsoleMode(HANDLE hConsoleHandle,DWORD dwMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetConsoleMode(hConsoleHandle,dwMode);
  return BVar1;
}


