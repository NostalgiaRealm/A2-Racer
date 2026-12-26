
/* ==== FUN_004262f7 @ 004262f7 ==== 
 * signature: undefined __watcall FUN_004262f7(void)
 * body: 004262f7-004263f5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004263f6-004263fd
 */

void __watcall FUN_004262f7(void)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (DAT_00476fe0 != 0) {
    if (DAT_0047701c < 0) {
      DAT_0047701c = 0;
    }
    if ((int)DAT_00477020 < 0) {
      DAT_00477020 = 0;
    }
    if (DAT_00476ff8 <= DAT_004596f8) {
      DAT_004596f8 = DAT_00476ff8 + -1;
    }
    iVar4 = DAT_0047701c;
    if (DAT_00476ffc <= DAT_004596fc) {
      DAT_004596fc = DAT_00476ffc + -1;
    }
    for (; uVar3 = DAT_00477020, iVar4 < DAT_004596f8; iVar4 = iVar4 + 1) {
      for (; (int)uVar3 < DAT_004596fc; uVar3 = uVar3 + 1) {
        if ((*(int *)(DAT_00476ff4 + (DAT_00476ff8 * uVar3 + iVar4) * 8) != 0) &&
           (iVar1 = FUN_00425efc(), iVar1 != 0)) {
          uVar5 = (**(code **)(*DAT_004764fc + 0x20))
                            (DAT_004764fc,
                             *(undefined4 *)(DAT_00476ff4 + 4 + (DAT_00476ff8 * uVar3 + iVar4) * 8),
                             DAT_004764b4,1);
          if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
            pbVar2 = extraout_ECX;
            __return_storage_ptr__ =
                 FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3);
                    /* WARNING: Subroutine does not return */
            fatal_exit(__return_storage_ptr__,extraout_EDX,uVar3,pbVar2);
          }
        }
      }
    }
  }
  return;
}


