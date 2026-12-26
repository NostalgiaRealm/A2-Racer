
/* ==== FUN_00425b31 @ 00425b31 ==== 
 * signature: undefined8 __watcall FUN_00425b31(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00425b31-00425b5a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00425b5b-00425b64
 */

undefined8 * __watcall
FUN_00425b31(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  
  plVar1 = DAT_004767c0;
  if ((int)DAT_004767c0 < DAT_004767bc) {
    DAT_004767c0 = (longlong *)((int)DAT_004767c0 + 1);
    return plVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004767c0,param_1,param_2,in_ECX);
}


