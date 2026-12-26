
/* ==== KERNEL32.DLL::GetCurrentThread @ 004405ec ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 004405ec-004405f1
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004405ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


