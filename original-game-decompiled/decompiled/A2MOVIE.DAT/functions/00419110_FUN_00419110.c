
/* ==== FUN_00419110 @ 00419110 ==== 
 * signature: undefined __watcall FUN_00419110(int * param_1)
 * body: 00419110-004193e6
 */

void __watcall FUN_00419110(int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int *in_ECX;
  uint *puVar3;
  uint *puVar4;
  
  if (*in_ECX != 0) {
    pcVar2 = (char *)FUN_00408060((char *)param_1);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060((char *)in_ECX[0x6c]);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    puVar3 = (uint *)0xffffffff;
    puVar4 = DAT_00436ed8;
    if (DAT_00436ed8 != (uint *)0xffffffff) {
      puVar4 = (uint *)&DAT_00436ed8;
      do {
        if ((*puVar4 & in_ECX[0x5d]) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    FUN_00408060((char *)puVar4);
    puVar4 = DAT_00437068;
    if (DAT_00437068 != puVar3) {
      puVar4 = (uint *)&DAT_00437068;
      do {
        if ((*puVar4 & in_ECX[0x5e]) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    if (DAT_00437110 != puVar3) {
      puVar4 = (uint *)&DAT_00437110;
      do {
        if ((*puVar4 & in_ECX[0x5f]) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    pcVar2 = (char *)FUN_00408060((char *)puVar4);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060((char *)in_ECX[0x19]);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    puVar4 = DAT_00436ed8;
    if (DAT_00436ed8 != puVar3) {
      puVar4 = (uint *)&DAT_00436ed8;
      do {
        if ((*puVar4 & in_ECX[2]) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    FUN_00408060((char *)puVar4);
    puVar4 = DAT_00437068;
    if (DAT_00437068 != puVar3) {
      puVar4 = (uint *)&DAT_00437068;
      do {
        if ((*puVar4 & in_ECX[3]) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    if (DAT_00437110 != puVar3) {
      puVar4 = (uint *)&DAT_00437110;
      do {
        if ((in_ECX[4] & *puVar4) != 0) {
          FUN_00408060((char *)puVar4[1]);
        }
        puVar1 = puVar4 + 3;
        puVar4 = puVar4 + 3;
      } while ((uint *)*puVar1 != puVar3);
    }
    FUN_00408060((char *)puVar4);
  }
  return;
}


