
/* ==== xvga_set_font_bkmode @ 00412fda ==== 
 * signature: undefined __watcall xvga_set_font_bkmode(undefined4 param_1, uint param_2)
 * body: 00412fda-00412ffb;00412fff-0041303c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412ffc-00412ffe 0041303d-00413041
 */

void __watcall xvga_set_font_bkmode(byte *param_1,uint param_2)

{
  if (((int)param_1 < 0) || (5 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (param_2 != 0) {
    param_1 = (byte *)((int)param_1 * 0x10);
    if (param_2 < 2) {
      param_1[0x435ea0] = 1;
      param_1[0x435ea1] = 0;
      param_1[0x435ea2] = 0;
      param_1[0x435ea3] = 0;
      return;
    }
    if (param_2 == 2) {
      param_1[0x435ea0] = 2;
      param_1[0x435ea1] = 0;
      param_1[0x435ea2] = 0;
      param_1[0x435ea3] = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


