
/* ==== get_mouse_anim @ 0041782d ==== 
 * signature: undefined __watcall get_mouse_anim(undefined4 param_1, undefined4 * param_2)
 * body: 0041782d-0041784c;00417850-0041786c;00417870-0041788c;00417890-004178a8
 */

void __watcall get_mouse_anim(longlong *param_1,undefined4 *param_2)

{
  undefined1 *in_EBX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
  }
  if (DAT_004594ac == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
  }
  if (DAT_0047613c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,(byte *)param_1);
  }
  *(undefined4 *)param_1 = DAT_004594a4;
  *param_2 = DAT_004594a8;
  *in_EBX = DAT_00476154;
  return;
}


