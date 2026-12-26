
/* ==== FUN_0040654b @ 0040654b ==== 
 * signature: longlong __watcall FUN_0040654b(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040654b-00406579;0040657d-00406679;0040667d-00406739;0040673d-00406749
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040657a-0040657c 0040667a-0040667c 0040673a-0040673c
 */

longlong * __watcall FUN_0040654b(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  undefined8 uVar8;
  uint *puStack_b0;
  undefined4 uStack_ac;
  longlong *plStack_a8;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float afStack_70 [19];
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00476778 < (int)__return_storage_ptr__)) {
    uStack_ac = 0x2cf;
    puStack_b0 = (uint *)s_opponent_cpp_00442362;
    plStack_a8 = __return_storage_ptr__;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  iVar1 = DAT_00476774 + (int)__return_storage_ptr__ * 0x4b;
  iVar4 = *(int *)(iVar1 + 0x37);
  iVar6 = iVar4 * 0x100;
  local_20 = 0x3ff - (*(int *)(DAT_00473008 + 0x24 + iVar6) + *(int *)(DAT_00473008 + 0x28 + iVar6)
                     & 0x3ffU);
  if (*(char *)(iVar1 + 0x35) != '\0') {
    plStack_a8 = (longlong *)0x4065de;
    fVar7 = FUN_00405058(local_1c,&local_24);
    *(float *)(DAT_00473008 + 8 + iVar6) = (float)fVar7;
  }
  iVar4 = iVar4 * 0x100;
  iVar1 = (int)__return_storage_ptr__ * 0x4b;
  *(undefined4 *)(DAT_00476774 + 8 + iVar1) = *(undefined4 *)(DAT_00473008 + 4 + iVar4);
  *(undefined4 *)(DAT_00476774 + 0xc + iVar1) = *(undefined4 *)(iVar4 + 8 + DAT_00473008);
  *(undefined4 *)(DAT_00476774 + 0x10 + iVar1) = *(undefined4 *)(iVar4 + DAT_00473008 + 0xc);
  if (*(char *)(iVar1 + DAT_00476774 + 0x35) != '\0') {
    uStack_ac = *(undefined4 *)(iVar1 + DAT_00476774 + 0x24);
    uVar5 = *DAT_004764fc;
    puStack_b0 = DAT_004764fc;
    plStack_a8 = (longlong *)auStack_a4;
    uVar8 = (**(code **)(uVar5 + 0x44))();
    if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
      pbVar3 = extraout_ECX;
      plVar2 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX,uVar5,pbVar3);
    }
    memset_(&puStack_b0,0);
    uStack_74 = 0x3f800000;
    uStack_88 = 0x3f800000;
    iVar4 = (int)__return_storage_ptr__ * 0x4b;
    uStack_9c = 0x3f800000;
    puStack_b0 = (uint *)0x3f800000;
    uStack_80 = *(undefined4 *)(iVar4 + 8 + DAT_00476774);
    uStack_7c = *(undefined4 *)(iVar4 + 0xc + DAT_00476774);
    uStack_78 = *(undefined4 *)(iVar4 + 0x10 + DAT_00476774);
    FUN_004235fb(&puStack_b0,afStack_70);
    FUN_00423553(&puStack_b0,afStack_70);
    FUN_0042369d(&puStack_b0,afStack_70);
    uVar5 = DAT_00476774;
    uVar8 = (**(code **)(*DAT_004764fc + 0x40))
                      (DAT_004764fc,*(undefined4 *)(iVar4 + 0x24 + DAT_00476774),&puStack_b0);
    if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
      pbVar3 = extraout_ECX_00;
      plVar2 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_00,uVar5,pbVar3);
    }
  }
  return (longlong *)0x0;
}


