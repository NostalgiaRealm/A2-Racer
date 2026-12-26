
/* ==== USER32.DLL::UpdateWindow @ 004244da ==== 
 * signature: BOOL __stdcall UpdateWindow(HWND hWnd)
 * body: 004244da-004244df
 * thunk to: USER32.DLL::UpdateWindow
 */

BOOL UpdateWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UpdateWindow(hWnd);
  return BVar1;
}


