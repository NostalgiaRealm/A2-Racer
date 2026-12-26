
/* ==== set_mouse_pos @ 004178a9 ==== 
 * signature: undefined __watcall set_mouse_pos(undefined4 param_1, uint param_2)
 * body: 004178a9-004178c9;004178cd-004178d8
 */

void __watcall set_mouse_pos(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  SetCursorPos((int)param_1,param_2);
  return;
}


