
/* ==== KERNEL32.DLL::GetVersion @ 00424648 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00424648-0042464d
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


