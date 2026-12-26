
/* ==== KERNEL32.DLL::Sleep @ 004405f8 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004405f8-004405fd
 * thunk to: KERNEL32.DLL::Sleep
 */

void Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004405f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


