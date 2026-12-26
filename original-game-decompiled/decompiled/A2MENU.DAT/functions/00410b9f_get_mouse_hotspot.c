
/* ==== get_mouse_hotspot @ 00410b9f ==== 
 * signature: undefined __watcall get_mouse_hotspot(undefined4 param_1, undefined4 * param_2)
 * body: 00410b9f-00410bd2
 */

void __watcall get_mouse_hotspot(byte *param_1,undefined4 *param_2)

{
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  *(undefined4 *)param_1 = DAT_004382f8;
  *param_2 = DAT_004382fc;
  return;
}


