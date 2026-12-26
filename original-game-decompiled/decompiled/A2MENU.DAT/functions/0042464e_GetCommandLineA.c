
/* ==== KERNEL32.DLL::GetCommandLineA @ 0042464e ==== 
 * signature: LPSTR __stdcall GetCommandLineA(void)
 * body: 0042464e-00424653
 * thunk to: KERNEL32.DLL::GetCommandLineA
 */

LPSTR GetCommandLineA(void)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042464e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetCommandLineA();
  return pCVar1;
}


