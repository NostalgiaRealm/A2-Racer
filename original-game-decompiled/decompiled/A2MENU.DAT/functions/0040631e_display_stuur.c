
/* ==== display_stuur @ 0040631e ==== 
 * signature: undefined __watcall display_stuur(void)
 * body: 0040631e-00406362
 */

void __watcall display_stuur(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 0x26c) + 0x14);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    hide_mouse();
    set_mem_image(0x7d,iVar1,2);
    set_mem_image(0x7d,iVar1,2);
    show_mouse();
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0x2);
}


