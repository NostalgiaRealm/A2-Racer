
/* ==== KERNEL32.DLL::GetFileType @ 004406d0 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 004406d0-004406d5
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


