
/* ==== slot_level_string @ 00402eee ==== 
 * signature: undefined slot_level_string(void)
 * body: 00402eee-00402f63
 */

undefined8 __fastcall slot_level_string(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  slot_check_index();
  iVar1 = slot_check_index();
  if ((&DAT_0043725c)[iVar1 * 0x13c] != '\0') {
    iVar1 = slot_check_index();
    return CONCAT44(param_2,*(undefined4 *)
                             ((*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10) * 4 + 0x432d9c));
  }
  return CONCAT44(param_2,0x426509);
}


