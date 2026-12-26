
/* ==== KERNEL32.DLL::GetCurrentThread @ 004048ee ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 004048ee-004048f3
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


