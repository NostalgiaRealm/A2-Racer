
/* ==== set_xvga_palette @ 0041ba43 ==== 
 * signature: undefined4 __watcall set_xvga_palette(undefined4 param_1, uint param_2)
 * body: 0041ba43-0041ba6d;0041ba71-0041ba89;0041ba8d-0041bab2;0041bab6-0041bae3;0041bae7-0041baeb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041ba6e-0041ba70 0041ba8a-0041ba8c 0041bab3-0041bab5 0041bae4-0041bae6
 */

undefined4 __watcall set_xvga_palette(longlong *param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint in_EBX;
  undefined8 uVar2;
  
  if (DAT_004764b0 == 0) {
    if (DAT_004764ac == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,in_ECX);
    }
    if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,in_EBX,in_ECX);
    }
    if (((int)(param_2 + in_EBX) < 0) || (0x100 < (int)(param_2 + in_EBX))) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)(param_2 + in_EBX),param_2,in_EBX,in_ECX);
    }
    uVar2 = (**(code **)(*DAT_004764a4 + 0x18))(DAT_004764a4,0,param_2);
    if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX;
      __return_storage_ptr__ =
           dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,in_EBX,pbVar1);
    }
  }
  return 0;
}


