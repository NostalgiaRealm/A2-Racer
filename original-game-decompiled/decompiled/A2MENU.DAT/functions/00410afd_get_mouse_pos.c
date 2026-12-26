
/* ==== get_mouse_pos @ 00410afd ==== 
 * signature: undefined __watcall get_mouse_pos(undefined4 param_1, LONG * param_2)
 * body: 00410afd-00410b23;00410b27-00410b6d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410b24-00410b26 00410b24-00410b26
 */

void __watcall get_mouse_pos(byte *param_1,LONG *param_2)

{
  longlong *plVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_EBX;
  tagPOINT local_14;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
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


