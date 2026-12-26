
/* ==== draw_mouse @ 00410bd3 ==== 
 * signature: undefined __watcall draw_mouse(void)
 * body: 00410bd3-00410bf4;00410bf8-00410c14;00410c18-00410cb5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410bf5-00410bf7 00410c15-00410c17 00410bf5-00410bf7 00410c15-00410c17
 */

void __watcall draw_mouse(void)

{
  byte *in_EAX;
  int iVar1;
  int iVar2;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (DAT_00435e0c == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if ((DAT_00435df0 != DAT_004382f0) || (DAT_00435df4 != DAT_004382f4)) {
    iVar1 = DAT_00438300 * 0x20 + DAT_00438310;
    iVar2 = DAT_00435df4 - *(int *)(iVar1 + 0x14);
    blt_scr_2_scr(iVar2,0,*(int *)(iVar1 + 8) + (DAT_00435df0 - *(int *)(iVar1 + 0x10)),
                  *(int *)(iVar1 + 0xc) + iVar2);
    DAT_00438300 = DAT_00438300 + 1;
    if (DAT_00435e8c <= DAT_00438300) {
      DAT_00438300 = 0;
    }
    set_mem_image(DAT_004382f4,DAT_00438300,1);
  }
  return;
}


