
/* ==== KERNEL32.DLL::GetLastError @ 004049ba ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004049ba-004049bf
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004049ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


