
/* ==== FUN_00402adb @ 00402adb ==== 
 * signature: uint __watcall FUN_00402adb(uint param_1)
 * body: 00402adb-00402b5f
 */

uint __watcall FUN_00402adb(uint param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *in_stack_00000004;
  
  pcVar6 = (char *)(uint)(in_stack_00000004 == (char *)0x0);
  pcVar1 = (char *)0x0;
  if (0 < DAT_0043de20) {
    iVar2 = (int)pcVar6 << 6;
    piVar3 = (int *)(DAT_0043de2c + 0x38);
    do {
      if (((pcVar1 != pcVar6) && (pcVar1 != in_stack_00000004)) &&
         (*piVar3 < *(int *)(DAT_0043de2c + 0x38 + iVar2))) {
        iVar2 = (int)pcVar1 << 6;
        pcVar6 = pcVar1;
      }
      pcVar1 = pcVar1 + 1;
      piVar3 = piVar3 + 0x10;
    } while ((int)pcVar1 < DAT_0043de20);
  }
  FUN_00408060(pcVar1);
  iVar5 = (int)pcVar6 * 0x40;
  piVar3 = *(int **)(DAT_0043de2c + 0x28 + iVar5);
  iVar2 = (**(code **)(*piVar3 + 0x48))(piVar3);
  uVar4 = 0;
  if (iVar2 != 0) {
    pcVar1 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar1);
  }
  piVar3 = *(int **)(DAT_0043de2c + 0x28 + iVar5);
  (**(code **)(*piVar3 + 8))(piVar3);
  *(undefined4 *)(DAT_0043de2c + 0x30 + iVar5) = uVar4;
  *(undefined4 *)(DAT_0043de2c + 0x38 + iVar5) = uVar4;
  return (uint)pcVar6;
}


