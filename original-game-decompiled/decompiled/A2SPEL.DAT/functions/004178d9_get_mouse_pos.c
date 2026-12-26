
/* ==== get_mouse_pos @ 004178d9 ==== 
 * signature: undefined __watcall get_mouse_pos(undefined4 param_1, LONG * param_2)
 * body: 004178d9-004178ff;00417903-00417949
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417900-00417902
 */

void __watcall get_mouse_pos(longlong *param_1,LONG *param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_EBX;
  tagPOINT local_14;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)in_EBX,in_ECX);
  }
  GetCursorPos(&local_14);
  *(LONG *)param_1 = local_14.x;
  *param_2 = local_14.y;
  *in_EBX = 0;
  plVar1 = keyispressed((longlong *)0x1,extraout_EDX,(uint)in_EBX);
  if (plVar1 != (longlong *)0x0) {
    *in_EBX = 1;
  }
  plVar1 = keyispressed((longlong *)0x2,extraout_EDX_00,(uint)in_EBX);
  if (plVar1 != (longlong *)0x0) {
    *in_EBX = *in_EBX + 2;
  }
  return;
}


