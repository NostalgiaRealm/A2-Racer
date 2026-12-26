
/* ==== stop_sound_buffer @ 00403b4f ==== 
 * signature: undefined stop_sound_buffer(void)
 * body: 00403b4f-00403b4f
 */

void stop_sound_buffer(void)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  char *in_EAX;
  int iVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  char *unaff_EDI;
  char *pcVar8;
  char *pcVar9;
  byte bVar10;
  int in_stack_00000014;
  uint in_stack_00000018;
  
  bVar10 = 0;
  *(int *)(unaff_EBX + -0x1774fb3c) = *(int *)(unaff_EBX + -0x1774fb3c) + 1;
  if (unaff_EBP == unaff_EBX) {
    in_EAX = (char *)FUN_00408230(in_EAX);
  }
  FUN_00408060(in_EAX);
  iVar7 = unaff_EBP * 0x40;
  *(undefined4 *)(DAT_0043de2c + 0x30 + iVar7) = 1;
  uVar5 = 0xffffffff;
  do {
    pcVar8 = unaff_EDI;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = unaff_EDI + (uint)bVar10 * -2 + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar8 + -uVar5;
  pcVar9 = (char *)(DAT_0043de2c + iVar7);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + ((uint)bVar10 * -2 + 1) * 4;
    pcVar9 = pcVar9 + ((uint)bVar10 * -2 + 1) * 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + (uint)bVar10 * -2 + 1;
    pcVar9 = pcVar9 + (uint)bVar10 * -2 + 1;
  }
  iVar4 = FUN_004026ef(in_stack_00000014 * 0x40);
  *(int *)(DAT_0043de2c + 0x28 + iVar7) = iVar4;
  iVar7 = DAT_0043de2c;
  if ((in_stack_00000018 & 4) == 0) {
    piVar2 = (int *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40);
    *piVar2 = *piVar2 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + unaff_EBP * 0x40) = 1000000;
    iVar7 = iVar4;
  }
  bVar3 = FUN_00402730(iVar7);
  if ((CONCAT31(extraout_var,bVar3) == 0) &&
     (piVar2 = *(int **)(DAT_0043de2c + 0x28 + unaff_EBP * 0x40),
     iVar7 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,in_stack_00000018), iVar7 != 0)) {
    pcVar8 = FUN_00401f90(iVar7);
    FUN_00408230(pcVar8);
  }
  return;
}


