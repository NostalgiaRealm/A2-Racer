
/* ==== KERNEL32.DLL::lstrcatA @ 00440658 ==== 
 * signature: LPSTR __stdcall lstrcatA(LPSTR lpString1, LPCSTR lpString2)
 * body: 00440658-0044065d
 * thunk to: KERNEL32.DLL::lstrcatA
 */

LPSTR lstrcatA(LPSTR lpString1,LPCSTR lpString2)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcatA(lpString1,lpString2);
  return pCVar1;
}


