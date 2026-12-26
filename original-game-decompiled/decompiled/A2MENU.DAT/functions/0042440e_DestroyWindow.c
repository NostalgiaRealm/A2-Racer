
/* ==== USER32.DLL::DestroyWindow @ 0042440e ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 0042440e-00424413
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042440e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


