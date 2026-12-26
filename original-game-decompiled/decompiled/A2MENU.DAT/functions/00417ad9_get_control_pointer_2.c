
/* ==== get_control_pointer_2 @ 00417ad9 ==== 
 * signature: undefined8 __watcall get_control_pointer_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00417ad9-00417b04;00417b08-00417b1b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417b05-00417b07 00417b05-00417b07
 */

undefined8 * __watcall
get_control_pointer_2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ <= DAT_004423e8)) {
    return *(undefined8 **)(DAT_004423ec + 0xc + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


