
/* ==== xvga_init_sound_info @ 0040d548 ==== 
 * signature: longlong __watcall xvga_init_sound_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040d548-0040d585;0040d592-0040d5b0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d586-0040d591
 */

longlong * __watcall
xvga_init_sound_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_004381ac != 0) {
    return (longlong *)0x0;
  }
  DAT_004381a0 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xd8);
  if (DAT_004381a0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_004381a4 = __return_storage_ptr__;
  DAT_004381ac = 1;
  DAT_004381a8 = 0;
  return (longlong *)0x0;
}


