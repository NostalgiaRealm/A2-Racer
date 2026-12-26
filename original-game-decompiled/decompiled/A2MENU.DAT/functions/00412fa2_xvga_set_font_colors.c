
/* ==== xvga_set_font_colors @ 00412fa2 ==== 
 * signature: undefined __watcall xvga_set_font_colors(undefined4 param_1, undefined4 param_2)
 * body: 00412fa2-00412fc3;00412fc7-00412fd9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412fc4-00412fc6 00412fc4-00412fc6
 */

void __watcall xvga_set_font_colors(byte *param_1,undefined4 param_2)

{
  undefined4 in_EBX;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 6)) {
    *(undefined4 *)(&DAT_00435ea4 + (int)param_1 * 0x10) = param_2;
    *(undefined4 *)(&DAT_00435ea8 + (int)param_1 * 0x10) = in_EBX;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


