
/* ==== delete_all_sound_buffers @ 00403c8f ==== 
 * signature: undefined delete_all_sound_buffers(void)
 * body: 00403c8f-00403c8f
 */

char * delete_all_sound_buffers(void)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  int in_EAX;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  uint uVar7;
  uint uVar8;
  char *unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  
  bVar11 = 0;
  pcVar4 = (char *)FUN_00402a79(in_EAX);
  if (pcVar4 == (char *)0xffffffff) {
    pcVar4 = (char *)FUN_00402adb(0xffffffff);
  }
  FUN_00408060(pcVar4);
  iVar5 = func_0x00403830();
  if (iVar5 != 0) {
    return (char *)0xffffffff;
  }
  *(undefined4 *)(DAT_0043de2c + 0x30 + (int)pcVar4 * 0x40) = 1;
  uVar7 = 0xffffffff;
  do {
    pcVar9 = unaff_EDI;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar9 = unaff_EDI + (uint)bVar11 * -2 + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar9;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar9 + -uVar7;
  pcVar10 = (char *)(DAT_0043de2c + (int)pcVar4 * 0x40);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
    pcVar10 = pcVar10 + ((uint)bVar11 * -2 + 1) * 4;
  }
  for (uVar8 = uVar7 & 3; uVar6 = DAT_0043de2c, uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
    pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
  }
  if ((in_stack_0000001c & 4) == 0) {
    piVar2 = (int *)(DAT_0043de2c + 0x38 + (int)pcVar4 * 0x40);
    *piVar2 = *piVar2 + 1;
  }
  else {
    *(undefined4 *)(DAT_0043de2c + 0x38 + (int)pcVar4 * 0x40) = 1000000;
    uVar6 = uVar7;
  }
  bVar3 = FUN_00402730(uVar6);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    func_0x00403410(pcVar4,in_stack_00000018);
    piVar2 = *(int **)(DAT_0043de2c + 0x28 + (int)pcVar4 * 0x40);
    iVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,in_stack_0000001c);
    if (iVar5 != 0) {
      pcVar9 = FUN_00401f90(iVar5);
      FUN_00408230(pcVar9);
    }
  }
  return pcVar4;
}


