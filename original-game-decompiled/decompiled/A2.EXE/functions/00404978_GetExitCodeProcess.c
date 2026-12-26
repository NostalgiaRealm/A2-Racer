
/* ==== KERNEL32.DLL::GetExitCodeProcess @ 00404978 ==== 
 * signature: BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
 * body: 00404978-0040497d
 * thunk to: KERNEL32.DLL::GetExitCodeProcess
 */

BOOL GetExitCodeProcess(HANDLE hProcess,LPDWORD lpExitCode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetExitCodeProcess(hProcess,lpExitCode);
  return BVar1;
}


