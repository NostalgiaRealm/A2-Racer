
/* ==== FUN_00402730 @ 00402730 ==== 
 * signature: bool __watcall FUN_00402730(int param_1)
 * body: 00402730-004027c2
 */

bool __watcall FUN_00402730(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  byte unaff_SI;
  int in_stack_00000004;
  
  if (DAT_0043de48 == 0) {
    return false;
  }
  if ((in_stack_00000004 < 0) || ((int)DAT_0043de20 < in_stack_00000004)) {
    FUN_00408230(DAT_0043de20);
  }
  iVar2 = in_stack_00000004 * 0x40 + DAT_0043de2c;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return false;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&stack0x00000004);
  if (iVar2 != 0) {
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408230(pcVar3);
  }
  return (bool)('\x01' - ((unaff_SI & 1) != 1));
}


