
/* ==== KERNEL32.DLL::GetLastError @ 0044076c ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 0044076c-00440771
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0044076c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


