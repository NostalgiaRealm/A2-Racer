
/* ==== FUN_0041c473 @ 0041c473 ==== 
 * signature: longlong __watcall FUN_0041c473(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041c473-0041c497;0041c49b-0041c4e5;0041c4ec-0041c56d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c498-0041c49a 0041c4e6-0041c4eb 0041c56e-0041c573
 */

longlong * __watcall FUN_0041c473(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined8 uVar3;
  
  if (DAT_00476518 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
  }
  if (__return_storage_ptr__ == (longlong *)0x0) {
    uVar3 = (**(code **)*DAT_00475f24)(DAT_00475f24,&DAT_00476508,&DAT_004764fc,param_1);
    if ((undefined8 *)uVar3 == (undefined8 *)0x0) {
      return (longlong *)0x0;
    }
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_2);
    uVar2 = extraout_EDX;
  }
  else if (__return_storage_ptr__ < (longlong *)0x2) {
    uVar3 = (**(code **)*DAT_00475f28)(DAT_00475f28,&DAT_00476508,&DAT_004764fc);
    if ((undefined8 *)uVar3 == (undefined8 *)0x0) {
      return (longlong *)0x0;
    }
    pbVar1 = extraout_ECX_00;
    __return_storage_ptr___00 =
         FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_2);
    uVar2 = extraout_EDX_00;
  }
  else {
    if (__return_storage_ptr__ != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
    }
    uVar3 = (**(code **)*DAT_00475f2c)(DAT_00475f2c,&DAT_00476508,&DAT_004764fc);
    if ((undefined8 *)uVar3 == (undefined8 *)0x0) {
      return (longlong *)0x0;
    }
    pbVar1 = extraout_ECX_01;
    __return_storage_ptr___00 =
         FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_2);
    uVar2 = extraout_EDX_01;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr___00,uVar2,param_2,pbVar1);
}


