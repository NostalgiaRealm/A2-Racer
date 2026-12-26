
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 004245a6 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 004245a6-004245ab
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004245a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


