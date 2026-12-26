
/* ==== mdt_display_stand @ 00408d7c ==== 
 * signature: undefined8 __watcall mdt_display_stand(undefined8 * __return_storage_ptr__, int param_1, int param_2)
 * body: 00408d7c-004091ac
 */

undefined8 * __watcall mdt_display_stand(undefined8 *__return_storage_ptr__,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  byte *extraout_EDX_00;
  int iVar8;
  undefined4 local_14;
  byte *local_10;
  
  if (in_ECX == 0) {
    uVar1 = 0xafaff;
    uVar2 = 0xa0fff;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  iVar7 = param_1 + 0x2c;
  local_10 = (byte *)(param_2 + 0x9b);
  puVar3 = DAT_00434608;
  if (-1 < (int)__return_storage_ptr__) {
    xvga_select_font((longlong *)0x2,iVar7,(uint)local_10);
    iVar8 = 1;
    do {
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      iVar6 = 0;
      local_14 = uVar1;
      if (iVar8 == *(int *)(&DAT_004372d6 + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        slot_check_index();
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_004372bc + iVar4 * 4 + iVar6);
        local_14 = uVar2;
      }
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      if (iVar8 == *(int *)(&DAT_0043735a + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_004372e4 + iVar4 * 4 + iVar6);
      }
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      if (iVar8 == *(int *)(&DAT_00437366 + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_004372fc + iVar4 * 4 + iVar6);
      }
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      if (iVar8 == *(int *)(&DAT_00437372 + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_00437314 + iVar4 * 4 + iVar6);
      }
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      if (iVar8 == *(int *)(&DAT_0043737e + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_0043732c + iVar4 * 4 + iVar6);
      }
      iVar4 = slot_check_index();
      iVar5 = slot_check_level();
      if (iVar8 == *(int *)(&DAT_0043738a + iVar5 * 2 + iVar4 * 0x13c) >> 0x10) {
        iVar6 = slot_check_index();
        iVar6 = iVar6 * 0x13c;
        iVar4 = slot_check_level();
        iVar6 = *(int *)(&DAT_00437344 + iVar4 * 4 + iVar6);
      }
      puVar3 = (undefined8 *)xvga_set_font_colors(2,local_14);
      win_print_xy(puVar3,local_10,iVar7,iVar6,1,iVar7,local_10);
      win_print_xy((undefined8 *)(extraout_EDX + 0x26),iVar6,0x3c,iVar6,1,extraout_EDX + 0x26,
                   extraout_EDX_00);
      local_10 = extraout_EDX_00 + 0x19;
      puVar3 = win_print_xy((undefined8 *)(iVar6 / 0xe10),extraout_EDX_00,extraout_EDX + 0x1b8,
                            local_10,1,extraout_EDX + 0x1b8,extraout_EDX_00);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 7);
  }
  return puVar3;
}


