
/* ==== FUN_0041be2e @ 0041be2e ==== 
 * signature: undefined8 __watcall FUN_0041be2e(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0041be2e-0041be5c;0041be60-0041bed4;0041bed8-0041bedd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041be5d-0041be5f 0041bed5-0041bed7
 */

undefined8 * __watcall FUN_0041be2e(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  undefined8 *puVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint in_EBX;
  uint uVar3;
  undefined8 uVar4;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < (int)DAT_0047679c)) {
    DAT_0045966c = __return_storage_ptr__;
    if (DAT_00459670 == (undefined8 *)0xffffffff) {
      puVar1 = (undefined8 *)FUN_0042fc74(0,__return_storage_ptr__);
      DAT_00459670 = puVar1;
    }
    else {
      puVar1 = (undefined8 *)FUN_0042fb59(DAT_00459670,(int *)__return_storage_ptr__);
    }
    if (DAT_004764e0 != 0) {
      uVar3 = (int)DAT_00459670 * 0xc;
      uVar4 = (**(code **)(*DAT_004764b4 + 0x20))
                        (DAT_004764b4,*(undefined4 *)(DAT_00480ff0 + 4 + uVar3));
      puVar1 = (undefined8 *)0x0;
      if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
        pbVar2 = extraout_ECX;
        __return_storage_ptr___00 =
             FUN_0041c32c((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar3,pbVar2);
      }
    }
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,in_EBX,DAT_0047679c);
}


