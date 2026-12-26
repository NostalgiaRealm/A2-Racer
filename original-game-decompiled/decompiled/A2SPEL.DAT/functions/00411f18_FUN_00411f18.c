
/* ==== FUN_00411f18 @ 00411f18 ==== 
 * signature: undefined8 __watcall FUN_00411f18(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00411f18-00411f2f;00411f33-00411f69
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411f30-00411f32
 */

undefined8 * __watcall
FUN_00411f18(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    puVar1 = *(undefined8 **)((int)__return_storage_ptr__ * 0xc + 0x475a5c);
    if (puVar1 != (undefined8 *)0x0) {
      return puVar1;
    }
    puVar1 = rand_((undefined8 *)((int)__return_storage_ptr__ * 0xc),0,param_2);
    return (undefined8 *)(DAT_00475a5c + (int)puVar1 % 0x3c + 5);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


