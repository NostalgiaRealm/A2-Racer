
/* ==== set_joystick_keys @ 004164bc ==== 
 * signature: longlong __watcall set_joystick_keys(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004164bc-004164d3;004164d7-0041650a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004164d4-004164d6 0041650b-0041650f
 */

longlong * __watcall set_joystick_keys(longlong *__return_storage_ptr__,int param_1,uint param_2)

{
  if ((__return_storage_ptr__ != (longlong *)0x0) && (__return_storage_ptr__ < (longlong *)0x3)) {
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      *(uint *)(param_1 * 8 + (int)(&DAT_00475fa8 + (int)__return_storage_ptr__ * 0x5c)) = param_2;
      return (longlong *)(param_1 * 8);
    default:
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)__return_storage_ptr__);
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,(byte *)__return_storage_ptr__);
}


