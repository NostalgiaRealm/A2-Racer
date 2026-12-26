
/* ==== FUN_004027c3 @ 004027c3 ==== 
 * signature: undefined4 __watcall FUN_004027c3(int param_1)
 * body: 004027c3-004027cf
 */

undefined4 __watcall FUN_004027c3(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  byte unaff_SI;
  int iVar4;
  int in_stack_00000004;
  
  if (DAT_0043de48 == 0) {
    return 0;
  }
  if ((in_stack_00000004 < 0) || ((int)DAT_0043de20 < in_stack_00000004)) {
    FUN_00408230(DAT_0043de20);
  }
  iVar4 = in_stack_00000004 * 0x40;
  if (*(int *)(DAT_0043de2c + 0x30 + iVar4) == 0) {
    return 0;
  }
  piVar1 = *(int **)(DAT_0043de2c + 0x28 + iVar4);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000004);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
  }
  if ((unaff_SI & 1) != 1) {
    return 0;
  }
  piVar1 = *(int **)(DAT_0043de2c + 0x28 + iVar4);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
  }
  piVar1 = *(int **)(DAT_0043de2c + 0x28 + iVar4);
  iVar4 = (**(code **)(*piVar1 + 0x34))(piVar1,0);
  if (iVar4 != 0) {
    pcVar3 = FUN_00401f90(iVar4);
    FUN_00408230(pcVar3);
  }
  return 1;
}


