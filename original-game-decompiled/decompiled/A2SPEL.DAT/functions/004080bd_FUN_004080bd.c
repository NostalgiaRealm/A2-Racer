
/* ==== FUN_004080bd @ 004080bd ==== 
 * signature: longlong __watcall FUN_004080bd(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004080bd-004080eb;004080ef-00408136;0040813a-0040834c;00408350-0040836f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004080ec-004080ee 00408137-00408139 0040834d-0040834f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_004080bd(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  byte *extraout_ECX_00;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar4;
  uint extraout_EDX_06;
  int extraout_EDX_07;
  int iVar5;
  uint extraout_EDX_08;
  uint extraout_EDX_09;
  uint uVar6;
  undefined4 extraout_EDX_10;
  uint uVar7;
  undefined8 uVar8;
  byte *pbStack_a4;
  undefined4 uStack_a0;
  longlong *plStack_9c;
  undefined1 auStack_64 [12];
  undefined1 local_58 [36];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pbVar3 = DAT_004764fc;
  if (((int)__return_storage_ptr__ < 0) || (DAT_00476778 < (int)__return_storage_ptr__)) {
    uStack_a0 = 0x14b;
    pbStack_a4 = (byte *)(s__statobj_cpp_00442f71 + 1);
    plStack_9c = __return_storage_ptr__;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  plStack_9c = (longlong *)local_58;
  uStack_a0 = *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b);
  pbStack_a4 = DAT_004764fc;
  uVar8 = (**(code **)(*(int *)DAT_004764fc + 0x44))();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar8,uVar4,pbVar3);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)pbVar3,pbVar2);
  }
  plVar1 = keyispressed((longlong *)0x47,uVar4,(uint)pbVar3);
  if ((plVar1 == (longlong *)0x0) ||
     (uVar4 = extraout_EDX_00, __return_storage_ptr__ != (longlong *)0x1f)) {
    plVar1 = keyispressed((longlong *)0x11,extraout_EDX_00,(uint)pbVar3);
    if ((plVar1 == (longlong *)0x0) ||
       (uVar4 = extraout_EDX_01, __return_storage_ptr__ != (longlong *)0x1d)) {
      plVar1 = keyispressed((longlong *)0x4e,extraout_EDX_01,(uint)pbVar3);
      if ((plVar1 == (longlong *)0x0) ||
         (uVar4 = extraout_EDX_02, __return_storage_ptr__ != (longlong *)0x16)) {
        plVar1 = keyispressed((longlong *)0x48,extraout_EDX_02,(uint)pbVar3);
        if ((plVar1 == (longlong *)0x0) ||
           (uVar4 = extraout_EDX_03, __return_storage_ptr__ != (longlong *)0x17)) {
          plVar1 = keyispressed((longlong *)0x4d,extraout_EDX_03,(uint)pbVar3);
          if ((plVar1 == (longlong *)0x0) ||
             (uVar4 = extraout_EDX_04, __return_storage_ptr__ != (longlong *)0x18)) {
            plVar1 = keyispressed((longlong *)0x12,extraout_EDX_04,(uint)pbVar3);
            if ((plVar1 == (longlong *)0x0) ||
               (uVar4 = extraout_EDX_05, __return_storage_ptr__ != (longlong *)0x1e))
            goto LAB_004082bd;
          }
        }
      }
    }
  }
  plVar1 = keyispressed((longlong *)0x5a,uVar4,(uint)pbVar3);
  uVar7 = DAT_00476774;
  uVar6 = extraout_EDX_06;
  if (plVar1 != (longlong *)0x0) {
    *(float *)(DAT_00476774 + 8 + (int)__return_storage_ptr__ * 0x4b) =
         *(float *)(DAT_00476774 + 8 + (int)__return_storage_ptr__ * 0x4b) + _DAT_00443029;
    uVar6 = uVar7;
  }
  plVar1 = keyispressed((longlong *)0x43,uVar6,(uint)pbVar3);
  iVar5 = extraout_EDX_07;
  if (plVar1 != (longlong *)0x0) {
    iVar5 = (int)__return_storage_ptr__ * 0x4b;
    *(float *)(iVar5 + 8 + DAT_00476774) = *(float *)(iVar5 + 8 + DAT_00476774) + _DAT_0044302d;
  }
  plVar1 = keyispressed((longlong *)0x53,iVar5,(uint)pbVar3);
  uVar7 = DAT_00476774;
  uVar6 = extraout_EDX_08;
  if (plVar1 != (longlong *)0x0) {
    *(float *)(DAT_00476774 + 0x10 + (int)__return_storage_ptr__ * 0x4b) =
         *(float *)(DAT_00476774 + 0x10 + (int)__return_storage_ptr__ * 0x4b) + _DAT_0044302d;
    uVar6 = uVar7;
  }
  plVar1 = keyispressed((longlong *)0x58,uVar6,(uint)pbVar3);
  uVar7 = DAT_00476774;
  uVar6 = extraout_EDX_09;
  if (plVar1 != (longlong *)0x0) {
    *(float *)(DAT_00476774 + 0x10 + (int)__return_storage_ptr__ * 0x4b) =
         *(float *)(DAT_00476774 + 0x10 + (int)__return_storage_ptr__ * 0x4b) + _DAT_00443029;
    uVar6 = uVar7;
  }
  plVar1 = keyispressed((longlong *)0x50,uVar6,(uint)pbVar3);
  if (plVar1 != (longlong *)0x0) {
    debugmsg(DAT_00476774,(int)__return_storage_ptr__ * 0x4b,pbVar3);
  }
LAB_004082bd:
  iVar5 = (int)__return_storage_ptr__ * 0x4b;
  uStack_34 = *(undefined4 *)(iVar5 + 8 + DAT_00476774);
  uStack_30 = *(undefined4 *)(iVar5 + 0xc + DAT_00476774);
  uStack_2c = *(undefined4 *)(iVar5 + 0x10 + DAT_00476774);
  uStack_28 = 0x3f800000;
  FUN_004235fb(auStack_64,&pbStack_a4);
  uVar7 = DAT_00476774;
  uVar8 = (**(code **)(*(int *)DAT_004764fc + 0x40))();
  if ((undefined8 *)uVar8 != (undefined8 *)0x0) {
    pbVar3 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_10,uVar7,pbVar3);
  }
  *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x47 + DAT_00476774) = 0xffffffff;
  return (longlong *)0x0;
}


