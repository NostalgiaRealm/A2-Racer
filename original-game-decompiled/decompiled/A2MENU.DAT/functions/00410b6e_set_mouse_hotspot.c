
/* ==== set_mouse_hotspot @ 00410b6e ==== 
 * signature: undefined __watcall set_mouse_hotspot(undefined4 param_1, undefined4 param_2)
 * body: 00410b6e-00410b9e
 */

void __watcall set_mouse_hotspot(byte *param_1,undefined4 param_2)

{
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  DAT_004382f8 = param_1;
  DAT_004382fc = param_2;
  return;
}


