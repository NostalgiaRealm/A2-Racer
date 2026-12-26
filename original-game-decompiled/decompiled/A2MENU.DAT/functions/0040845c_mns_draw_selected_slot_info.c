
/* ==== mns_draw_selected_slot_info @ 0040845c ==== 
 * signature: undefined8 __watcall mns_draw_selected_slot_info(undefined8 * __return_storage_ptr__)
 * body: 0040845c-00408498;0040849c-0040850e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408499-0040849b 0040850f-004085c5 0040850f-004085c5
 */

undefined8 * __watcall mns_draw_selected_slot_info(undefined8 *__return_storage_ptr__)

{
  int iVar1;
  uint uVar2;
  undefined8 *__return_storage_ptr___00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 8) + 0xc);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    iVar4 = (int)__return_storage_ptr__ * 8;
    uVar2 = *(uint *)(&DAT_0043428c + iVar4);
    set_mem_image(*(int *)(&DAT_00434290 + iVar4),iVar1,2);
    xvga_select_font((longlong *)0x2,extraout_EDX,uVar2);
    xvga_set_font_colors(2,0xfafafa);
    uVar3 = 0x112;
    __return_storage_ptr___00 = (undefined8 *)slot_check_index();
    slot_naam_string(__return_storage_ptr___00,extraout_EDX_00,uVar3);
                    /* WARNING: Subroutine does not return */
    win_bprintf(*(int *)(&DAT_0043428c + iVar4) + 10,extraout_EDX_01);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


