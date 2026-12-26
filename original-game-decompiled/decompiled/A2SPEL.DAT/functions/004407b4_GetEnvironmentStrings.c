
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 004407b4 ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 004407b4-004407b9
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004407b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


