
/* ==== GDI32.DLL::GetPixel @ 004243d8 ==== 
 * signature: COLORREF __stdcall GetPixel(HDC hdc, int x, int y)
 * body: 004243d8-004243dd
 * thunk to: GDI32.DLL::GetPixel
 */

COLORREF GetPixel(HDC hdc,int x,int y)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004243d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = GetPixel(hdc,x,y);
  return CVar1;
}


