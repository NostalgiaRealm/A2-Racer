
/* ==== set_sprite_image @ 00411542 ==== 
 * signature: undefined __watcall set_sprite_image(undefined4 param_1, int param_2)
 * body: 00411542-0041159f
 */

void __watcall set_sprite_image(byte *param_1,int param_2)

{
  if (((int)param_1 < 0) || (DAT_00438324 <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if ((-1 < param_2) && (param_2 < DAT_00435e8c)) {
    *(int *)(DAT_00438320 + 0x10 + (int)param_1 * 0x18) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


