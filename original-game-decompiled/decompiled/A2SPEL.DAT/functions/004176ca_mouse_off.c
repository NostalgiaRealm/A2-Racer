
/* ==== mouse_off @ 004176ca ==== 
 * signature: undefined __watcall mouse_off(undefined4 param_1, uint param_2)
 * body: 004176ca-004176e7;004176eb-00417702
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004176e8-004176ea
 */

void __watcall mouse_off(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  int iVar1;
  uint in_EBX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if (DAT_00476138 != 0) {
    iVar1 = 0;
    hide_mouse();
    DAT_00476138 = iVar1;
  }
  return;
}


