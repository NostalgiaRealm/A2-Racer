
/* ==== KERNEL32.DLL::TlsAlloc @ 00424588 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 00424588-0042458d
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}


