
/* ==== xvga_test_mode_available @ 00419df1 ==== 
 * signature: undefined8 __watcall xvga_test_mode_available(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419df1-00419e10;00419e14-00419e23
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419e11-00419e13 00419e11-00419e13
 */

undefined8 * __watcall
xvga_test_mode_available(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 0xc)) {
    return *(undefined8 **)(&DAT_00435b8c + (int)__return_storage_ptr__ * 0x14);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


