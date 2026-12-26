
/* ==== KERNEL32.DLL::TlsAlloc @ 0040491e ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 0040491e-00404923
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040491e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}


