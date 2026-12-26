
/* ==== FUN_00423b45 @ 00423b45 ==== 
 * signature: undefined __watcall FUN_00423b45(undefined4 param_1)
 * body: 00423b45-00423b62;00423b66-00423b8d;00423b91-00423bb9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423b63-00423b65 00423b8e-00423b90
 */

void __watcall FUN_00423b45(longlong *param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,in_EBX,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 <= DAT_00476778)) {
    *(undefined4 *)(DAT_00476774 + (int)param_1 * 0x4b) = 0;
    *(undefined1 *)(DAT_00476774 + 0x34 + (int)param_1 * 0x4b) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_1,in_EBX,in_ECX);
}


