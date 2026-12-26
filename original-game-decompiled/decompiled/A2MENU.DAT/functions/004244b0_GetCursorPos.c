
/* ==== USER32.DLL::GetCursorPos @ 004244b0 ==== 
 * signature: BOOL __stdcall GetCursorPos(LPPOINT lpPoint)
 * body: 004244b0-004244b5
 * thunk to: USER32.DLL::GetCursorPos
 */

BOOL GetCursorPos(LPPOINT lpPoint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCursorPos(lpPoint);
  return BVar1;
}


