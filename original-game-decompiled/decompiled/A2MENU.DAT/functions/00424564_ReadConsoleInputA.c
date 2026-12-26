
/* ==== KERNEL32.DLL::ReadConsoleInputA @ 00424564 ==== 
 * signature: BOOL __stdcall ReadConsoleInputA(HANDLE hConsoleInput, PINPUT_RECORD lpBuffer, DWORD nLength, LPDWORD lpNumberOfEventsRead)
 * body: 00424564-00424569
 * thunk to: KERNEL32.DLL::ReadConsoleInputA
 */

BOOL ReadConsoleInputA(HANDLE hConsoleInput,PINPUT_RECORD lpBuffer,DWORD nLength,
                      LPDWORD lpNumberOfEventsRead)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReadConsoleInputA(hConsoleInput,lpBuffer,nLength,lpNumberOfEventsRead);
  return BVar1;
}


