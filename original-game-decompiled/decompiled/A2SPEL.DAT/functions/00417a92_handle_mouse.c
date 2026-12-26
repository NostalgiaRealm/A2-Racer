
/* ==== handle_mouse @ 00417a92 ==== 
 * signature: longlong __watcall handle_mouse(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00417a92-00417ab5;00417ab9-00417b23
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417ab6-00417ab8
 */

longlong * __watcall handle_mouse(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_00476134 != 0) {
    DAT_00459490 = DAT_00476140;
    DAT_00459494 = DAT_00476144;
    get_mouse_pos(&DAT_00476140,&DAT_00476144);
    if (((DAT_00476138 != 0) && (DAT_0045948c != 0)) && (DAT_004594ac != 0)) {
      if (DAT_004594ac < 2) {
        SetCursor(DAT_00476158);
      }
      else if (DAT_004594ac == 2) {
        draw_mouse();
      }
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
}


