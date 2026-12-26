
/* ==== slot_check_index @ 00401d90 ==== 
 * signature: undefined __watcall slot_check_index(void)
 * body: 00401d90-00401daa;00401dae-00401db1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401dab-00401dad 00401dab-00401dad
 */

void __watcall slot_check_index(void)

{
  byte *in_EAX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX < 10)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


