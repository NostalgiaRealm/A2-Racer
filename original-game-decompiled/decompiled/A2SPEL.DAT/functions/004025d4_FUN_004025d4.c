
/* ==== FUN_004025d4 @ 004025d4 ==== 
 * signature: longlong __watcall FUN_004025d4(longlong * __return_storage_ptr__, undefined4 param_1)
 * body: 004025d4-0040261a;0040261e-00402663;00402667-004027c6;004027ca-004027d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040261b-0040261d 00402664-00402666 004027c7-004027c9
 */

longlong * __watcall FUN_004025d4(longlong *__return_storage_ptr__,undefined4 param_1)

{
  int iVar1;
  longlong *plVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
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
  iVar1 = *(int *)(DAT_00476774 + 0x37 + DAT_0045b22c * 0x4b);
  if ((iVar1 < 0) || ((int)DAT_0047300c < iVar1)) {
    puStack_5c = (undefined1 *)DAT_0047300c;
    puStack_64 = (uint *)s__s__d__Illegal_opponent_nr__d__m_00441a4e;
    iStack_60 = iVar1;
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(DAT_0045b22c * 0x4b),DAT_0045b22c * 5,DAT_0047300c,in_ECX);
  }
  iStack_60 = *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b);
  puStack_64 = DAT_004764fc;
  uVar7 = (**(code **)(*DAT_004764fc + 0x44))();
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),puVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX,(uint)puVar5,pbVar3);
  }
  memset_(&puStack_64,0);
  uStack_3c = 0x3f800000;
  uStack_50 = 0x3f800000;
  puStack_64 = (uint *)0x3f800000;
  *(undefined1 *)(DAT_00476774 + 0x35 + (int)__return_storage_ptr__ * 0x4b) = 1;
  *(undefined4 *)(DAT_00476774 + 0x47 + (int)__return_storage_ptr__ * 0x4b) = 1;
  if (__return_storage_ptr__ == DAT_0045b230) {
    iVar4 = iVar1 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar4 + 0x58);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar4 + 0x60);
  }
  if (__return_storage_ptr__ == DAT_0045b234) {
    iVar4 = iVar1 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar4 + 100);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar4 + 0x6c);
  }
  if (__return_storage_ptr__ == DAT_0045b238) {
    iVar4 = iVar1 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar4 + 0x70);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(iVar4 + 0x78);
  }
  if (__return_storage_ptr__ == DAT_0045b23c) {
    uStack_34 = *(undefined4 *)(DAT_00473008 + 0x7c + iVar1 * 0x100);
    uStack_30 = DAT_00457730;
    uStack_2c = *(undefined4 *)(DAT_00473008 + 0x84 + iVar1 * 0x100);
  }
  uStack_28 = 0x3f800000;
  uVar6 = *DAT_004764fc;
  uVar7 = (**(code **)(uVar6 + 0x40))
                    (DAT_004764fc,
                     *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b),
                     &puStack_64);
  if ((undefined8 *)uVar7 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar2 = FUN_0041c32c((undefined8 *)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar2,extraout_EDX_00,uVar6,pbVar3);
  }
  return (longlong *)0x0;
}


