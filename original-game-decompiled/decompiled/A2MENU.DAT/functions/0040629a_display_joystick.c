
/* ==== display_joystick @ 0040629a ==== 
 * signature: undefined __watcall display_joystick(void)
 * body: 0040629a-004062de;004062e2-0040631d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004062df-004062e1
 */

void __watcall display_joystick(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 0x26c) + 0xc);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    hide_mouse();
    set_mem_image(0x7d,iVar1,2);
    set_mem_image(0x7d,iVar1,2);
    show_mouse();
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0x1);
}


