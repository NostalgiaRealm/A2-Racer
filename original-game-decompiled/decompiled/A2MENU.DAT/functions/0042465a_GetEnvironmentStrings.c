
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 0042465a ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 0042465a-0042465f
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042465a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


