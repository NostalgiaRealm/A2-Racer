
/* ==== KERNEL32.DLL::TlsFree @ 0042457c ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 0042457c-00424581
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042457c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}


