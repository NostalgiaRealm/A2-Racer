
/* ==== slot_check_level @ 00401db2 ==== 
 * signature: undefined __watcall slot_check_level(void)
 * body: 00401db2-00401dcc;00401dd0-00401dd3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401dcd-00401dcf 00401dcd-00401dcf
 */

void __watcall slot_check_level(void)

{
  byte *in_EAX;
  
  if ((-1 < (int)in_EAX) && ((int)in_EAX < 6)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


