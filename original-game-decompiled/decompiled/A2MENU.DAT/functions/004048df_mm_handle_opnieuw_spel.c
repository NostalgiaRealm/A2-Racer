
/* ==== mm_handle_opnieuw_spel @ 004048df ==== 
 * signature: undefined __watcall mm_handle_opnieuw_spel(void)
 * body: 004048df-00404a41
 */

void __watcall mm_handle_opnieuw_spel(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar6;
  
  iVar1 = slot_check_index();
  if ((*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10) + -1 < 0) {
    uVar5 = reset_slot(DAT_00432190,iVar1);
    mm_display_info(uVar5);
  }
  else {
    mm_close_screen(0);
    slot_check_index();
    iVar1 = slot_check_index();
    iVar1 = *(int *)(&DAT_004372b8 + iVar1 * 0x13c);
    iVar2 = slot_check_index();
    iVar2 = slot_count_total_tijd(DAT_00432190,*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10);
    iVar3 = slot_check_index();
    iVar1 = (iVar1 >> 0x10) + -1;
    puVar4 = (undefined8 *)add_new_hiscore(iVar3 * 0x13c + 0x437296,iVar2);
    puVar4 = get_last_entered_hiscore(puVar4,extraout_EDX,iVar1);
    uVar5 = extraout_EDX_00;
    if ((-1 < (int)puVar4) && ((int)puVar4 < 10)) {
      uVar6 = 0x20d;
      iVar1 = slot_check_index();
      menu_score((longlong *)((*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10) + -1),iVar1,uVar6);
      uVar5 = extraout_EDX_01;
    }
    reset_slot(DAT_00432190,uVar5);
    mm_open_screen(0);
  }
  return;
}


