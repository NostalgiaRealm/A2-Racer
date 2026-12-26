
/* ==== xvga_free_font @ 00413042 ==== 
 * signature: undefined __watcall xvga_free_font(void)
 * body: 00413042-00413042
 */

void __watcall xvga_free_font(void)

{
  byte *in_EAX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX < 6)) {
    if ((&DAT_00435e9c)[(int)in_EAX * 4] != 0) {
      if (in_EAX == DAT_00435e98) {
        DAT_0043832c = 0;
        DAT_00435e98 = (byte *)0xffffffff;
      }
      DeleteObject((HGDIOBJ)(&DAT_00435e9c)[(int)in_EAX * 4]);
      (&DAT_00435e9c)[(int)in_EAX * 4] = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


