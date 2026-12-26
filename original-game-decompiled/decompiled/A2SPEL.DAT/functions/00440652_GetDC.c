
/* ==== USER32.DLL::GetDC @ 00440652 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 00440652-00440657
 * thunk to: USER32.DLL::GetDC
 */

HDC GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


