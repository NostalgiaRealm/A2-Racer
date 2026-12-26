
/* ==== USER32.DLL::PostQuitMessage @ 0040486a ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 0040486a-0040486f
 * thunk to: USER32.DLL::PostQuitMessage
 */

void PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x0040486a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


