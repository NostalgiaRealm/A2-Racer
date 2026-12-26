
/* ==== FUN_00421e3c @ 00421e3c ==== 
 * signature: undefined8 __watcall FUN_00421e3c(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00421e3c-00421e73
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00421e74-00421e7d
 */

undefined8 * __watcall
FUN_00421e3c(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  
  if ((int)DAT_00476760 + 1 < 0xb) {
    puVar1 = DAT_00476760;
    DAT_00476760 = (undefined8 *)((int)DAT_00476760 + 1);
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)DAT_00476760 + 1),DAT_00476760,param_2,in_ECX);
}


