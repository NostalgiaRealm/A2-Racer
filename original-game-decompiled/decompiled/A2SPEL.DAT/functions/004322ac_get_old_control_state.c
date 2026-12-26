
/* ==== get_old_control_state @ 004322ac ==== 
 * signature: undefined8 __watcall get_old_control_state(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004322ac-004322e2;004322e6-004322f9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004322e3-004322e5
 */

undefined8 * __watcall
get_old_control_state(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *in_ECX;
  
  if (((*(int *)(DAT_00481024 + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_00481020)) {
    return *(undefined8 **)(DAT_00481024 + 0x14 + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)__return_storage_ptr__ * 7),__return_storage_ptr__,DAT_00481024,
             in_ECX);
}


