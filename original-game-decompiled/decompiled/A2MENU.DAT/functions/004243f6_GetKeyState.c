
/* ==== USER32.DLL::GetKeyState @ 004243f6 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 004243f6-004243fb
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004243f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


