
/* ==== load_wave_file @ 00404a57 ==== 
 * signature: undefined load_wave_file(void)
 * body: 00404a57-00404a57
 */

int __thiscall
load_wave_file(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar9;
  
  *(char *)(unaff_EBX + -0x7ce3db84) = *(char *)(unaff_EBX + -0x7ce3db84) + param_1;
  iVar4 = func_0x00403830();
  if (iVar4 != 0) {
    return -1;
  }
  iVar4 = unaff_EBP * 0x40;
  *(undefined4 *)(DAT_0043de2c + 0x30 + iVar4) = 1;
  uVar7 = 0xffffffff;
  do {
    pcVar6 = unaff_EDI;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar6 = unaff_EDI + 1;
    cVar2 = *unaff_EDI;
    unaff_EDI = pcVar6;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar6 + -uVar7;
  pcVar9 = (char *)(DAT_0043de2c + iVar4);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar7 = uVar7 & 3; iVar5 = DAT_0043de2c, uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  piVar1 = (int *)(DAT_0043de2c + 0x38 + iVar4);
  *piVar1 = *piVar1 + 1;
  bVar3 = FUN_00402730(iVar5);
  if ((char *)CONCAT31(extraout_var,bVar3) == (char *)0x0) {
    piVar1 = *(int **)(DAT_0043de2c + 0x28 + iVar4);
    iVar5 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,param_7);
    if (iVar5 != 0) {
      pcVar6 = FUN_00401f90(iVar5);
      FUN_00408230(pcVar6);
    }
    piVar1 = *(int **)(DAT_0043de2c + 0x2c + iVar4);
    iVar5 = (**(code **)(*piVar1 + 0x4c))(piVar1,param_4,param_5,param_6,0);
    if (iVar5 != 0) {
      pcVar6 = FUN_00401f90(iVar5);
      FUN_00408230(pcVar6);
    }
    piVar1 = *(int **)(DAT_0043de2c + 0x2c + iVar4);
    iVar5 = (**(code **)(*piVar1 + 0x44))(piVar1,0x41200000,0);
    if (iVar5 != 0) {
      pcVar6 = FUN_00401f90(iVar5);
      FUN_00408230(pcVar6);
    }
    piVar1 = *(int **)(DAT_0043de2c + 0x2c + iVar4);
    iVar5 = (**(code **)(*piVar1 + 0x40))(piVar1,0x461c4000,0);
    if (iVar5 != 0) {
      pcVar6 = FUN_00401f90(iVar5);
      FUN_00408230(pcVar6);
    }
    piVar1 = *(int **)(DAT_0043de2c + 0x2c + iVar4);
    iVar4 = (**(code **)(*piVar1 + 0x48))(piVar1,1,0);
    if (iVar4 != 0) {
      pcVar6 = FUN_00401f90(iVar4);
      FUN_00408230(pcVar6);
      return unaff_EBP;
    }
  }
  else {
    FUN_00408230((char *)CONCAT31(extraout_var,bVar3));
  }
  return unaff_EBP;
}


