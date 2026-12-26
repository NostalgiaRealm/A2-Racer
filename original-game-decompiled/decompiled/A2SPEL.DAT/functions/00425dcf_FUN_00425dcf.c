
/* ==== FUN_00425dcf @ 00425dcf ==== 
 * signature: undefined8 __watcall FUN_00425dcf(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00425dcf-00425e10
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00425e11-00425e19
 */

undefined8 * __watcall
FUN_00425dcf(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)0x0;
  __return_storage_ptr___00 = (longlong *)0x0;
  while( true ) {
    if (DAT_004767cc * 0x21 <= (int)__return_storage_ptr___00) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,DAT_004767c8,(uint)puVar1,in_ECX);
    }
    if (*(char *)(DAT_004767c8 + 0x20 + (int)__return_storage_ptr___00) == '\0') break;
    __return_storage_ptr___00 = (longlong *)((int)__return_storage_ptr___00 + 0x21);
    puVar1 = (undefined8 *)((int)puVar1 + 1);
  }
  return puVar1;
}


