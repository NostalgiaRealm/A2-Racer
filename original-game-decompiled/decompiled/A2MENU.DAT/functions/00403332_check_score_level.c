
/* ==== check_score_level @ 00403332 ==== 
 * signature: undefined __watcall check_score_level(void)
 * body: 00403332-0040334c;00403350-00403353
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040334d-0040334f 0040334d-0040334f
 */

void __watcall check_score_level(void)

{
  byte *in_EAX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX < 6)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


