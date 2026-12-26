
/* ==== FUN_00408754 @ 00408754 ==== 
 * signature: longlong __watcall FUN_00408754(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00408754-004087a2;004087a6-004087ee;004087f2-004088a4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004087a3-004087a5 004087ef-004087f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall FUN_00408754(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint *puStack_a4;
  undefined4 uStack_a0;
  longlong *plStack_9c;
  undefined4 auStack_64 [3];
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  plStack_9c = (longlong *)0x408767;
  plVar1 = FUN_00411bb0(__return_storage_ptr__,param_1,param_2);
  puVar3 = DAT_004764fc;
  iVar5 = 0;
  for (; (iVar5 < 6 && ((int)*plVar1 != 3)); plVar1 = (longlong *)((int)plVar1 + 4)) {
    iVar5 = iVar5 + 1;
  }
  if (iVar5 != 6) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00476778 < (int)__return_storage_ptr__)) {
      uStack_a0 = 0x228;
      puStack_a4 = (uint *)(s___statobj_cpp_0044320d + 2);
      plStack_9c = __return_storage_ptr__;
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX,param_2,in_ECX);
    }
    plStack_9c = (longlong *)local_58;
    uStack_a0 = *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x24 + DAT_00476774);
    puStack_a4 = DAT_004764fc;
    uVar6 = (**(code **)(*DAT_004764fc + 0x44))();
    if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX;
      plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),puVar3);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_00,(uint)puVar3,pbVar2);
    }
    memset_(auStack_64,0);
    uStack_28 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_50 = 0x3f800000;
    auStack_64[0] = 0x3f800000;
    iVar5 = iVar5 * 0x100 + DAT_00473008;
    uStack_34 = *(undefined4 *)(iVar5 + 4);
    fStack_30 = *(float *)(iVar5 + 8) + (float)_DAT_004432a9;
    uStack_2c = *(undefined4 *)(iVar5 + 0xc);
    FUN_004235fb(auStack_64,&puStack_a4);
    uVar4 = *DAT_004764fc;
    uVar6 = (**(code **)(uVar4 + 0x40))
                      (DAT_004764fc,
                       *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b),
                       auStack_64);
    if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX_00;
      plVar1 = FUN_0041c32c((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar1,extraout_EDX_01,uVar4,pbVar2);
    }
    *(undefined1 *)(DAT_00476774 + 0x35 + (int)__return_storage_ptr__ * 0x4b) = 1;
    *(undefined4 *)(DAT_00476774 + 0x47 + (int)__return_storage_ptr__ * 0x4b) = 1;
  }
  return (longlong *)0x0;
}


