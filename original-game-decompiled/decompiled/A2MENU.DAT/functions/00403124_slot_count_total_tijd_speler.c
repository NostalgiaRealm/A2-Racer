
/* ==== slot_count_total_tijd_speler @ 00403124 ==== 
 * signature: undefined __watcall slot_count_total_tijd_speler(undefined4 param_1, undefined4 param_2)
 * body: 00403124-0040316b
 */

void __watcall slot_count_total_tijd_speler(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = slot_check_index();
  if ((&DAT_0043725c)[iVar1 * 0x13c] != '\0') {
    iVar1 = 0;
    while (iVar2 = slot_check_index(), iVar1 < *(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10) {
      switch(param_2) {
      case 0:
        slot_check_index();
        slot_check_level();
        break;
      case 1:
        slot_check_index();
        slot_check_level();
        break;
      case 2:
        slot_check_index();
        slot_check_level();
        break;
      case 3:
        slot_check_index();
        slot_check_level();
        break;
      case 4:
        slot_check_index();
        slot_check_level();
        break;
      case 5:
        slot_check_index();
        slot_check_level();
      }
      iVar1 = iVar1 + 1;
    }
  }
  FUN_0040225e();
  return;
}


