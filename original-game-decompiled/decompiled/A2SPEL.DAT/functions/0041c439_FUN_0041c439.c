
/* ==== FUN_0041c439 @ 0041c439 ==== 
 * signature: undefined8 __watcall FUN_0041c439(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041c439-0041c46c;0041c470-0041c472
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c46d-0041c46f
 */

undefined8 * __watcall
FUN_0041c439(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  
  uVar2 = (**(code **)*DAT_00475f1c)(DAT_00475f1c,&DAT_00430081,&DAT_004764f8,param_1);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         FUN_0041c32c((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,param_2,pbVar1);
  }
  return (undefined8 *)0x0;
}


