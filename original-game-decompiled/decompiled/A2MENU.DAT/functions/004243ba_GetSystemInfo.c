
/* ==== KERNEL32.DLL::GetSystemInfo @ 004243ba ==== 
 * signature: void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
 * body: 004243ba-004243bf
 * thunk to: KERNEL32.DLL::GetSystemInfo
 */

void GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)

{
                    /* WARNING: Could not recover jumptable at 0x004243ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(lpSystemInfo);
  return;
}


