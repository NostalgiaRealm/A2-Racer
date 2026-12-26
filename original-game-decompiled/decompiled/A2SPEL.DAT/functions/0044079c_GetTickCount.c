
/* ==== KERNEL32.DLL::GetTickCount @ 0044079c ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 0044079c-004407a1
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0044079c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


