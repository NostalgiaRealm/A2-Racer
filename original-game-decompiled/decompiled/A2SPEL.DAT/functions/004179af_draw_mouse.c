
/* ==== draw_mouse @ 004179af ==== 
 * signature: undefined __watcall draw_mouse(void)
 * body: 004179af-004179d0;004179d4-004179f0;004179f4-00417a91
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004179d1-004179d3 004179f1-004179f3
 */

void __watcall draw_mouse(void)

{
  longlong *in_EAX;
  int iVar1;
  byte *in_ECX;
  int iVar2;
  undefined4 in_EDX;
  uint in_EBX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,in_EDX,in_EBX,in_ECX);
  }
  if (DAT_004594ac == 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX,in_EDX,in_EBX,in_ECX);
  }
  if ((DAT_00459490 != DAT_00476140) || (DAT_00459494 != DAT_00476144)) {
    iVar1 = DAT_00476150 * 0x20 + DAT_004770f0;
    iVar2 = DAT_00459494 - *(int *)(iVar1 + 0x14);
    blt_scr_2_scr(iVar2,0,*(int *)(iVar1 + 8) + (DAT_00459490 - *(int *)(iVar1 + 0x10)),
                  *(int *)(iVar1 + 0xc) + iVar2);
    DAT_00476150 = DAT_00476150 + 1;
    if (DAT_0045978c <= (int)DAT_00476150) {
      DAT_00476150 = 0;
    }
    set_mem_image(DAT_00476144,DAT_00476150,1);
  }
  return;
}


