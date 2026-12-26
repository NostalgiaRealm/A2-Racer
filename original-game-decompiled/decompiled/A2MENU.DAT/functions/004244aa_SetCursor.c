
/* ==== USER32.DLL::SetCursor @ 004244aa ==== 
 * signature: HCURSOR __stdcall SetCursor(HCURSOR hCursor)
 * body: 004244aa-004244af
 * thunk to: USER32.DLL::SetCursor
 */

HCURSOR SetCursor(HCURSOR hCursor)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCursor(hCursor);
  return pHVar1;
}


