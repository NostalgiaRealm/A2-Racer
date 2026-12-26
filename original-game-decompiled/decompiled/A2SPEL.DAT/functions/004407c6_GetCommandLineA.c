
/* ==== KERNEL32.DLL::GetCommandLineA @ 004407c6 ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 004407c6-004407cb
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004407c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


