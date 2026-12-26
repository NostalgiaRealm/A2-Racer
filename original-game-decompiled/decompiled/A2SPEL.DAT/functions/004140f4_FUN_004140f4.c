
/* ==== FUN_004140f4 @ 004140f4 ==== 
 * signature: longlong __watcall FUN_004140f4(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004140f4-00414122;00414126-004141a1;004141a5-00414288;0041428c-00414298
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414123-00414125 004141a2-004141a4 00414289-0041428b
 */

longlong * __watcall FUN_004140f4(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 extraout_EDX_00;
  uint uVar4;
  undefined8 uVar5;
  uint *puStack_a4;
  undefined4 uStack_a0;
  longlong *plStack_9c;
  undefined1 auStack_64 [12];
  undefined1 local_58 [36];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (((int)__return_storage_ptr__ < 0) || (DAT_00476778 < (int)__return_storage_ptr__)) {
    uStack_a0 = 0x1d8;
    puStack_a4 = (uint *)(s__pion_cpp_00446c80 + 1);
    plStack_9c = __return_storage_ptr__;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  iVar3 = (int)__return_storage_ptr__ * 0x4b;
  *(float *)(iVar3 + 8 + DAT_00476774) =
       *(float *)(iVar3 + 0x14 + DAT_00476774) + *(float *)(iVar3 + 8 + DAT_00476774);
  *(float *)(iVar3 + 0xc + DAT_00476774) =
       *(float *)(iVar3 + 0x18 + DAT_00476774) + *(float *)(iVar3 + 0xc + DAT_00476774);
  plStack_9c = (longlong *)local_58;
  *(float *)(iVar3 + 0x10 + DAT_00476774) =
       *(float *)(iVar3 + 0x1c + DAT_00476774) + *(float *)(iVar3 + 0x10 + DAT_00476774);
  uStack_a0 = *(undefined4 *)(DAT_00476774 + 0x24 + iVar3);
  uVar4 = *DAT_004764fc;
  puStack_a4 = DAT_004764fc;
  uVar5 = (**(code **)(uVar4 + 0x44))();
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,uVar4,pbVar2);
  }
  iVar3 = DAT_00476774 + (int)__return_storage_ptr__ * 0x4b;
  uStack_34 = *(undefined4 *)(iVar3 + 8);
  uStack_30 = *(undefined4 *)(iVar3 + 0xc);
  uStack_2c = *(undefined4 *)(iVar3 + 0x10);
  uStack_28 = 0x3f800000;
  if (*(int *)(iVar3 + 0x3f) != 0) {
    FUN_004235fb(auStack_64,&puStack_a4);
  }
  if (*(int *)(DAT_00476774 + (int)__return_storage_ptr__ * 0x4b + 0x3b) != 0) {
    FUN_00423553(auStack_64,(float *)&puStack_a4);
  }
  if (*(int *)(DAT_00476774 + (int)__return_storage_ptr__ * 0x4b + 0x43) != 0) {
    FUN_0042369d(auStack_64,&puStack_a4);
  }
  uVar4 = *DAT_004764fc;
  uVar5 = (**(code **)(uVar4 + 0x40))
                    (DAT_004764fc,
                     *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b),
                     auStack_64);
  if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,uVar4,pbVar2);
  }
  return (longlong *)0x0;
}


