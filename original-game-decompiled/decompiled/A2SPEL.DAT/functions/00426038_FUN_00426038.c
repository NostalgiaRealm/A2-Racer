
/* ==== FUN_00426038 @ 00426038 ==== 
 * signature: undefined4 __watcall FUN_00426038(undefined4 param_1, undefined4 param_2)
 * body: 00426038-00426111;00426117-0042612c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00426112-00426116
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00426038(undefined4 param_1,uint param_2)

{
  byte *__return_storage_ptr__;
  undefined4 uVar1;
  longlong *__return_storage_ptr___00;
  byte *pbVar2;
  int extraout_EDX;
  int iVar3;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int iVar4;
  int iVar5;
  int local_20;
  int local_1c;
  float afStack_18 [2];
  
  FUN_00425f55(param_1,param_2);
  __return_storage_ptr__ = (byte *)fopen_(param_1,&DAT_0044f9e4);
  if (__return_storage_ptr__ == (byte *)0x0) {
    uVar1 = 1000;
  }
  else {
    fread_(&local_20,4);
    fread_(&local_1c,4);
    FUN_00426880(local_20 + -1,local_1c + -1);
    iVar3 = extraout_EDX;
    for (iVar4 = 0; iVar4 < local_20; iVar4 = iVar4 + 1) {
      for (iVar5 = 0; iVar5 < local_1c; iVar5 = iVar5 + 1) {
        param_2 = 1;
        pbVar2 = __return_storage_ptr__;
        __return_storage_ptr___00 = (longlong *)fread_((int *)afStack_18,4);
        iVar3 = DAT_004767c8;
        if ((__return_storage_ptr__[0xc] & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
          fatal_exit(__return_storage_ptr___00,extraout_EDX_00,param_2,pbVar2);
        }
        *(float *)(DAT_004767c8 + 4 + *(int *)((local_20 * iVar5 + iVar4) * 4 + DAT_00477004) * 0x21
                  ) = afStack_18[0] / (float)ram0x0044fa1a;
      }
    }
    fclose_((undefined8 *)__return_storage_ptr__,iVar3,param_2);
    uVar1 = FUN_004265e6(1,extraout_EDX_01);
    FUN_004267d6(uVar1,extraout_EDX_02);
    uVar1 = 0;
  }
  return uVar1;
}


