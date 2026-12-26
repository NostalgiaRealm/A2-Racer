
/* ==== USER32.DLL::DestroyWindow @ 00440616 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00440616-0044061b
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440616. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


