
/* ==== USER32.DLL::GetSystemMetrics @ 004244e6 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 004244e6-004244eb
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


