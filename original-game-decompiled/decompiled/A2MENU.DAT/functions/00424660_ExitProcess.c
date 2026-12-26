
/* ==== KERNEL32.DLL::ExitProcess @ 00424660 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 00424660-00424665
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00424660. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


