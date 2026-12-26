
/* ==== FUN_00408370 @ 00408370 ==== 
 * signature: longlong __watcall FUN_00408370(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00408370-0040839b;0040839f-004083e5;004083e9-0040844e;00408452-00408480
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040839c-0040839e 004083e6-004083e8 0040844f-00408451
 */

longlong * __watcall FUN_00408370(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined8 uVar3;
  int *piStack_64;
  undefined4 uStack_60;
  longlong *plStack_5c;
  undefined1 auStack_58 [36];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  plStack_5c = (longlong *)auStack_58;
  if (((int)__return_storage_ptr__ < 0) || (DAT_00476778 < (int)__return_storage_ptr__)) {
    uStack_60 = 0x188;
    piStack_64 = (int *)(s__statobj_cpp_00443030 + 1);
    plStack_5c = __return_storage_ptr__;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
  }
  uStack_60 = *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x24 + DAT_00476774);
  piStack_64 = DAT_004764fc;
  uVar3 = (**(code **)(*DAT_004764fc + 0x44))();
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    plVar1 = FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),__return_storage_ptr__
                         );
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX,(uint)__return_storage_ptr__,pbVar2);
  }
  uStack_34 = DAT_0045772c;
  uStack_2c = DAT_00457734;
  uStack_28 = 0x3f800000;
  uStack_30 = 0;
  uVar3 = (**(code **)(*DAT_004764fc + 0x40))
                    (DAT_004764fc,
                     *(undefined4 *)(DAT_00476774 + 0x24 + (int)__return_storage_ptr__ * 0x4b),
                     &piStack_64);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX_00;
    plVar1 = FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),__return_storage_ptr__
                         );
                    /* WARNING: Subroutine does not return */
    fatal_exit(plVar1,extraout_EDX_00,(uint)__return_storage_ptr__,pbVar2);
  }
  *(undefined1 *)((int)__return_storage_ptr__ * 0x4b + 0x35 + DAT_00476774) = 1;
  *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x47 + DAT_00476774) = 1;
  return (longlong *)0x0;
}


