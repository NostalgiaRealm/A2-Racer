
/* ==== FUN_00411aa9 @ 00411aa9 ==== 
 * signature: undefined __watcall FUN_00411aa9(undefined4 param_1, uint param_2)
 * body: 00411aa9-00411ace;00411ad2-00411af2;00411af6-00411b4e;00411b52-00411b64
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411acf-00411ad1 00411af3-00411af5 00411b4f-00411b51
 */

void __watcall FUN_00411aa9(longlong *param_1,uint param_2)

{
  uint uVar1;
  longlong *__return_storage_ptr__;
  undefined8 *puVar2;
  byte *in_ECX;
  int iVar3;
  
  if (((int)param_1 < 0) || (DAT_0045b018 <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  __return_storage_ptr__ = param_1;
  if ((-1 < (int)param_2) &&
     (__return_storage_ptr__ = (longlong *)(DAT_0047657c + -1),
     (int)param_2 <= (int)__return_storage_ptr__)) {
    uVar1 = *(uint *)(&DAT_00458d58 + DAT_00458c38 * 0x10);
    if (uVar1 == 0) {
      puVar2 = rand_(__return_storage_ptr__,param_2,param_1);
      iVar3 = 10 - (int)puVar2 % 2;
    }
    else {
      if (uVar1 != 1) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,param_2,(uint)param_1,in_ECX);
      }
      puVar2 = rand_(__return_storage_ptr__,param_2,param_1);
      iVar3 = (int)puVar2 % 2;
    }
    FUN_0040684c(iVar3,uVar1,0.0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_2,(uint)param_1,in_ECX);
}


