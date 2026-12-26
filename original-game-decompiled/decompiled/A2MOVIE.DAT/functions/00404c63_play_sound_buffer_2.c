
/* ==== play_sound_buffer_2 @ 00404c63 ==== 
 * signature: undefined play_sound_buffer_2(void)
 * body: 00404c63-00404c63
 */

int play_sound_buffer_2(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  char *in_stack_0000001c;
  
  bVar7 = 0;
  FUN_00408060(in_EAX);
  iVar2 = func_0x00403830();
  if (iVar2 != 0) {
    return -1;
  }
  iVar2 = unaff_EBX * 0x40;
  *(undefined4 *)(DAT_0043de2c + 0x30 + iVar2) = 1;
  uVar3 = 0xffffffff;
  do {
    pcVar5 = in_stack_0000001c;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = in_stack_0000001c + (uint)bVar7 * -2 + 1;
    cVar1 = *in_stack_0000001c;
    in_stack_0000001c = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = (char *)(DAT_0043de2c + iVar2);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + ((uint)bVar7 * -2 + 1) * 4;
    pcVar6 = pcVar6 + ((uint)bVar7 * -2 + 1) * 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + (uint)bVar7 * -2 + 1;
    pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
  }
  *(int *)(DAT_0043de2c + 0x38 + iVar2) = *(int *)(DAT_0043de2c + 0x38 + iVar2) + 1;
  return unaff_EBX;
}


