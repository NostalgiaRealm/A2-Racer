
/* ==== USER32.DLL::TranslateMessage @ 00404894 ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 00404894-00404899
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


