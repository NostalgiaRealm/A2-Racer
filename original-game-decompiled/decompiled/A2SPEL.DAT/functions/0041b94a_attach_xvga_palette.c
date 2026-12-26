
/* ==== attach_xvga_palette @ 0041b94a ==== 
 * signature: undefined __watcall attach_xvga_palette(undefined4 param_1)
 * body: 0041b94a-0041b97b;0041b97f-0041b9c4;0041b9cd-0041ba39;0041ba3d-0041ba42
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041b97c-0041b97e 0041b9c5-0041b9cc 0041ba3a-0041ba3c
 */

void __watcall attach_xvga_palette(longlong *param_1)

{
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint in_EBX;
  undefined8 uVar3;
  
  if (DAT_004764b0 == 0) {
    if (DAT_004764ac == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_1,in_EBX,in_ECX);
    }
    if (param_1 == (longlong *)0x0) {
      uVar3 = (**(code **)(*DAT_00475f24 + 0x7c))(DAT_00475f24,DAT_004764a4);
      if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX;
        __return_storage_ptr__ =
             dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
        uVar2 = extraout_EDX;
        goto LAB_0041b9c0;
      }
    }
    else if (param_1 < (longlong *)0x2) {
      uVar3 = (**(code **)(*DAT_00475f28 + 0x7c))(DAT_00475f28,DAT_004764a4);
      if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX_00;
        __return_storage_ptr__ =
             dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
        uVar2 = extraout_EDX_00;
        goto LAB_0041b9c0;
      }
    }
    else {
      if (param_1 != (longlong *)0x2) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(param_1,param_1,in_EBX,in_ECX);
      }
      uVar3 = (**(code **)(*DAT_00475f2c + 0x7c))(DAT_00475f2c,DAT_004764a4);
      if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX_01;
        __return_storage_ptr__ =
             dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),in_EBX);
        uVar2 = extraout_EDX_01;
LAB_0041b9c0:
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,uVar2,in_EBX,pbVar1);
      }
    }
  }
  return;
}


