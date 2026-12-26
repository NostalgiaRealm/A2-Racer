
/* ==== ADVAPI32.DLL::GetUserNameA @ 004243c6 ==== 
 * signature: BOOL __stdcall GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer)
 * body: 004243c6-004243cb
 * thunk to: ADVAPI32.DLL::GetUserNameA
 */

BOOL GetUserNameA(LPSTR lpBuffer,LPDWORD pcbBuffer)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004243c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUserNameA(lpBuffer,pcbBuffer);
  return BVar1;
}


