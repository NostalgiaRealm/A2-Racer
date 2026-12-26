
/* ==== KERNEL32.DLL::DeleteFileA @ 00440772 ==== 
 * signature: BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
 * body: 00440772-00440777
 * thunk to: KERNEL32.DLL::DeleteFileA
 */

BOOL DeleteFileA(LPCSTR lpFileName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteFileA(lpFileName);
  return BVar1;
}


