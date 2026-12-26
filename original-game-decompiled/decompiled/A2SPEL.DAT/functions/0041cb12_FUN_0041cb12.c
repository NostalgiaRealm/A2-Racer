
/* ==== FUN_0041cb12 @ 0041cb12 ==== 
 * signature: undefined __watcall FUN_0041cb12(void)
 * body: 0041cb12-0041cb62;0041cb66-0041cc57
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041cb63-0041cb65
 */

void __watcall FUN_0041cb12(void)

{
  longlong *__return_storage_ptr__;
  undefined4 uVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte local_170 [164];
  byte bStack_cc;
  byte bStack_cb;
  undefined4 local_c4 [38];
  int iStack_2c;
  byte *pbStack_28;
  
  pbVar6 = local_170;
  pbVar4 = local_170;
  pbVar2 = local_170;
  local_170[0] = 0xac;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  local_c4[0] = 0xac;
  uVar5 = (**(code **)(*DAT_004764fc + 0x10))(DAT_004764fc,local_170,local_c4);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ = FUN_0041c32c((undefined8 *)uVar5,uVar3,local_170);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)pbVar4,pbVar2);
  }
  uVar1 = debugmsg(0,uVar3,local_170);
  uVar3 = extraout_EDX_00;
  if (((uint)pbVar6 & 0x10) != 0) {
    uVar1 = debugmsg(uVar1,extraout_EDX_00,pbVar2);
    uVar3 = extraout_EDX_01;
  }
  if (((uint)pbVar6 & 0x200) != 0) {
    uVar1 = debugmsg(uVar1,uVar3,pbVar2);
    uVar3 = extraout_EDX_02;
  }
  if (((uint)pbVar6 & 0x400) != 0) {
    uVar1 = debugmsg(uVar1,uVar3,pbVar2);
    uVar3 = extraout_EDX_03;
  }
  uVar1 = debugmsg(uVar1,uVar3,pbVar2);
  uVar3 = extraout_EDX_04;
  if ((bStack_cc & 0x10) != 0) {
    uVar1 = debugmsg(uVar1,extraout_EDX_04,pbVar2);
    uVar3 = extraout_EDX_05;
  }
  if ((bStack_cb & 2) != 0) {
    if (iStack_2c != 0) {
      DAT_00459674 = iStack_2c;
    }
    uVar1 = debugmsg(iStack_2c,DAT_00459674,pbVar2);
    uVar3 = extraout_EDX_06;
  }
  if ((bStack_cb & 4) != 0) {
    if (pbStack_28 != (byte *)0x0) {
      DAT_00459678 = pbStack_28;
    }
    debugmsg(uVar1,uVar3,pbStack_28);
  }
  return;
}


