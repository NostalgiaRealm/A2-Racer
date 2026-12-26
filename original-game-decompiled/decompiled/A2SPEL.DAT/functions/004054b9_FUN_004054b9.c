
/* ==== FUN_004054b9 @ 004054b9 ==== 
 * signature: longlong __watcall FUN_004054b9(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004054b9-004054ed;004054f1-00405536;0040553a-00405699;0040569d-004056a8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004054ee-004054f0 00405537-00405539 0040569a-0040569c
 */

longlong * __watcall FUN_004054b9(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int iVar3;
  int iVar4;
  undefined4 extraout_EDX_00;
  uint *puVar5;
  uint uVar6;
  undefined8 uVar7;
  uint *puStack_64;
  int iStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar5 = DAT_004764fc;
  puStack_5c = auStack_58;
  iVar4 = *(int *)(DAT_00476774 + 0xcd);
  if ((iVar4 < 0) || ((int)DAT_0047300c < iVar4)) {
    puStack_5c = (undefined1 *)DAT_0047300c;
    puStack_64 = (uint *)s__s__d__Illegal_opponent_nr__d__m_00441fdb;
    iStack_60 = iVar4;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,DAT_0047300c,in_ECX);
  }
  iStack_60 = *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b);
  puStack_64 = DAT_004764fc;
  uVar7 = (**(code **)(*DAT_004764fc + 0x44))();
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),puVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)puVar5,pbVar2);
  }
  memset_(&puStack_64,0);
  uStack_3c = 0x3f800000;
  uStack_50 = 0x3f800000;
  puStack_64 = (uint *)0x3f800000;
  *(undefined1 *)((int)__return_storage_ptr__ * 0x4b + 0x35 + DAT_00476774) = 1;
  *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x47 + DAT_00476774) = 1;
  if (__return_storage_ptr__ == DAT_00473024) {
    iVar3 = iVar4 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar3 + 0x58);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar3 + 0x60);
  }
  if (__return_storage_ptr__ == DAT_00473028) {
    iVar3 = iVar4 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar3 + 100);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar3 + 0x6c);
  }
  if (__return_storage_ptr__ == DAT_0047302c) {
    iVar3 = iVar4 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar3 + 0x70);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar3 + 0x78);
  }
  if (__return_storage_ptr__ == DAT_00473030) {
    iVar4 = iVar4 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar4 + 0x7c);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar4 + 0x84);
  }
  uStack_28 = 0x3f800000;
  uVar6 = *DAT_004764fc;
  uVar7 = (**(code **)(uVar6 + 0x40))
                    (DAT_004764fc,
                     *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x24 + DAT_00476774),
                     &puStack_64);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,uVar6,pbVar2);
  }
  return (longlong *)0x0;
}


