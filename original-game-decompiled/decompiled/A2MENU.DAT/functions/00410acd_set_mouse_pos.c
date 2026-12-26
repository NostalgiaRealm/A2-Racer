
/* ==== set_mouse_pos @ 00410acd ==== 
 * signature: undefined __watcall set_mouse_pos(undefined4 param_1, int param_2)
 * body: 00410acd-00410afc
 */

void __watcall set_mouse_pos(byte *param_1,int param_2)

{
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  SetCursorPos((int)param_1,param_2);
  return;
}


