
/* ==== FUN_00402923 @ 00402923 ==== 
 * signature: undefined4 __watcall FUN_00402923(void)
 * body: 00402923-0040292f
 */

undefined4 __watcall FUN_00402923(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  if (DAT_0043de48 != 0) {
    FUN_004028e0();
    iVar5 = 0;
    if (iVar3 < DAT_0043de20) {
      iVar4 = 0;
      iVar2 = DAT_0043de2c;
      do {
        if (*(int *)(iVar2 + 0x30 + iVar4) != iVar3) {
          if (*(int *)(iVar2 + 0x34 + iVar4) == 1) {
            piVar1 = *(int **)(iVar2 + 0x2c + iVar4);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_0043de2c;
          }
          piVar1 = *(int **)(iVar2 + 0x28 + iVar4);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(int *)(DAT_0043de2c + 0x30 + iVar4) = iVar3;
          *(int *)(DAT_0043de2c + 0x38 + iVar4) = iVar3;
          iVar2 = DAT_0043de2c;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x40;
      } while (iVar5 < DAT_0043de20);
    }
    return 0;
  }
  return 0;
}


