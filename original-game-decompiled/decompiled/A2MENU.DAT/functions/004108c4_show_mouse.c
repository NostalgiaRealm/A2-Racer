
/* ==== show_mouse @ 004108c4 ==== 
 * signature: undefined __watcall show_mouse(void)
 * body: 004108c4-004108ed
 */

void __watcall show_mouse(void)

{
  if ((DAT_00435dec == 0) && (DAT_004382e8 != 0)) {
    ShowCursor(1);
    DAT_00435dec = 1;
  }
  return;
}


