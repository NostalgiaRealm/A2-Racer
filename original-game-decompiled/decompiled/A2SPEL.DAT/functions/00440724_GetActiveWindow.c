
/* ==== USER32.DLL::GetActiveWindow @ 00440724 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 00440724-00440729
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


