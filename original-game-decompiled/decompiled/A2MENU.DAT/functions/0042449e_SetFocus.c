
/* ==== USER32.DLL::SetFocus @ 0042449e ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 0042449e-004244a3
 * thunk to: USER32.DLL::SetFocus
 */

HWND SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042449e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


