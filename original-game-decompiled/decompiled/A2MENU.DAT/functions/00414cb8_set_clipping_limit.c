
/* ==== set_clipping_limit @ 00414cb8 ==== 
 * signature: undefined __watcall set_clipping_limit(int param_1, int param_2)
 * body: 00414cb8-00414cd3;00414cd7-00414cef;00414cf3-00414d0b;00414d0f-00414d27;00414d2b-00414d4e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414cd4-00414cd6 00414cf0-00414cf2 00414d0c-00414d0e 00414d28-00414d2a
 */

void __watcall set_clipping_limit(int param_1,int param_2)

{
  int in_ECX;
  int in_EBX;
  
  if ((param_1 < 0) || (in_EBX < param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)param_1);
  }
  if ((-1 < param_2) && (param_2 <= in_ECX)) {
    if (DAT_00435b64 < in_EBX) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)param_1);
    }
    if (DAT_00435b68 < in_ECX) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)param_1);
    }
    DAT_00438480 = param_1;
    DAT_00438484 = param_2;
    DAT_00438488 = in_EBX;
    DAT_0043848c = in_ECX;
    DAT_0043847c = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)param_1);
}


