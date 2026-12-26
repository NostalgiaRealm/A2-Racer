
/* ==== set_mouse_hotspot @ 0041794a ==== 
 * signature: undefined __watcall set_mouse_hotspot(undefined4 param_1, uint param_2)
 * body: 0041794a-00417969;0041796d-0041797a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041796a-0041796c
 */

void __watcall set_mouse_hotspot(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  DAT_00476148 = param_1;
  DAT_0047614c = param_2;
  return;
}


