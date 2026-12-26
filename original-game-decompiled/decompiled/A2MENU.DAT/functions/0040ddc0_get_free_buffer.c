
/* ==== get_free_buffer @ 0040ddc0 ==== 
 * signature: longlong __watcall get_free_buffer(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040ddc0-0040de00
 */

longlong * __watcall
get_free_buffer(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_00438198 < 1) {
    return (longlong *)0xffffffff;
  }
  if (*(int *)(DAT_00438194 + 0x30) == 0) {
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  debugmsg(DAT_00438194,0,(byte *)0x40);
}


