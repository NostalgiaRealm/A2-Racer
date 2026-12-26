
/* ==== KERNEL32.DLL::GetFileType @ 00424570 ==== 
 * signature: DWORD __stdcall GetFileType(HANDLE hFile)
 * body: 00424570-00424575
 * thunk to: KERNEL32.DLL::GetFileType
 */

DWORD GetFileType(HANDLE hFile)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileType(hFile);
  return DVar1;
}


