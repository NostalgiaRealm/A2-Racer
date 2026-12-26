
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00424630 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00424630-00424635
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


