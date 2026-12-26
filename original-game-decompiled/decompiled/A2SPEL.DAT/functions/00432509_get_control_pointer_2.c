
/* ==== get_control_pointer_2 @ 00432509 ==== 
 * signature: undefined8 __watcall get_control_pointer_2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432509-00432534;00432538-0043254b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00432535-00432537
 */

undefined8 * __watcall
get_control_pointer_2(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ <= (int)DAT_00481020)) {
    return *(undefined8 **)(DAT_00481024 + 0xc + (int)__return_storage_ptr__ * 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,DAT_00481020);
}


