
/* ==== xvga_init_dd_info @ 00419aa7 ==== 
 * signature: longlong __watcall xvga_init_dd_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00419aa7-00419ae4;00419af1-00419b0f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419ae5-00419af0
 */

longlong * __watcall
xvga_init_dd_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_004427cc != 0) {
    return (longlong *)0x0;
  }
  DAT_004427c0 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xd8);
  if (DAT_004427c0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_004427c4 = __return_storage_ptr__;
  DAT_004427cc = 1;
  DAT_004427c8 = 0;
  return (longlong *)0x0;
}


