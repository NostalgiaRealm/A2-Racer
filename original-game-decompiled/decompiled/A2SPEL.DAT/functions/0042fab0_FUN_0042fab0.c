
/* ==== FUN_0042fab0 @ 0042fab0 ==== 
 * signature: longlong __watcall FUN_0042fab0(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042fab0-0042fae0;0042fae4-0042fb02
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042fae1-0042fae3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_0042fab0(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  
  DAT_00480ff0 = LocalAlloc(0x40,(int)__return_storage_ptr__ * 0xc);
  if (DAT_00480ff0 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)__return_storage_ptr__,extraout_ECX);
  }
  DAT_00480ff4 = __return_storage_ptr__;
  DAT_00480ff8 = 0;
  _DAT_00480ffc = 1;
  return (longlong *)0x0;
}


