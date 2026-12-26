
/* ==== KERNEL32.DLL::GlobalMemoryStatus @ 004243c0 ==== 
 * signature: void __stdcall GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)
 * body: 004243c0-004243c5
 * thunk to: KERNEL32.DLL::GlobalMemoryStatus
 */

void GlobalMemoryStatus(LPMEMORYSTATUS lpBuffer)

{
                    /* WARNING: Could not recover jumptable at 0x004243c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalMemoryStatus(lpBuffer);
  return;
}


