
/* ==== FUN_0041bd52 @ 0041bd52 ==== 
 * signature: undefined8 __watcall FUN_0041bd52(undefined8 * __return_storage_ptr__, undefined4 param_1)
 * body: 0041bd52-0041be25;0041be29-0041be2d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041be26-0041be28
 */

undefined8 * __watcall FUN_0041bd52(undefined8 *__return_storage_ptr__,undefined4 param_1)

{
  undefined8 *puVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined8 *__return_storage_ptr___01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX_02;
  byte *in_EBX;
  uint uVar4;
  undefined8 uVar5;
  
  debugmsg(__return_storage_ptr__,__return_storage_ptr__,in_EBX);
  DAT_0045966c = (int *)FUN_00424930(__return_storage_ptr___01,__return_storage_ptr___01,
                                     (uint)in_EBX);
  if (DAT_00459670 == -1) {
    debugmsg(DAT_0045966c,0xffffffff,in_EBX);
    DAT_00459670 = FUN_0042fc74(0,DAT_0045966c);
    puVar1 = (undefined8 *)debugmsg(DAT_00459670,extraout_EDX,in_EBX);
    uVar3 = extraout_EDX_00;
  }
  else {
    debugmsg(DAT_0045966c,DAT_00459670,in_EBX);
    puVar1 = (undefined8 *)FUN_0042fb59(DAT_00459670,DAT_0045966c);
    uVar3 = extraout_EDX_01;
  }
  if (DAT_004764e0 != 0) {
    debugmsg(puVar1,uVar3,in_EBX);
    uVar4 = *DAT_004764b4;
    uVar5 = (**(code **)(uVar4 + 0x20))
                      (DAT_004764b4,*(undefined4 *)(DAT_00459670 * 0xc + 4 + DAT_00480ff0));
    puVar1 = (undefined8 *)0x0;
    if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr___00 =
           FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX_02,uVar4,pbVar2);
    }
  }
  return puVar1;
}


