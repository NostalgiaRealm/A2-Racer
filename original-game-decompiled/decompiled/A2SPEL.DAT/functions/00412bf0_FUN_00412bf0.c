
/* ==== FUN_00412bf0 @ 00412bf0 ==== 
 * signature: ulonglong __watcall FUN_00412bf0(ulonglong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00412bf0-00412c60;00412c64-00412c64
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412c61-00412c63
 */

ulonglong * __watcall
FUN_00412bf0(ulonglong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  ulonglong *puVar1;
  undefined4 uVar2;
  byte *in_ECX;
  byte *extraout_EDX;
  undefined4 extraout_EDX_00;
  
  __return_storage_ptr___00 = FUN_00412918((undefined8 *)0x0,param_1,param_2);
  if ((byte)__return_storage_ptr___00 < 4) {
    puVar1 = (ulonglong *)((uint)__return_storage_ptr___00 & 0xff);
    switch(puVar1) {
    case (ulonglong *)0x0:
      return puVar1;
    case (ulonglong *)0x1:
      uVar2 = sprintf_((int)puVar1,extraout_EDX);
      puVar1 = (ulonglong *)FUN_00411fc7(uVar2);
      return puVar1;
    case (ulonglong *)0x2:
      uVar2 = sprintf_((int)puVar1,extraout_EDX);
      puVar1 = (ulonglong *)FUN_00412078(uVar2);
      return puVar1;
    case (ulonglong *)0x3:
      uVar2 = sprintf_((int)puVar1,extraout_EDX);
      puVar1 = (ulonglong *)FUN_00412101(uVar2,extraout_EDX_00);
      return puVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr___00,extraout_EDX,param_2,in_ECX);
}


