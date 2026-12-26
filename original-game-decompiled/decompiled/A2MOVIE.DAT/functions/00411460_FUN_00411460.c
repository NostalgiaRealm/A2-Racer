
/* ==== FUN_00411460 @ 00411460 ==== 
 * signature: uint __watcall FUN_00411460(uint param_1, int param_2)
 * body: 00411460-004114b1;004114b3-00411551;004115d4-00411603
 */

uint __watcall FUN_00411460(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  if (DAT_0043ede8 == 0) {
    FUN_00408230((char *)0x0);
  }
  if (in_stack_00000008 == 8) {
    if (DAT_0042ec84 == 8) {
      return in_stack_00000004;
    }
    if (DAT_0042ec84 == 0x10) {
      uVar1 = (uint)*(byte *)(DAT_0043ee7c + in_stack_00000004 * 4);
      if (DAT_0043ee34 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = (uint)*(byte *)(DAT_0043ee7c + 1 + in_stack_00000004 * 4);
      if (DAT_0043ee34 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      uVar3 = (uint)*(byte *)(DAT_0043ee7c + 2 + in_stack_00000004 * 4);
      if (DAT_0043ee34 != 0) {
        uVar3 = (int)(uVar3 * uVar3) >> 8;
      }
      iVar6 = (int)uVar1 >> ((byte)DAT_0043ee18 & 0x1f);
      iVar5 = (int)uVar2 >> ((byte)DAT_0043ee1c & 0x1f);
      iVar4 = (int)uVar3 >> ((byte)DAT_0043ee20 & 0x1f);
      if ((((in_stack_00000004 != DAT_0043edfc) && (iVar6 == DAT_0043edf0)) &&
          (iVar5 == DAT_0043edf4)) && (iVar4 == DAT_0043edf8)) {
        iVar6 = DAT_0043edf0 + 1;
      }
      return (iVar5 << ((byte)DAT_0043ee28 & 0x1f)) + (iVar4 << ((byte)DAT_0043ee2c & 0x1f)) +
             (iVar6 << ((byte)DAT_0043ee24 & 0x1f));
    }
    if (DAT_0042ec84 == 0x18) {
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)(DAT_0043ee7c + in_stack_00000004 * 4),
                                     *(undefined1 *)(DAT_0043ee7c + 1 + in_stack_00000004 * 4)),
                            *(undefined1 *)(DAT_0043ee7c + 2 + in_stack_00000004 * 4));
    }
  }
  else if (in_stack_00000008 == 0x10) {
    if (DAT_0042ec84 == 8) {
      FUN_00408230((char *)0x8);
      return in_stack_00000004;
    }
    if (DAT_0042ec84 == 0x10) {
      return in_stack_00000004;
    }
    if (DAT_0042ec84 == 0x18) {
      return in_stack_00000004;
    }
  }
  else if (in_stack_00000008 == 0x18) {
    uVar1 = FUN_00411310(in_stack_00000004);
    return (int)(short)uVar1;
  }
  return 0;
}


