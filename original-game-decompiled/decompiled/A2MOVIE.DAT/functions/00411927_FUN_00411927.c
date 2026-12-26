
/* ==== FUN_00411927 @ 00411927 ==== 
 * signature: undefined __watcall FUN_00411927(undefined4 param_1, byte param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 00411927-004119ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall
FUN_00411927(undefined4 param_1,byte param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  
  if ((param_6 & 0x20) == 0) {
    DAT_0043ee24 = 0;
    for (uVar1 = in_stack_00000014; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0043ee24 = DAT_0043ee24 + 1;
    }
    _DAT_0043ee00 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      _DAT_0043ee00 = _DAT_0043ee00 + 1;
    }
    DAT_0043ee0c = in_stack_00000014;
    DAT_0043ee18 = 8 - _DAT_0043ee00;
    DAT_0043ee28 = 0;
    for (uVar1 = in_stack_00000018; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0043ee28 = DAT_0043ee28 + 1;
    }
    _DAT_0043ee04 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      _DAT_0043ee04 = _DAT_0043ee04 + 1;
    }
    DAT_0043ee10 = in_stack_00000018;
    DAT_0043ee1c = 8 - _DAT_0043ee04;
    DAT_0043ee2c = 0;
    for (uVar1 = in_stack_0000001c; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0043ee2c = DAT_0043ee2c + 1;
    }
    _DAT_0043ee08 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      _DAT_0043ee08 = _DAT_0043ee08 + 1;
    }
    DAT_0043ee20 = (char *)(8 - _DAT_0043ee08);
    DAT_0043ee14 = in_stack_0000001c;
    FUN_00408060(DAT_0043ee20);
  }
  return;
}


