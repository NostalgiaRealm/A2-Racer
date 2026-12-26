
/* ==== FUN_0041bede @ 0041bede ==== 
 * signature: longlong __watcall FUN_0041bede(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041bede-0041c0bc;0041c0c0-0041c0d3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c0bd-0041c0bf
 */

longlong * __watcall FUN_0041bede(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar4;
  undefined8 uVar5;
  
  if (DAT_004764e0 != 0) {
    return (longlong *)0x0;
  }
  if (DAT_004764e8 == 0) {
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764c0);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c0,&DAT_00459598);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764c4);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c4,&DAT_00459618);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764cc);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764cc,&DAT_00459618);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764c8);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764c8,&DAT_00459618);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764b8);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764b8,&DAT_00459618);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x3c))(DAT_004764fc,&DAT_004764bc);
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
    iVar1 = (**(code **)(*DAT_004764fc + 0x40))(DAT_004764fc,DAT_004764bc,&DAT_00459618);
    __return_storage_ptr__ = (longlong *)0x0;
    if (iVar1 != 0) {
      return (longlong *)0x0;
    }
  }
  if (DAT_004764e4 == 0) {
    __return_storage_ptr__ = (longlong *)FUN_0041bc89(0,0);
  }
  plVar2 = FUN_0041c0d4(__return_storage_ptr__);
  __return_storage_ptr___00 = (undefined8 *)FUN_0041cc58(plVar2);
  plVar2 = FUN_0041cfed(__return_storage_ptr___00,extraout_EDX);
  FUN_0041d341(plVar2,extraout_EDX_00);
  uVar4 = DAT_00480ff0;
  if ((DAT_00459670 != -1) && (DAT_0045966c != -1)) {
    uVar5 = (**(code **)(*DAT_004764b4 + 0x20))
                      (DAT_004764b4,*(undefined4 *)(DAT_00480ff0 + 4 + DAT_00459670 * 0xc));
    if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
      pbVar3 = extraout_ECX;
      plVar2 = FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar4);
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar2,extraout_EDX_01,uVar4,pbVar3);
    }
  }
  DAT_004764e0 = 1;
  return (longlong *)0x0;
}


