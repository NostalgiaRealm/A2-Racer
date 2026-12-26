
/* ==== GDI32.DLL::CreateSolidBrush @ 0044061c ==== 
 * signature: HBRUSH __stdcall CreateSolidBrush(COLORREF color)
 * body: 0044061c-00440621
 * thunk to: GDI32.DLL::CreateSolidBrush
 */

HBRUSH CreateSolidBrush(COLORREF color)

{
  HBRUSH pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0044061c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateSolidBrush(color);
  return pHVar1;
}


