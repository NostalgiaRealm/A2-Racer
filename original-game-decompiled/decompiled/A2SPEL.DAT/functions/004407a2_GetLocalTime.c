
/* ==== KERNEL32.DLL::GetLocalTime @ 004407a2 ==== 
 * signature: void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
 * body: 004407a2-004407a7
 * thunk to: KERNEL32.DLL::GetLocalTime
 */

void GetLocalTime(LPSYSTEMTIME lpSystemTime)

{
                    /* WARNING: Could not recover jumptable at 0x004407a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetLocalTime(lpSystemTime);
  return;
}


