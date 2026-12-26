
/* ==== mouse_on @ 0041766d ==== 
 * signature: undefined __watcall mouse_on(undefined4 param_1, uint param_2)
 * body: 0041766d-00417689;0041768d-0041769f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041768a-0041768c
 */

void __watcall mouse_on(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_00476134 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if ((DAT_00476138 == 0) && (DAT_00476138 = 1, DAT_0045948c == 0)) {
    ShowCursor(1);
    DAT_0045948c = 1;
  }
  return;
}


