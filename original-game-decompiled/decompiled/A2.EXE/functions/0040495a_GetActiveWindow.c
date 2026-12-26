
/* ==== USER32.DLL::GetActiveWindow @ 0040495a ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 0040495a-0040495f
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040495a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


