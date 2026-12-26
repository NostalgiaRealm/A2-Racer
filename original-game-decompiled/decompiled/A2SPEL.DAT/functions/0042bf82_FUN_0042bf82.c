
/* ==== FUN_0042bf82 @ 0042bf82 ==== 
 * signature: undefined8 __watcall FUN_0042bf82(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042bf82-0042bfc3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042bfc4-0042bfcc
 */

undefined8 * __watcall
FUN_0042bf82(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)0x0;
  __return_storage_ptr___00 = (longlong *)0x0;
  while( true ) {
    if (DAT_00480d70 * 0x11 <= (int)__return_storage_ptr___00) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,DAT_00480d6c,(uint)puVar1,in_ECX);
    }
    if (*(char *)(DAT_00480d6c + 0x10 + (int)__return_storage_ptr___00) == '\0') break;
    __return_storage_ptr___00 = (longlong *)((int)__return_storage_ptr___00 + 0x11);
    puVar1 = (undefined8 *)((int)puVar1 + 1);
  }
  return puVar1;
}


