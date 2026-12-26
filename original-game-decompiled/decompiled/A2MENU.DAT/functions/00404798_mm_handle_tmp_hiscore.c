
/* ==== mm_handle_tmp_hiscore @ 00404798 ==== 
 * signature: undefined8 __watcall mm_handle_tmp_hiscore(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00404798-004048de
 */

undefined8 * __watcall
mm_handle_tmp_hiscore(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar4;
  
  save_tmp_scoredbase();
  iVar1 = slot_check_index();
  if (-1 < (*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10) + -1) {
    slot_check_index();
    slot_check_index();
    iVar1 = slot_check_index();
    iVar1 = slot_count_total_tijd(DAT_00432190,*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10);
    iVar2 = slot_check_index();
    add_new_hiscore(iVar2 * 0x13c + 0x437296,iVar1);
  }
  uVar4 = 0x1f9;
  iVar1 = slot_check_index();
  menu_score((longlong *)((*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10) + -1),extraout_EDX,uVar4
            );
  load_tmp_scoredbase(s_SCORE_TMP_0042732c,extraout_EDX_00);
  plVar3 = file_delete((longlong *)s_SCORE_TMP_00427336,extraout_EDX_01,uVar4);
  return plVar3;
}


