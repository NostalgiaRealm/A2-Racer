
/* ==== KERNEL32.DLL::Sleep @ 0040497e ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 0040497e-00404983
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040497e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


