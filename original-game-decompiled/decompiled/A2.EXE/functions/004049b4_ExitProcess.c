
/* ==== KERNEL32.DLL::ExitProcess @ 004049b4 ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 004049b4-004049b9
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004049b4. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


