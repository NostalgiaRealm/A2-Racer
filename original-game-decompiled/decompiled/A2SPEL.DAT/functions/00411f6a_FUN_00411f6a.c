
/* ==== FUN_00411f6a @ 00411f6a ==== 
 * signature: undefined8 __watcall FUN_00411f6a(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411f6a-00411f80;00411f84-00411fa7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411f81-00411f83
 */

undefined8 * __watcall
FUN_00411f6a(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    if ((&DAT_00475a5c)[(int)__return_storage_ptr__ * 3] != 0) {
      return *(undefined8 **)(&DAT_00475a60 + (int)__return_storage_ptr__ * 0xc);
    }
    puVar1 = FUN_00411b82(__return_storage_ptr__,__return_storage_ptr__,param_2);
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


