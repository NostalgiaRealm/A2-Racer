
/* ==== xvga_free_font @ 00429dd2 ==== 
 * signature: undefined __watcall xvga_free_font(undefined4 param_1)
 * body: 00429dd2-00429e44
 */

void __watcall xvga_free_font(longlong *param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 6)) {
    if ((&DAT_00459708)[(int)param_1 * 4] != 0) {
      if (param_1 == DAT_00459704) {
        DAT_004770e4 = 0;
        DAT_00459704 = (longlong *)0xffffffff;
      }
      DeleteObject((HGDIOBJ)(&DAT_00459708)[(int)param_1 * 4]);
      (&DAT_00459708)[(int)param_1 * 4] = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_1,in_EBX,in_ECX);
}


