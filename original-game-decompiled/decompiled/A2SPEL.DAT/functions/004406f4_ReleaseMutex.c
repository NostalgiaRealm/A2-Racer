
/* ==== KERNEL32.DLL::ReleaseMutex @ 004406f4 ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 004406f4-004406f9
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


