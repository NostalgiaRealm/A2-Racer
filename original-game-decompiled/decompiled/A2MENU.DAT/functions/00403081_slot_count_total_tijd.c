
/* ==== slot_count_total_tijd @ 00403081 ==== 
 * signature: int __watcall slot_count_total_tijd(undefined4 param_1, int param_2)
 * body: 00403081-0040310b
 */

int __watcall slot_count_total_tijd(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  slot_check_index();
  iVar1 = slot_check_index();
  iVar4 = 0;
  if ((&DAT_0043725c)[iVar1 * 0x13c] != '\0') {
    for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
      iVar2 = slot_check_index();
      iVar3 = slot_check_level();
      iVar4 = iVar4 + *(int *)(&DAT_004372bc + iVar3 * 4 + iVar2 * 0x13c);
    }
  }
  return iVar4;
}


