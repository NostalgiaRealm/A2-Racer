
/* ==== xvga_flip_page @ 0041497d ==== 
 * signature: undefined8 __watcall xvga_flip_page(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041497d-004149ea;004149ee-004149f1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004149eb-004149ed
 */

undefined8 * __watcall
xvga_flip_page(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = DAT_00475f28;
  if (DAT_004592f4 == 0) {
    uVar4 = (**(code **)(*DAT_00475f24 + 0x1c))(DAT_00475f24,0,0,DAT_00475f28,0,0,param_1);
    if ((undefined8 *)uVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pbVar1 = extraout_ECX_00;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
    uVar2 = extraout_EDX_00;
  }
  else {
    uVar4 = (**(code **)(*DAT_00475f24 + 0x2c))(DAT_00475f24,0,1);
    if ((undefined8 *)uVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_2);
    uVar2 = extraout_EDX;
    uVar3 = param_2;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr___00,uVar2,uVar3,pbVar1);
}


