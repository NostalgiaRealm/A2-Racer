
/* ==== USER32.DLL::DestroyWindow @ 00404870 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00404870-00404875
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


