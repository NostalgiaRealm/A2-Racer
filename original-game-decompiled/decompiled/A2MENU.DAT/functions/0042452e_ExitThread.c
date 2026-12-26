
/* ==== KERNEL32.DLL::ExitThread @ 0042452e ==== 
 * signature: noreturn void __stdcall ExitThread(DWORD dwExitCode)
 * body: 0042452e-00424533
 * thunk to: KERNEL32.DLL::ExitThread
 */

void ExitThread(DWORD dwExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0042452e. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitThread(dwExitCode);
  return;
}


