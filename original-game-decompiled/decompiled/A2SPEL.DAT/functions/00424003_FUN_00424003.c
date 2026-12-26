
/* ==== FUN_00424003 @ 00424003 ==== 
 * signature: undefined __watcall FUN_00424003(void)
 * body: 00424003-0042406d;00424073-00424078
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042406e-00424072
 */

void __watcall FUN_00424003(void)

{
  int iVar1;
  byte *pbVar2;
  byte *extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  pbVar2 = (byte *)0x0;
  iVar5 = 0;
  do {
    if (DAT_00476778 <= (int)pbVar2) {
      return;
    }
    uVar4 = DAT_00476774 + iVar5;
    if ((((*(char *)(uVar4 + 0x34) != '\0') && (0 < *(int *)(uVar4 + 0x47))) &&
        (iVar1 = DAT_00476784 + 1, iVar3 = DAT_00476784 % *(int *)(uVar4 + 0x47),
        DAT_00476784 = iVar1, iVar3 == 0)) && (*(int *)(uVar4 + 0x20) != 0)) {
      uVar6 = (**(code **)(uVar4 + 0x20))();
      pbVar2 = extraout_ECX;
      if ((longlong *)uVar6 != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,extraout_ECX);
      }
    }
    iVar5 = iVar5 + 0x4b;
    pbVar2 = pbVar2 + 1;
  } while( true );
}


