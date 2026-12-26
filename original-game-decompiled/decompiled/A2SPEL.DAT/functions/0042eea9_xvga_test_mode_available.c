
/* ==== xvga_test_mode_available @ 0042eea9 ==== 
 * signature: undefined8 __watcall xvga_test_mode_available(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042eea9-0042eec8;0042eecc-0042eedb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042eec9-0042eecb
 */

undefined8 * __watcall
xvga_test_mode_available(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 0xc)) {
    return (undefined8 *)(&DAT_0045930c)[(int)__return_storage_ptr__ * 5];
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


