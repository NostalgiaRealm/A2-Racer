
/* ==== KERNEL32.DLL::TlsAlloc @ 004406e8 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 004406e8-004406ed
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}


