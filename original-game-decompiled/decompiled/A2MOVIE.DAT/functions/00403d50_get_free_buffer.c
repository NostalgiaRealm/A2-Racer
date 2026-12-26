
/* ==== get_free_buffer @ 00403d50 ==== 
 * signature: undefined get_free_buffer(void)
 * body: 00403d50-00403d50
 */

void get_free_buffer(void)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  char *in_EAX;
  char *pcVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar6;
  uint uVar7;
  char *unaff_EBX;
  int iVar8;
  char *unaff_EDI;
  char *pcVar9;
  byte bVar10;
  int in_stack_00000018;
  uint in_stack_00000020;
  
  bVar10 = 0;
  pcVar4 = in_EAX;
  if (in_EAX == unaff_EBX) {
    pcVar4 = (char *)FUN_00408230(in_EAX);
  }
  FUN_00408060(pcVar4);
  iVar8 = (int)in_EAX * 0x40;
  *(undefined4 *)(DAT_0043de2c + 0x30 + iVar8) = 1;
  uVar6 = 0xffffffff;
  do {
    pcVar4 = unaff_EDI;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar4 = unaff_EDI + (uint)bVar10 * -2 + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar4;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar4 = pcVar4 + -uVar6;
  pcVar9 = (char *)(DAT_0043de2c + iVar8);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + ((uint)bVar10 * -2 + 1) * 4;
    pcVar9 = pcVar9 + ((uint)bVar10 * -2 + 1) * 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar4;
    pcVar4 = pcVar4 + (uint)bVar10 * -2 + 1;
    pcVar9 = pcVar9 + (uint)bVar10 * -2 + 1;
  }
  iVar5 = FUN_004026ef(in_stack_00000018 * 0x40);
  *(int *)(DAT_0043de2c + 0x28 + iVar8) = iVar5;
  iVar8 = DAT_0043de2c;
  if ((in_stack_00000020 & 4) == 0) {
    piVar2 = (int *)(DAT_0043de2c + 0x38 + (int)in_EAX * 0x40);
    *piVar2 = *piVar2 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + (int)in_EAX * 0x40) = 1000000;
    iVar8 = iVar5;
  }
  bVar3 = FUN_00402730(iVar8);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    func_0x00403410();
    piVar2 = *(int **)(DAT_0043de2c + 0x28 + (int)in_EAX * 0x40);
    iVar8 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0);
    if (iVar8 != 0) {
      pcVar4 = FUN_00401f90(iVar8);
      FUN_00408230(pcVar4);
    }
  }
  return;
}


