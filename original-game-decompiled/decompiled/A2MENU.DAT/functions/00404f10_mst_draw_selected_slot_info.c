
/* ==== mst_draw_selected_slot_info @ 00404f10 ==== 
 * signature: undefined __watcall mst_draw_selected_slot_info(void)
 * body: 00404f10-00404f4c;00404f50-00404fc2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404f4d-00404f4f 00402eee-00402f63 00404fc3-00405000 00402eee-00402f63 00404fc3-00405000
 */

void __watcall mst_draw_selected_slot_info(void)

{
  int iVar1;
  uint uVar2;
  byte *in_EAX;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_00438490 + 0x44) + 0xc);
  if ((-1 < iVar1) && (iVar1 <= DAT_00435e8c)) {
    iVar4 = (int)in_EAX * 8;
    uVar2 = *(uint *)(&DAT_00433060 + iVar4);
    set_mem_image(*(int *)(&DAT_00433064 + iVar4),iVar1,2);
    xvga_select_font((longlong *)0x2,extraout_EDX,uVar2);
    xvga_set_font_colors(2,0xfafafa);
    uVar3 = 0x10f;
    __return_storage_ptr__ = (undefined8 *)slot_check_index();
    slot_naam_string(__return_storage_ptr__,extraout_EDX_00,uVar3);
                    /* WARNING: Subroutine does not return */
    win_bprintf(*(int *)(&DAT_00433060 + iVar4) + 10,extraout_EDX_01);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


