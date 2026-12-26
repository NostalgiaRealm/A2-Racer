
/* ==== display_keys @ 004061fb ==== 
 * signature: undefined __watcall display_keys(void)
 * body: 004061fb-00406255;00406259-00406299
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00406256-00406258
 */

void __watcall display_keys(void)

{
  int iVar1;
  
  if (DAT_00437234 == 0) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
  }
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 0x26c) + 4 + iVar1 * 8);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    hide_mouse();
    set_mem_image(0x7d,iVar1,2);
    set_mem_image(0x7d,iVar1,2);
    show_mouse();
    print_keys();
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)(DAT_00438490 + 0x264));
}


