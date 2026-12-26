
/* ==== FUN_0041bd09 @ 0041bd09 ==== 
 * signature: undefined8 __watcall FUN_0041bd09(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0041bd09-0041bd25;0041bd29-0041bd4c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041bd26-0041bd28 0041bd4d-0041bd51
 */

undefined8 * __watcall FUN_0041bd09(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_004764e0 != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,in_EBX,in_ECX);
  }
  if ((__return_storage_ptr__ != (undefined8 *)0x0) && (__return_storage_ptr__ < (undefined8 *)0x3))
  {
    DAT_00459658 = __return_storage_ptr__;
    return __return_storage_ptr__;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,in_EBX,in_ECX);
}


