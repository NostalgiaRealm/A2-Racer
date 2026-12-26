
/* ==== KERNEL32.DLL::ExitProcess @ 004407ba ==== 
 * signature: noreturn void __stdcall ExitProcess(UINT uExitCode)
 * body: 004407ba-004407bf
 * thunk to: KERNEL32.DLL::ExitProcess
 */

void ExitProcess(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x004407ba. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}


