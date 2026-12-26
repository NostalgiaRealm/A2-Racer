
/* ==== USER32.DLL::DrawMenuBar @ 00440688 ==== 
 * signature: BOOL __stdcall DrawMenuBar(HWND hWnd)
 * body: 00440688-0044068d
 * thunk to: USER32.DLL::DrawMenuBar
 */

BOOL DrawMenuBar(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawMenuBar(hWnd);
  return BVar1;
}


