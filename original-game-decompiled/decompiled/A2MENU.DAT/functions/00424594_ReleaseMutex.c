
/* ==== KERNEL32.DLL::ReleaseMutex @ 00424594 ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 00424594-00424599
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


