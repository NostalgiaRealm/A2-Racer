
/* ==== KERNEL32.DLL::GetCurrentThread @ 00424540 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 00424540-00424545
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


