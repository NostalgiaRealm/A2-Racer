
/* ==== xvga_exit_sound @ 00403ea1 ==== 
 * signature: undefined xvga_exit_sound(void)
 * body: 00403ea1-00403ea1
 */

char * xvga_exit_sound(void)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *unaff_EDI;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  byte in_stack_0000001c;
  
  bVar9 = 0;
  pcVar3 = (char *)FUN_00402a79(in_EAX);
  if (pcVar3 == (char *)0xffffffff) {
    pcVar3 = (char *)FUN_00402adb(0xffffffff);
  }
  FUN_00408060(pcVar3);
  iVar4 = func_0x00403830();
  if (iVar4 != 0) {
    return (char *)0xffffffff;
  }
  *(undefined4 *)(DAT_0043de2c + 0x30 + (int)pcVar3 * 0x40) = 1;
  uVar5 = 0xffffffff;
  do {
    pcVar7 = unaff_EDI;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = unaff_EDI + (uint)bVar9 * -2 + 1;
    cVar2 = *unaff_EDI;
    unaff_EDI = pcVar7;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar7 + -uVar5;
  pcVar8 = (char *)(DAT_0043de2c + (int)pcVar3 * 0x40);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + ((uint)bVar9 * -2 + 1) * 4;
    pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
    pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
  }
  if ((in_stack_0000001c & 4) != 0) {
    *(undefined4 *)((int)pcVar3 * 0x40 + 0x38 + DAT_0043de2c) = 1000000;
    return pcVar3;
  }
  piVar1 = (int *)((int)pcVar3 * 0x40 + 0x38 + DAT_0043de2c);
  *piVar1 = *piVar1 + 1;
  return pcVar3;
}


