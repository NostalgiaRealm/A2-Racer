
/* ==== KERNEL32.DLL::OutputDebugStringA @ 00424510 ==== 
 * signature: void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
 * body: 00424510-00424515
 * thunk to: KERNEL32.DLL::OutputDebugStringA
 */

void OutputDebugStringA(LPCSTR lpOutputString)

{
                    /* WARNING: Could not recover jumptable at 0x00424510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(lpOutputString);
  return;
}


