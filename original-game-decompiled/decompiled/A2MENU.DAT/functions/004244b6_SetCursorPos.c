
/* ==== USER32.DLL::SetCursorPos @ 004244b6 ==== 
 * signature: BOOL __stdcall SetCursorPos(int X, int Y)
 * body: 004244b6-004244bb
 * thunk to: USER32.DLL::SetCursorPos
 */

BOOL SetCursorPos(int X,int Y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCursorPos(X,Y);
  return BVar1;
}


