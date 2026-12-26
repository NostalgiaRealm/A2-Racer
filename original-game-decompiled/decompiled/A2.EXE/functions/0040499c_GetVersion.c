
/* ==== KERNEL32.DLL::GetVersion @ 0040499c ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 0040499c-004049a1
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040499c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


