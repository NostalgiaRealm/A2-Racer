
/* ==== KERNEL32.DLL::lstrcpynA @ 00440634 ==== 
 * signature: LPSTR __stdcall lstrcpynA(LPSTR lpString1, LPCSTR lpString2, int iMaxLength)
 * body: 00440634-00440639
 * thunk to: KERNEL32.DLL::lstrcpynA
 */

LPSTR lstrcpynA(LPSTR lpString1,LPCSTR lpString2,int iMaxLength)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = lstrcpynA(lpString1,lpString2,iMaxLength);
  return pCVar1;
}


