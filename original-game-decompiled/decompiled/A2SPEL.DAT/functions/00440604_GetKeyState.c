
/* ==== USER32.DLL::GetKeyState @ 00440604 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 00440604-00440609
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00440604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


