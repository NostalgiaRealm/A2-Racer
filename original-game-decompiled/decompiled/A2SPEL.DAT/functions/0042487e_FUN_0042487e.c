
/* ==== FUN_0042487e @ 0042487e ==== 
 * signature: longlong __watcall FUN_0042487e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042487e-004248b1;004248b5-004248d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004248b2-004248b4
 */

longlong * __watcall FUN_0042487e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  DAT_00476798 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xc);
  if (DAT_00476798 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_0047679c = __return_storage_ptr__;
  DAT_004767a0 = 0;
  DAT_004767a4 = 1;
  return (longlong *)0x0;
}


