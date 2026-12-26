
/* ==== slot_tijd_string @ 00402f64 ==== 
 * signature: undefined slot_tijd_string(void)
 * body: 00402f64-00403080
 */

undefined8 __fastcall slot_tijd_string(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  slot_check_index();
  iVar1 = slot_check_index();
  if ((&DAT_0043725c)[iVar1 * 0x13c] != '\0') {
    iVar1 = slot_check_index();
    iVar1 = slot_count_total_tijd(in_EAX,*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10);
    iVar1 = iVar1 % 0x3c;
    iVar2 = slot_check_index();
    iVar2 = slot_count_total_tijd(in_EAX,*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10);
    uVar3 = (undefined4)
            ((longlong)
             ((ulonglong)(uint)((int)((longlong)iVar2 / 0x3c) >> 0x1f) << 0x20 |
             (longlong)iVar2 / 0x3c & 0xffffffffU) % 0x3c);
    iVar2 = slot_check_index();
    iVar2 = slot_count_total_tijd(in_EAX,*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10);
    _bprintf_(0x437eb4,0x20,s___2_2du__2_2dm__2_2ds_00426537,iVar2 / 0xe10,uVar3,iVar1);
    return CONCAT44(param_2,0x437eb4);
  }
  return CONCAT44(param_2,s___u__m__s_0042654d);
}


