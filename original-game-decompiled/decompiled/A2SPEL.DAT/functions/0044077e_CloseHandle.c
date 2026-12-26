
/* ==== KERNEL32.DLL::CloseHandle @ 0044077e ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 0044077e-00440783
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0044077e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


