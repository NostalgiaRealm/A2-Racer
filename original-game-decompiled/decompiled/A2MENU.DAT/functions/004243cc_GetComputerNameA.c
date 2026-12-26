
/* ==== KERNEL32.DLL::GetComputerNameA @ 004243cc ==== 
 * signature: BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
 * body: 004243cc-004243d1
 * thunk to: KERNEL32.DLL::GetComputerNameA
 */

BOOL GetComputerNameA(LPSTR lpBuffer,LPDWORD nSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004243cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetComputerNameA(lpBuffer,nSize);
  return BVar1;
}


