
/* ==== KERNEL32.DLL::GetCommandLineA @ 004049a2 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004049a2-004049a7
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


