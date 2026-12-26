
/* ==== USER32.DLL::GetMenu @ 00440676 ==== 
 * signature: HMENU __stdcall GetMenu(HWND hWnd)
 * body: 00440676-0044067b
 * thunk to: USER32.DLL::GetMenu
 */

HMENU GetMenu(HWND hWnd)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetMenu(hWnd);
  return pHVar1;
}


