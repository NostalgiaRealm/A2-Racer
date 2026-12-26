
/* ==== KERNEL32.DLL::GetLastError @ 0042460c ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 0042460c-00424611
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042460c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


