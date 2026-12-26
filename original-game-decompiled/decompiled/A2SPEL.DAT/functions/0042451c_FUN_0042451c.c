
/* ==== FUN_0042451c @ 0042451c ==== 
 * signature: longlong __watcall FUN_0042451c(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042451c-00424547;0042454b-00424574
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424548-0042454a
 */

longlong * __watcall FUN_0042451c(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  DAT_004767a8 = LocalAlloc(0x40,(int)__return_storage_ptr__ << 7);
  if (DAT_004767a8 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_004767ac = __return_storage_ptr__;
  DAT_004767b0 = 0;
  DAT_004596c4 = 0xffffffff;
  DAT_004767b4 = 1;
  return (longlong *)0x0;
}


