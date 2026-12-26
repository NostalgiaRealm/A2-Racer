
/* ==== get_control_x @ 004179b4 ==== 
 * signature: undefined8 __watcall get_control_x(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004179b4-004179ea;004179ee-00417a00
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004179eb-004179ed 004179eb-004179ed
 */

undefined8 * __watcall
get_control_x(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if (((*(int *)(DAT_004423ec + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_004423e8)) {
    return *(undefined8 **)(DAT_004423ec + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)((int)__return_storage_ptr__ * 7));
}


