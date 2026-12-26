
/* ==== FUN_00411310 @ 00411310 ==== 
 * signature: uint __watcall FUN_00411310(uint param_1)
 * body: 00411310-0041134e;00411350-00411451
 */

uint __watcall FUN_00411310(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint in_stack_00000004;
  
  if (DAT_0043ede8 == 0) {
    FUN_00408230((char *)0x0);
  }
  if (DAT_0042ec84 == 8) {
    FUN_00408230((char *)0x8);
  }
  else if ((DAT_0042ec84 == 0x10) || (DAT_0042ec84 == 0x18)) {
    iVar3 = DAT_0043edf8;
    iVar5 = DAT_0043edf0;
    iVar6 = DAT_0043edf4;
    if (in_stack_00000004 != DAT_0043edec) {
      uVar4 = in_stack_00000004 & 0xff;
      if (DAT_0043ee34 != 0) {
        uVar4 = (int)(uVar4 * uVar4) >> 8;
      }
      uVar1 = in_stack_00000004 >> 8 & 0xff;
      if (DAT_0043ee34 != 0) {
        uVar1 = (int)(uVar1 * uVar1) >> 8;
      }
      uVar2 = in_stack_00000004 >> 0x10 & 0xff;
      if (DAT_0043ee34 != 0) {
        uVar2 = (int)(uVar2 * uVar2) >> 8;
      }
      iVar3 = (int)uVar2 >> ((byte)DAT_0043ee20 & 0x1f);
      iVar5 = (int)uVar4 >> ((byte)DAT_0043ee18 & 0x1f);
      iVar6 = (int)uVar1 >> ((byte)DAT_0043ee1c & 0x1f);
    }
    if ((((iVar5 == DAT_0043edf0) && (iVar6 == DAT_0043edf4)) && (iVar3 == DAT_0043edf8)) &&
       (in_stack_00000004 != DAT_0043edec)) {
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    return (iVar3 << ((byte)DAT_0043ee2c & 0x1f)) + (iVar6 << ((byte)DAT_0043ee28 & 0x1f)) +
           (iVar5 << ((byte)DAT_0043ee24 & 0x1f));
  }
  return in_stack_00000004;
}


