
/* ==== KERNEL32.DLL::ReleaseMutex @ 0040492a ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 0040492a-0040492f
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040492a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


