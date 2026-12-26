
/* ==== KERNEL32.DLL::GetVersion @ 004407a8 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 004407a8-004407ad
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004407a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


