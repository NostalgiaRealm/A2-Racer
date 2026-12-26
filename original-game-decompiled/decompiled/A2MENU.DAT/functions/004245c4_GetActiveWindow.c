
/* ==== USER32.DLL::GetActiveWindow @ 004245c4 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 004245c4-004245c9
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004245c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


