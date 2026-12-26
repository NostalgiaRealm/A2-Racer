
/* ==== xvga_init_sound @ 00403ef3 ==== 
 * signature: undefined xvga_init_sound(void)
 * body: 00403ef3-00403ef3
 */

void __fastcall xvga_init_sound(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  char *pcVar5;
  char *unaff_EDI;
  char *pcVar6;
  byte in_CF;
  byte in_stack_00000018;
  
  uVar3 = 0xffffffff;
  do {
    pcVar5 = unaff_EDI;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = unaff_EDI + 1;
    cVar2 = *unaff_EDI;
    unaff_EDI = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = (char *)((int)&DAT_0043de2c + param_2 + (uint)in_CF + in_EAX);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  if ((in_stack_00000018 & 4) != 0) {
    *(undefined4 *)(unaff_EBX * 0x40 + 0x38 + DAT_0043de2c) = 1000000;
    return;
  }
  piVar1 = (int *)(unaff_EBX * 0x40 + 0x38 + DAT_0043de2c);
  *piVar1 = *piVar1 + 1;
  return;
}


