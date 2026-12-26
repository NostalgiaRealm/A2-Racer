
/* ==== FUN_004117e0 @ 004117e0 ==== 
 * signature: undefined __watcall FUN_004117e0(void)
 * body: 004117e0-00411855;00411857-00411926
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_004117e0(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  FUN_00409010(DAT_0043ea28);
  puVar4 = &DAT_0043edc8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  DAT_0043edc8 = 0x20;
  iVar3 = (**(code **)(*DAT_0043ea28 + 0x54))(DAT_0043ea28,&DAT_0043edc8);
  if (iVar3 != 0) {
    pcVar1 = FUN_00408490(iVar3);
    FUN_00408230(pcVar1);
  }
  if (((byte)DAT_0043edcc & 0x20) == 0) {
    DAT_0043ee24 = 0;
    for (uVar2 = DAT_0043edd8; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
      DAT_0043ee24 = DAT_0043ee24 + 1;
    }
    _DAT_0043ee00 = 0;
    for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
      _DAT_0043ee00 = _DAT_0043ee00 + 1;
    }
    DAT_0043ee0c = DAT_0043edd8;
    DAT_0043ee18 = 8 - _DAT_0043ee00;
    DAT_0043ee28 = 0;
    for (uVar2 = DAT_0043eddc; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
      DAT_0043ee28 = DAT_0043ee28 + 1;
    }
    _DAT_0043ee04 = 0;
    for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
      _DAT_0043ee04 = _DAT_0043ee04 + 1;
    }
    DAT_0043ee10 = DAT_0043eddc;
    DAT_0043ee1c = 8 - _DAT_0043ee04;
    DAT_0043ee2c = 0;
    for (uVar2 = DAT_0043ede0; (uVar2 & 1) == 0; uVar2 = (int)uVar2 >> 1) {
      DAT_0043ee2c = DAT_0043ee2c + 1;
    }
    _DAT_0043ee08 = 0;
    for (; (uVar2 & 1) != 0; uVar2 = (int)uVar2 >> 1) {
      _DAT_0043ee08 = _DAT_0043ee08 + 1;
    }
    DAT_0043ee14 = DAT_0043ede0;
    DAT_0043ee20 = 8 - _DAT_0043ee08;
    DAT_0043ede8 = 1;
    return;
  }
  DAT_0043ede8 = 1;
  DAT_0043ee30 = 0;
  return;
}


