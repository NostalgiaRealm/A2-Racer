
/* ==== FUN_00424c20 @ 00424c20 ==== 
 * signature: undefined __watcall FUN_00424c20(void)
 * body: 00424c20-00424cd8
 */

void __watcall FUN_00424c20(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int in_EDX;
  int extraout_EDX;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00440a60 == 0) {
    DAT_00440a60 = 0x200;
  }
  else if (DAT_00440a60 < 0x14) {
    DAT_00440a60 = 0x14;
  }
  DAT_0043fa44 = FUN_00425da0(DAT_00440a60,in_EDX);
  if (DAT_0043fa44 == (int *)0x0) {
    DAT_00440a60 = 0x14;
    DAT_0043fa44 = FUN_00425da0(0,extraout_EDX);
    if (DAT_0043fa44 == (int *)0x0) {
      __amsg_exit(0);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_0043d768;
  do {
    *(undefined ***)((int)DAT_0043fa44 + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x43d9e8);
  uVar1 = 0;
  puVar4 = &DAT_0043d778;
  do {
    iVar3 = *(int *)((&DAT_00440a80)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x43d7d8);
  return;
}


