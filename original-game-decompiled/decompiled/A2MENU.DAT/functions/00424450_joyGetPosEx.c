
/* ==== WINMM.DLL::joyGetPosEx @ 00424450 ==== 
 * signature: MMRESULT __stdcall joyGetPosEx(UINT uJoyID, LPJOYINFOEX pji)
 * body: 00424450-00424455
 * thunk to: WINMM.DLL::joyGetPosEx
 */

MMRESULT joyGetPosEx(UINT uJoyID,LPJOYINFOEX pji)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetPosEx(uJoyID,pji);
  return MVar1;
}


