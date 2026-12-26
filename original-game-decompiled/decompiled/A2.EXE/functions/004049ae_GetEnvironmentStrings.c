
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 004049ae ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 004049ae-004049b3
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


