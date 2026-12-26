
/* ==== focus_control @ 0041762a ==== 
 * signature: undefined __watcall focus_control(void)
 * body: 0041762a-0041766d;00417671-0041768d;00417691-004176ae
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041766e-00417670 0041768e-00417690 0041766e-00417670 0041768e-00417690
 */

void __watcall focus_control(void)

{
  int in_EAX;
  
  if (((*(int *)(DAT_004423ec + in_EAX * 0x1c + 0x18) != 0) && (-1 < in_EAX)) &&
     (in_EAX <= DAT_004423e8)) {
    if (DAT_004423ec == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)0x0);
    }
    SetFocus(*(HWND *)(DAT_004423ec + in_EAX * 0x1c + 0x18));
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004423ec);
}


