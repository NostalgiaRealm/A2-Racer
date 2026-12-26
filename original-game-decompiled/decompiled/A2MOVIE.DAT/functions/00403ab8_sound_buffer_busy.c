
/* ==== sound_buffer_busy @ 00403ab8 ==== 
 * signature: undefined sound_buffer_busy(void)
 * body: 00403ab8-00403ab8
 */

int __fastcall sound_buffer_busy(undefined4 param_1,byte param_2)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar9;
  uint in_stack_00000020;
  
  *(byte *)(unaff_EBP + 0x57) = *(byte *)(unaff_EBP + 0x57) | param_2;
  iVar4 = func_0x00403830();
  if (iVar4 != 0) {
    return -1;
  }
  *(undefined4 *)(DAT_0043de2c + 0x30 + unaff_EBP * 0x40) = 1;
  uVar7 = 0xffffffff;
  do {
    pcVar6 = unaff_EDI;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar6 = unaff_EDI + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar6;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar6 + -uVar7;
  pcVar9 = (char *)(DAT_0043de2c + unaff_EBP * 0x40);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar8 = uVar7 & 3; uVar5 = DAT_0043de2c, uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar9 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar9 = pcVar9 + 1;
  }
  if ((in_stack_00000020 & 4) == 0) {
    piVar2 = (int *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40);
    *piVar2 = *piVar2 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40) = 1000000;
    uVar5 = uVar7;
  }
  bVar3 = FUN_00402730(uVar5);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    piVar2 = *(int **)(DAT_0043de2c + 0x28 + unaff_EBP * 0x40);
    iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,0);
    if (iVar4 != 0) {
      pcVar6 = FUN_00401f90(iVar4);
      FUN_00408230(pcVar6);
    }
  }
  return unaff_EBP;
}


