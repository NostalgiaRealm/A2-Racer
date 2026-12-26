
/* ==== hide_mouse @ 0041084e ==== 
 * signature: undefined __watcall hide_mouse(void)
 * body: 0041084e-00410875
 */

void __watcall hide_mouse(void)

{
  if ((DAT_00435dec != 0) && (DAT_004382e8 != 0)) {
    ShowCursor(0);
    DAT_00435dec = 0;
  }
  return;
}


