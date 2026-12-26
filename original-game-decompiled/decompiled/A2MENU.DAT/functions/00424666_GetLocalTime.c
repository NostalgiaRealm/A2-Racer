
/* ==== KERNEL32.DLL::GetLocalTime @ 00424666 ==== 
 * signature: void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
 * body: 00424666-0042466b
 * thunk to: KERNEL32.DLL::GetLocalTime
 */

void GetLocalTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x00424666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocalTime(lpSystemTime);
  return;
}


