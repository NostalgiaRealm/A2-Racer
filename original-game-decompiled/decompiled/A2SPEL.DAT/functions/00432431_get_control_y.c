
/* ==== get_control_y @ 00432431 ==== 
 * signature: undefined8 __watcall get_control_y(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432431-00432467;0043246b-0043247e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00432468-0043246a
 */

undefined8 * __watcall
get_control_y(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *in_ECX;
  
  if (((*(int *)(DAT_00481024 + 0x18 + (int)__return_storage_ptr__ * 0x1c) != 0) &&
      (-1 < (int)__return_storage_ptr__)) && ((int)__return_storage_ptr__ <= DAT_00481020)) {
    return *(undefined8 **)(DAT_00481024 + 4 + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)((int)__return_storage_ptr__ * 7),__return_storage_ptr__,DAT_00481024,
             in_ECX);
}


