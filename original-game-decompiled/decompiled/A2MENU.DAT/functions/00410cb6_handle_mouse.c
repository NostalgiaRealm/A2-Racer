
/* ==== handle_mouse @ 00410cb6 ==== 
 * signature: longlong __watcall handle_mouse(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00410cb6-00410cd9;00410cdd-00410d47
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410cda-00410cdc 00410cda-00410cdc
 */

longlong * __watcall handle_mouse(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_004382e4 != 0) {
    DAT_00435df0 = DAT_004382f0;
    DAT_00435df4 = DAT_004382f4;
    get_mouse_pos(&DAT_004382f0,&DAT_004382f4);
    if (((DAT_004382e8 != 0) && (DAT_00435dec != 0)) && (DAT_00435e0c != 0)) {
      if (DAT_00435e0c < 2) {
        SetCursor(DAT_00438308);
      }
      else if (DAT_00435e0c == 2) {
        draw_mouse();
      }
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


