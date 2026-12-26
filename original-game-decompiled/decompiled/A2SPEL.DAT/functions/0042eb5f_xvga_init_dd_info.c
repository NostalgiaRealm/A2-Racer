
/* ==== xvga_init_dd_info @ 0042eb5f ==== 
 * signature: longlong __watcall xvga_init_dd_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042eb5f-0042eb9c;0042eba9-0042ebc7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042eb9d-0042eba8
 */

longlong * __watcall
xvga_init_dd_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_00480f3c != 0) {
    return (longlong *)0x0;
  }
  DAT_00480f30 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xd8);
  if (DAT_00480f30 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_00480f34 = __return_storage_ptr__;
  DAT_00480f3c = 1;
  DAT_00480f38 = 0;
  return (longlong *)0x0;
}


