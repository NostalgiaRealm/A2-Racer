
/* ==== set_mouse_anim @ 00410927 ==== 
 * signature: undefined __watcall set_mouse_anim(undefined4 param_1, int param_2)
 * body: 00410927-00410a50
 */

void __watcall set_mouse_anim(byte *param_1,int param_2)

{
  int iVar1;
  undefined1 in_BL;
  
  if (DAT_00435e0c == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00435f68)) {
    if ((-1 < param_2) && (param_2 < *(int *)(DAT_00438490 + (int)param_1 * 0xc))) {
      iVar1 = *(int *)(*(int *)(DAT_00438490 + (int)param_1 * 0xc + 8) + 4 + param_2 * 8);
      if ((-1 < iVar1) && (iVar1 < DAT_00435e8c)) {
        if (*(int *)(DAT_00438310 + iVar1 * 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
          fatal_exit(DAT_00438310);
        }
        DAT_00435e04 = param_1;
        DAT_00435e08 = param_2;
        DAT_00438304 = in_BL;
        DAT_004382ec = 1;
        return;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438490);
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)((int)param_1 * 3));
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1);
}


