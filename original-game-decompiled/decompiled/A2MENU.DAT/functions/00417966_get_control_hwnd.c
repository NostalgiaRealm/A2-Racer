
/* ==== get_control_hwnd @ 00417966 ==== 
 * signature: undefined8 __watcall get_control_hwnd(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00417966-0041799c;004179a0-004179b3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041799d-0041799f
 */

undefined8 * __watcall
get_control_hwnd(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if (((*(int *)(DAT_004423ec + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_004423e8)) {
    return *(undefined8 **)(DAT_004423ec + 0x18 + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)((int)__return_storage_ptr__ * 7));
}


