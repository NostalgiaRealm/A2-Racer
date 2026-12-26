
/* ==== USER32.DLL::RegisterClassExA @ 004048b8 ==== 
 * signature: ATOM __stdcall RegisterClassExA(WNDCLASSEXA * param_1)
 * body: 004048b8-004048bd
 * thunk to: USER32.DLL::RegisterClassExA
 */

ATOM RegisterClassExA(WNDCLASSEXA *param_1)

{
  ATOM AVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004048b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVar1 = RegisterClassExA(param_1);
  return AVar1;
}


