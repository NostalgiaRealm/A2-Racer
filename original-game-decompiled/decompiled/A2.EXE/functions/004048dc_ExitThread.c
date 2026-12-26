
/* ==== KERNEL32.DLL::ExitThread @ 004048dc ==== 
 * signature: noreturn void __stdcall ExitThread(DWORD dwExitCode)
 * body: 004048dc-004048e1
 * thunk to: KERNEL32.DLL::ExitThread
 */

void ExitThread(DWORD dwExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004048dc. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitThread(dwExitCode);
  return;
}


