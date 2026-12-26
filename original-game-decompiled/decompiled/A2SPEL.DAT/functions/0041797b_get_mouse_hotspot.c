
/* ==== get_mouse_hotspot @ 0041797b ==== 
 * signature: undefined __watcall get_mouse_hotspot(undefined4 param_1, undefined4 * param_2)
 * body: 0041797b-0041799a;0041799e-004179ae
 */

void __watcall get_mouse_hotspot(longlong *param_1,undefined4 *param_2)

{
  byte *in_ECX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  *(undefined4 *)param_1 = DAT_00476148;
  *param_2 = DAT_0047614c;
  return;
}


