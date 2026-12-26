
/* ==== FUN_00425b65 @ 00425b65 ==== 
 * signature: int __watcall FUN_00425b65(void)
 * body: 00425b65-00425c07;00425c12-00425c4a;00425c4e-00425c8c;00425c90-00425ca7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00425c08-00425c11 00425c4b-00425c4d 00425c8d-00425c8f
 */

int __watcall FUN_00425b65(void)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *pbVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  byte *pbVar5;
  int **ppiVar6;
  undefined8 uVar7;
  int *piStack_6c;
  byte *pbStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar3 = 0x3f000000;
  uStack_64 = 0x425b8a;
  memset_(&local_60,0);
  local_4c = 0x3f800000;
  local_3c = 0;
  local_34 = 0x3f800000;
  local_28 = 0x3f800000;
  local_20 = 0x3e99999a;
  local_60 = 0x4c;
  local_5c = 3;
  local_58 = 0x3f7d70a4;
  local_54 = 0x3f7d70a4;
  local_50 = 0x3f7d70a4;
  local_38 = 0xbf19999a;
  uStack_64 = 0x425bd1;
  local_24 = uVar3;
  puVar1 = FUN_00425b31((undefined8 *)0xbf19999a,0x4c,0x3f7d70a4);
  pbVar5 = (byte *)((int)puVar1 * 8);
  uStack_64 = 0;
  pbStack_68 = pbVar5 + DAT_004767b8;
  piStack_6c = DAT_004764f8;
  ppiVar6 = &piStack_6c;
  uVar7 = (**(code **)(*DAT_004764f8 + 0x14))();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,uVar3,pbVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,(uint)pbVar5,pbVar4);
  }
  debugmsg(0,uVar3,pbVar5);
  uVar7 = (**(code **)(**(int **)(pbVar5 + DAT_004767b8) + 0x10))
                    (*(int **)(pbVar5 + DAT_004767b8),&piStack_6c);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar5 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,uVar3,&piStack_6c);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,(uint)ppiVar6,pbVar5);
  }
  debugmsg(0,uVar3,(byte *)&piStack_6c);
  pbVar5 = (byte *)*DAT_004764b4;
  uVar7 = (**(code **)(pbVar5 + 0x34))(DAT_004764b4,*(undefined4 *)(DAT_004767b8 + (int)puVar1 * 8))
  ;
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar4 = extraout_ECX_01;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,uVar3,pbVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_01,(uint)pbVar5,pbVar4);
  }
  debugmsg(0,uVar3,pbVar5);
  return (int)puVar1;
}


