
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 00440706 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 00440706-0044070b
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


