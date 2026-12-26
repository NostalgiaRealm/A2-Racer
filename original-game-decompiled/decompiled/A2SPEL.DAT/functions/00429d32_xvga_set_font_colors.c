
/* ==== xvga_set_font_colors @ 00429d32 ==== 
 * signature: undefined __watcall xvga_set_font_colors(undefined4 param_1, uint param_2)
 * body: 00429d32-00429d69
 */

void __watcall xvga_set_font_colors(longlong *param_1,uint param_2)

{
  uint in_EBX;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 6)) {
    *(uint *)(&DAT_00459710 + (int)param_1 * 0x10) = param_2;
    *(uint *)(&DAT_00459714 + (int)param_1 * 0x10) = in_EBX;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,in_EBX,(byte *)param_1);
}


