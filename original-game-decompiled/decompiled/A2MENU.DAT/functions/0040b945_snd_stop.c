
/* ==== snd_stop @ 0040b945 ==== 
 * signature: undefined __watcall snd_stop(void)
 * body: 0040b945-0040b960;0040b9a0-0040b9a8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040b961-0040b979
 */

void __watcall snd_stop(void)

{
  byte *in_EAX;
  int iVar1;
  undefined4 extraout_EDX;
  
  iVar1 = snd_valid_buffer();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(iVar1,extraout_EDX,in_EAX);
  }
  in_EAX[0] = 0xff;
  in_EAX[1] = 0xff;
  in_EAX[2] = 0xff;
  in_EAX[3] = 0xff;
  return;
}


