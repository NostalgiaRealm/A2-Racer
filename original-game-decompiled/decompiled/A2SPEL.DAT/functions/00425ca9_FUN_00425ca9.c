
/* ==== FUN_00425ca9 @ 00425ca9 ==== 
 * signature: undefined __watcall FUN_00425ca9(void)
 * body: 00425ca9-00425cee;00425cf4-00425cf9
 */

void __watcall FUN_00425ca9(void)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = 0;
  iVar3 = 0;
  while( true ) {
    if (DAT_004767c0 <= (int)uVar2) {
      return;
    }
    uVar4 = (**(code **)(*DAT_004764b4 + 0x34))(DAT_004764b4,*(undefined4 *)(DAT_004767b8 + iVar3));
    if ((undefined8 *)uVar4 != (undefined8 *)0x0) break;
    iVar3 = iVar3 + 8;
    uVar2 = uVar2 + 1;
  }
  pbVar1 = extraout_ECX;
  __return_storage_ptr__ = FUN_0041c32c((undefined8 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
}


