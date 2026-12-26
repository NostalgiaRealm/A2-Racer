
/* ==== show_mouse @ 004176a0 ==== 
 * signature: undefined __watcall show_mouse(void)
 * body: 004176a0-004176c9
 */

void __watcall show_mouse(void)

{
  if ((DAT_0045948c == 0) && (DAT_00476138 != 0)) {
    ShowCursor(1);
    DAT_0045948c = 1;
  }
  return;
}


