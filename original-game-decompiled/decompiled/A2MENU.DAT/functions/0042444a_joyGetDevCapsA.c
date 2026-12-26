
/* ==== WINMM.DLL::joyGetDevCapsA @ 0042444a ==== 
 * signature: MMRESULT __stdcall joyGetDevCapsA(UINT_PTR uJoyID, LPJOYCAPSA pjc, UINT cbjc)
 * body: 0042444a-0042444f
 * thunk to: WINMM.DLL::joyGetDevCapsA
 */

MMRESULT joyGetDevCapsA(UINT_PTR uJoyID,LPJOYCAPSA pjc,UINT cbjc)

{
  MMRESULT MVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042444a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MVar1 = joyGetDevCapsA(uJoyID,pjc,cbjc);
  return MVar1;
}


