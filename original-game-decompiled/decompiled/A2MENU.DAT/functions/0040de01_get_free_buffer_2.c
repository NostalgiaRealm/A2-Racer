
/* ==== get_free_buffer_2 @ 0040de01 ==== 
 * signature: longlong __watcall get_free_buffer_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040de01-0040de24;0040de29-0040de53
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040de25-0040de28
 */

longlong * __watcall
get_free_buffer_2(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_00438198 < 1) {
    return (longlong *)0xffffffff;
  }
  if ((__return_storage_ptr__ == *(longlong **)(DAT_00438194 + 0x34)) &&
     (*(int *)(DAT_00438194 + 0x30) == 0)) {
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_00438194,0,(byte *)0x40);
}


