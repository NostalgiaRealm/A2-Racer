
/* ==== FUN_0040f7c1 @ 0040f7c1 ==== 
 * signature: longlong __watcall FUN_0040f7c1(longlong * __return_storage_ptr__)
 * body: 0040f7c1-0040f85e;0040f867-0040f8f2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040f85f-0040f866
 */

longlong * __watcall FUN_0040f7c1(longlong *__return_storage_ptr__)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint in_EBX;
  uint uVar3;
  undefined8 uVar4;
  
  if (DAT_00458c24 == 0) {
    return __return_storage_ptr__;
  }
  if (7 < DAT_004592ec) {
    if (DAT_004592ec < 9) {
      FUN_0040fdb4();
    }
    else if (DAT_004592ec == 0x10) {
      FUN_0040f9be();
    }
  }
  uVar3 = DAT_004751a0;
  if (DAT_00458db0 == (longlong *)0x0) {
    uVar4 = (**(code **)(*DAT_00475f24 + 0x14))
                      (DAT_00475f24,&DAT_00475184,DAT_004751a0,&DAT_00475174,0x8000,0);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX;
      __return_storage_ptr___00 =
           dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),in_EBX);
      uVar2 = extraout_EDX;
      goto LAB_0040f85a;
    }
  }
  else if (DAT_00458db0 < (longlong *)0x2) {
    uVar4 = (**(code **)(*DAT_00475f28 + 0x14))
                      (DAT_00475f28,&DAT_00475184,DAT_004751a0,&DAT_00475174,0x8000,0);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX_00;
      __return_storage_ptr___00 =
           dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),in_EBX);
      uVar2 = extraout_EDX_00;
      goto LAB_0040f85a;
    }
  }
  else {
    if (DAT_00458db0 != (longlong *)0x2) {
      return DAT_00458db0;
    }
    uVar4 = (**(code **)(*DAT_00475f2c + 0x14))
                      (DAT_00475f2c,&DAT_00475184,DAT_004751a0,&DAT_00475174,0x8000,0);
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX_01;
      __return_storage_ptr___00 =
           dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
      uVar2 = extraout_EDX_01;
      in_EBX = uVar3;
LAB_0040f85a:
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,uVar2,in_EBX,pbVar1);
    }
  }
  return (longlong *)0x0;
}


