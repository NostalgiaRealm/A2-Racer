
/* ==== USER32.DLL::GetFocus @ 004244a4 ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 004244a4-004244a9
 * thunk to: USER32.DLL::GetFocus
 */

HWND GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


