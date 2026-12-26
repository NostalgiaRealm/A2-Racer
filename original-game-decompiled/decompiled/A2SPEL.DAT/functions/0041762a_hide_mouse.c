
/* ==== hide_mouse @ 0041762a ==== 
 * signature: undefined __watcall hide_mouse(void)
 * body: 0041762a-00417651
 */

void __watcall hide_mouse(void)

{
  if ((DAT_0045948c != 0) && (DAT_00476138 != 0)) {
    ShowCursor(0);
    DAT_0045948c = 0;
  }
  return;
}


