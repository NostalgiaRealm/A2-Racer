
/* ==== KERNEL32.DLL::GetConsoleMode @ 0042455e ==== 
 * signature: BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
 * body: 0042455e-00424563
 * thunk to: KERNEL32.DLL::GetConsoleMode
 */

BOOL GetConsoleMode(HANDLE hConsoleHandle,LPDWORD lpMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042455e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetConsoleMode(hConsoleHandle,lpMode);
  return BVar1;
}


