
/* ==== FUN_0041c818 @ 0041c818 ==== 
 * signature: undefined4 __watcall FUN_0041c818(undefined4 param_1)
 * body: 0041c818-0041c89d;0041c8a1-0041c8e9;0041c8f2-0041c967;0041c96b-0041c97e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c89e-0041c8a0 0041c8ea-0041c8f1 0041c968-0041c96a
 */

undefined4 __watcall FUN_0041c818(uint param_1)

{
  longlong *plVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_10;
  
  memset_(&local_78,0);
  uVar4 = 0x47;
  local_78 = 0x6c;
  local_74 = 0x47;
  local_10 = 0x20000;
  if (param_1 == 2) {
    local_10 = 0x20800;
  }
  uVar6 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_78,&DAT_00476500,0);
  uVar5 = DAT_00476500;
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,uVar3,0x47);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,uVar4,pbVar2);
  }
  if (param_1 == 0) {
    uVar6 = (**(code **)(*DAT_00475f24 + 0xc))(DAT_00475f24,DAT_00476500);
    if ((undefined8 *)uVar6 == (undefined8 *)0x0) {
      DAT_00476504 = 1;
      return 1;
    }
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47);
    uVar3 = extraout_EDX_00;
  }
  else if (param_1 < 2) {
    uVar6 = (**(code **)(*DAT_00475f28 + 0xc))(DAT_00475f28,DAT_00476500);
    if ((undefined8 *)uVar6 == (undefined8 *)0x0) {
      DAT_00476504 = 1;
      return 1;
    }
    pbVar2 = extraout_ECX_01;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47);
    uVar3 = extraout_EDX_01;
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,uVar3,0x47,extraout_ECX);
    }
    uVar6 = (**(code **)(*DAT_00475f2c + 0xc))(DAT_00475f2c,DAT_00476500);
    if ((undefined8 *)uVar6 == (undefined8 *)0x0) {
      DAT_00476504 = 1;
      return 1;
    }
    pbVar2 = extraout_ECX_02;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
    uVar3 = extraout_EDX_02;
    uVar4 = uVar5;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(plVar1,uVar3,uVar4,pbVar2);
}


