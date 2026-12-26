
/* ==== KERNEL32.DLL::GetTickCount @ 00424528 ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 00424528-0042452d
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


