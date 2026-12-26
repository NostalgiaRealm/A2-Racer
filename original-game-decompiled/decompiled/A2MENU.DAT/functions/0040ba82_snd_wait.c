
/* ==== snd_wait @ 0040ba82 ==== 
 * signature: undefined __watcall snd_wait(void)
 * body: 0040ba82-0040ba9d;0040bace-0040bad7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040ba9e-0040baca
 */

void __watcall snd_wait(void)

{
  byte *in_EAX;
  int iVar1;
  undefined4 extraout_EDX;
  
  iVar1 = snd_valid_buffer();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(iVar1,extraout_EDX,in_EAX);
  }
  snd_stop();
  return;
}


