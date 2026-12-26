
/* ==== FUN_00426b60 @ 00426b60 ==== 
 * signature: int __watcall FUN_00426b60(void)
 * body: 00426b60-00426bc7
 */

int __watcall FUN_00426b60(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_00440a60) {
    uVar2 = 0x83;
    do {
      piVar1 = *(int **)(DAT_0043fa44 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & (byte)uVar2) != 0) &&
           (piVar1 = (int *)FUN_0041e9b0(piVar1), piVar1 != (int *)0xffffffff)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_0041ed70((undefined *)piVar1);
          *(undefined4 *)(DAT_0043fa44 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00440a60);
  }
  return iVar4;
}


