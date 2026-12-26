
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00440784 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00440784-00440789
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


