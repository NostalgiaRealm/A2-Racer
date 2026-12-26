
/* ==== USER32.DLL::EnableWindow @ 004406c4 ==== 
 * signature: BOOL __stdcall EnableWindow(HWND hWnd, BOOL bEnable)
 * body: 004406c4-004406c9
 * thunk to: USER32.DLL::EnableWindow
 */

BOOL EnableWindow(HWND hWnd,BOOL bEnable)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004406c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnableWindow(hWnd,bEnable);
  return BVar1;
}


