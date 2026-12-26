
/* ==== USER32.DLL::KillTimer @ 004243e4 ==== 
 * signature: BOOL __stdcall KillTimer(HWND hWnd, UINT_PTR uIDEvent)
 * body: 004243e4-004243e9
 * thunk to: USER32.DLL::KillTimer
 */

BOOL KillTimer(HWND hWnd,UINT_PTR uIDEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004243e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = KillTimer(hWnd,uIDEvent);
  return BVar1;
}


