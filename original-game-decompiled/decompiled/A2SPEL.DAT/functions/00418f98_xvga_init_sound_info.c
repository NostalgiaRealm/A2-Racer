
/* ==== xvga_init_sound_info @ 00418f98 ==== 
 * signature: longlong __watcall xvga_init_sound_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00418f98-00418fd5;00418fe2-00419000
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418fd6-00418fe1
 */

longlong * __watcall
xvga_init_sound_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_0047648c != 0) {
    return (longlong *)0x0;
  }
  DAT_00476480 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xd8);
  if (DAT_00476480 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_00476484 = __return_storage_ptr__;
  DAT_0047648c = 1;
  DAT_00476488 = 0;
  return (longlong *)0x0;
}


