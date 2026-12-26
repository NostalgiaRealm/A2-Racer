
/* ==== FUN_00423d2c @ 00423d2c ==== 
 * signature: undefined4 __watcall FUN_00423d2c(undefined4 param_1, undefined4 param_2)
 * body: 00423d2c-00423d51;00423d55-00423d7c;00423d80-00423dc3;00423dc7-00423dcc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423d52-00423d54 00423d7d-00423d7f 00423dc4-00423dc6
 */

undefined4 __watcall FUN_00423d2c(longlong *param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00476774;
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,(byte *)param_2);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    uVar3 = (**(code **)(*DAT_004764fc + 0x40))
                      (DAT_004764fc,*(undefined4 *)(DAT_00476774 + 0x24 + (int)param_1 * 0x4b),
                       param_2);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX;
      __return_storage_ptr__ =
           FUN_0041c32c((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,(byte *)param_2);
}


