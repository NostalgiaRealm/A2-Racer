
/* ==== KERNEL32.DLL::GetConsoleMode @ 004406b2 ==== 
 * signature: BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
 * body: 004406b2-004406b7
 * thunk to: KERNEL32.DLL::GetConsoleMode
 */

BOOL GetConsoleMode(HANDLE hConsoleHandle,LPDWORD lpMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetConsoleMode(hConsoleHandle,lpMode);
  return BVar1;
}


