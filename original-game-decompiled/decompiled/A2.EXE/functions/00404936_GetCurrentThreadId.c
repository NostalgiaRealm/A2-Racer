
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00404936 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00404936-0040493b
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


