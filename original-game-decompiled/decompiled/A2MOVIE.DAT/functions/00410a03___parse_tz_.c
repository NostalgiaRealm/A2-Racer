
/* ==== __parse_tz_ @ 00410a03 ==== 
 * signature: undefined __parse_tz_(void)
 * body: 00410a03-00410a39
 */

void __fastcall __parse_tz_(uint param_1)

{
  char cVar1;
  uint in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_EBP;
  char *unaff_ESI;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  
  bVar7 = 0;
  param_1 = ~param_1;
  if (0 < (int)param_1) {
    puVar2 = (undefined4 *)FUN_0041e530(in_EAX);
    *unaff_EBP = puVar2;
    for (uVar3 = param_1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + (uint)bVar7 * -2 + 1;
    }
    for (uVar3 = param_1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + (uint)bVar7 * -2 + 1);
    }
    uVar3 = 0xffffffff;
    do {
      pcVar5 = unaff_ESI;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = unaff_ESI + (uint)bVar7 * -2 + 1;
      cVar1 = *unaff_ESI;
      unaff_ESI = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = (char *)*unaff_EBP;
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
    unaff_EBP[2] = param_1;
    unaff_EBP[1] = 1;
  }
  return;
}


