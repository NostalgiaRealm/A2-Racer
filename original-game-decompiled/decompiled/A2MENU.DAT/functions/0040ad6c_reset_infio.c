
/* ==== reset_infio @ 0040ad6c ==== 
 * signature: undefined __watcall reset_infio(void)
 * body: 0040ad6c-0040b277
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall reset_infio(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_00437edc = 0;
  iVar2 = slot_check_index();
  DAT_00437f2b = *(undefined4 *)(&DAT_004372d4 + iVar2 * 0x13c);
  DAT_00437ef5._0_2_ = (undefined2)DAT_00432190;
  DAT_00437ef5._2_2_ = (undefined2)DAT_00437224;
  DAT_00437ef9._0_2_ = DAT_00437220._2_2_;
  DAT_00437ef9._2_2_ = (undefined2)DAT_00437220;
  _DAT_00437efd = (undefined2)DAT_00437238;
  DAT_00437f0b._0_2_ = DAT_00437224._2_2_;
  DAT_00437f0b._2_2_ = (undefined2)DAT_00437228;
  DAT_00437f0f._0_2_ = DAT_00437228._2_2_;
  DAT_00437f0f._2_2_ = (undefined2)DAT_0043722c;
  DAT_00437f13._2_2_ = DAT_0043722c._2_2_;
  DAT_00437f25._2_2_ = (undefined2)DAT_00437230;
  _DAT_00437f29 = DAT_00437230._2_2_;
  iVar2 = slot_check_index();
  DAT_00437f13._0_2_ = *(undefined2 *)(&DAT_004372ba + iVar2 * 0x13c);
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f19 = 6;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f19 = *(undefined2 *)(&DAT_004372d8 + iVar3 * 2 + iVar2);
  }
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f1b = 1;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f1b = *(undefined2 *)(&DAT_0043735c + iVar3 * 2 + iVar2);
  }
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f1d = 2;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f1d = *(undefined2 *)(&DAT_00437368 + iVar3 * 2 + iVar2);
  }
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f1f = 3;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f1f = *(undefined2 *)(&DAT_00437374 + iVar3 * 2 + iVar2);
  }
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f21 = 4;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f21 = *(undefined2 *)(&DAT_00437380 + iVar3 * 2 + iVar2);
  }
  iVar2 = slot_check_index();
  if (*(int *)(&DAT_004372b8 + iVar2 * 0x13c) >> 0x10 < 1) {
    DAT_00437f23 = 5;
  }
  else {
    iVar2 = slot_check_index();
    iVar2 = iVar2 * 0x4f;
    slot_check_index();
    iVar2 = iVar2 << 2;
    iVar3 = slot_check_level();
    DAT_00437f23 = *(undefined2 *)(&DAT_0043738c + iVar3 * 2 + iVar2);
  }
  DAT_00437edd = 0;
  DAT_00437ee1 = 0;
  DAT_00437ee5 = 0;
  DAT_00437ee9 = 0;
  DAT_00437eed = 0;
  DAT_00437ef1 = 0;
  DAT_00437f25._0_2_ = 0;
  DAT_00437f17 = 0;
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar4 = iVar2 + 2;
    puVar1 = (undefined2 *)((int)&DAT_00437244 + iVar3);
    iVar3 = iVar3 + 4;
    *(undefined2 *)((int)&DAT_00437eff + iVar2) = *puVar1;
    iVar2 = iVar4;
  } while (iVar4 != 0xc);
  return;
}


