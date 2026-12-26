
/* ==== GDI32.DLL::DeleteObject @ 0042445c ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 0042445c-00424461
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042445c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


