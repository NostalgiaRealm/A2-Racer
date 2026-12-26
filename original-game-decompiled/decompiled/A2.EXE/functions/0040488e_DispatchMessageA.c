
/* ==== USER32.DLL::DispatchMessageA @ 0040488e ==== 
 * signature: LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
 * body: 0040488e-00404893
 * thunk to: USER32.DLL::DispatchMessageA
 */

LRESULT DispatchMessageA(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040488e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}


