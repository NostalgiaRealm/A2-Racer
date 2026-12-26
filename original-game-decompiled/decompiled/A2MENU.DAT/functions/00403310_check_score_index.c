
/* ==== check_score_index @ 00403310 ==== 
 * signature: undefined __watcall check_score_index(void)
 * body: 00403310-0040332a;0040332e-00403331
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040332b-0040332d 0040332b-0040332d
 */

void __watcall check_score_index(void)

{
  byte *in_EAX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX < 10)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


