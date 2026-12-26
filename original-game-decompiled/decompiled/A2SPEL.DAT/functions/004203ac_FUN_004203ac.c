
/* ==== FUN_004203ac @ 004203ac ==== 
 * signature: undefined __watcall FUN_004203ac(void)
 * body: 004203ac-00420423
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00420424-00420428
 */

void __watcall FUN_004203ac(void)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = DAT_00476594 << 2;
  iVar3 = DAT_00476594 * 0x38;
  uVar2 = DAT_00476594;
  do {
    if (DAT_00476598 <= (int)uVar2) {
      return;
    }
    if (*(int *)(iVar4 + DAT_0047658c) != 0) {
      uVar5 = (**(code **)(*DAT_004764fc + 0x20))
                        (DAT_004764fc,*(undefined4 *)(DAT_00476570 + 0x34 + iVar3),DAT_004764b4,1);
      if ((undefined8 *)uVar5 != (undefined8 *)0x0) {
        pbVar1 = extraout_ECX;
        __return_storage_ptr__ =
             FUN_0041c32c((undefined8 *)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
      }
    }
    iVar4 = iVar4 + 4;
    iVar3 = iVar3 + 0x38;
    uVar2 = uVar2 + 1;
  } while( true );
}


