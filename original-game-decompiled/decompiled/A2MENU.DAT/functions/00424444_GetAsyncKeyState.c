
/* ==== USER32.DLL::GetAsyncKeyState @ 00424444 ==== 
 * signature: SHORT __stdcall GetAsyncKeyState(int vKey)
 * body: 00424444-00424449
 * thunk to: USER32.DLL::GetAsyncKeyState
 */

SHORT GetAsyncKeyState(int vKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetAsyncKeyState(vKey);
  return SVar1;
}


