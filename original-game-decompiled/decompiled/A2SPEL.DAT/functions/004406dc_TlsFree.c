
/* ==== KERNEL32.DLL::TlsFree @ 004406dc ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 004406dc-004406e1
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}


