
/* ==== get_mouse_anim @ 00410a51 ==== 
 * signature: undefined __watcall get_mouse_anim(undefined4 param_1, undefined4 * param_2)
 * body: 00410a51-00410acc
 */

void __watcall get_mouse_anim(byte *param_1,undefined4 *param_2)

{
  undefined1 *in_EBX;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (DAT_00435e0c == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (DAT_004382ec == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  *(undefined4 *)param_1 = DAT_00435e04;
  *param_2 = DAT_00435e08;
  *in_EBX = DAT_00438304;
  return;
}


