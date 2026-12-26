
/* ==== get_xvga_palette @ 0041baec ==== 
 * signature: undefined4 __watcall get_xvga_palette(undefined4 param_1, uint param_2)
 * body: 0041baec-0041bb19;0041bb1d-0041bb35;0041bb39-0041bb5e;0041bb62-0041bb8f;0041bb93-0041bb97
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041bb1a-0041bb1c 0041bb36-0041bb38 0041bb5f-0041bb61 0041bb90-0041bb92
 */

undefined4 __watcall get_xvga_palette(longlong *param_1,uint param_2)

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
    uVar2 = (**(code **)(*DAT_004764a4 + 0x10))(DAT_004764a4,0,param_2);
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


