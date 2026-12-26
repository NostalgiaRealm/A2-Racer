
/* ==== get_control_state @ 00417918 ==== 
 * signature: undefined8 __watcall get_control_state(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00417918-0041794e;00417952-00417965
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041794f-00417951
 */

undefined8 * __watcall
get_control_state(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if (((*(int *)(DAT_004423ec + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_004423e8)) {
    return *(undefined8 **)(DAT_004423ec + 0x10 + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)((int)__return_storage_ptr__ * 7));
}


