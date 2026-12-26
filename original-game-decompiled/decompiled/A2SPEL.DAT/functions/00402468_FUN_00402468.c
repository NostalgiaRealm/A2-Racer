
/* ==== FUN_00402468 @ 00402468 ==== 
 * signature: longlong __watcall FUN_00402468(longlong * __return_storage_ptr__, undefined4 param_1)
 * body: 00402468-004024a9;004024ad-004024f5;004024f9-004025c1;004025c5-004025d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004024aa-004024ac 004024f6-004024f8 004025c2-004025c4
 */

longlong * __watcall FUN_00402468(longlong *__return_storage_ptr__,undefined4 param_1)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 extraout_EDX_00;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *puStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined4 auStack_64 [3];
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar4 = DAT_004764fc;
  iVar3 = *(int *)(DAT_00476774 + 0x37 + (int)__return_storage_ptr__ * 0x4b);
  if ((iVar3 < 0) || ((int)DAT_0047300c < iVar3)) {
    puStack_9c = (undefined1 *)DAT_0047300c;
    puStack_a4 = (uint *)s__s__d__Illegal_opponent_nr__d__m_004419c0;
    iStack_a0 = iVar3;
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)__return_storage_ptr__ * 0x4b),(int)__return_storage_ptr__ * 5,
               DAT_0047300c,in_ECX);
  }
  puStack_9c = local_58;
  iStack_a0 = *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x24 + DAT_00476774);
  puStack_a4 = DAT_004764fc;
  uVar6 = (**(code **)(*DAT_004764fc + 0x44))();
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),puVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)puVar4,pbVar2);
  }
  memset_(auStack_64,0);
  uStack_28 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_50 = 0x3f800000;
  auStack_64[0] = 0x3f800000;
  iVar3 = iVar3 * 0x100 + DAT_00473008;
  uStack_34 = *(undefined4 *)(iVar3 + 4);
  uStack_30 = *(undefined4 *)(iVar3 + 8);
  uStack_2c = *(undefined4 *)(iVar3 + 0xc);
  FUN_004235fb(auStack_64,&puStack_a4);
  FUN_00423553(auStack_64,(float *)&puStack_a4);
  FUN_0042369d(auStack_64,&puStack_a4);
  uVar5 = *DAT_004764fc;
  uVar6 = (**(code **)(uVar5 + 0x40))
                    (DAT_004764fc,
                     *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b),
                     auStack_64);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,uVar5,pbVar2);
  }
  return (longlong *)0x0;
}


