
/* ==== FUN_00410a80 @ 00410a80 ==== 
 * signature: undefined4 * __thiscall FUN_00410a80(void * this, char * param_1)
 * body: 00410a80-00410b34
 */

undefined4 * __thiscall FUN_00410a80(void *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte bVar8;
  
  bVar8 = 0;
  uVar5 = 0xffffffff;
  pcVar2 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  if ((int)uVar5 < 1) {
    FUN_00408230((char *)0x0);
  }
  uVar3 = 0;
  if (*(int *)((int)this + 4) != 0) {
    pcVar2 = (char *)(*(int *)((int)this + 4) + -1);
    if (pcVar2 != (char *)0x0) {
      FUN_00408230(pcVar2);
      return this;
    }
    uVar3 = FUN_0041e420(*(undefined **)this);
  }
  puVar4 = (undefined4 *)FUN_0041e530(uVar3);
  *(undefined4 **)this = puVar4;
  for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar8 * -2 + 1;
  }
  for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + (uint)bVar8 * -2 + 1);
  }
  uVar3 = 0xffffffff;
  do {
    pcVar2 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = param_1 + (uint)bVar8 * -2 + 1;
    cVar1 = *param_1;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar2 + -uVar3;
  pcVar7 = *(char **)this;
  for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + ((uint)bVar8 * -2 + 1) * 4;
    pcVar7 = pcVar7 + ((uint)bVar8 * -2 + 1) * 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar2;
    pcVar2 = pcVar2 + (uint)bVar8 * -2 + 1;
    pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
  }
  *(uint *)((int)this + 8) = uVar5;
  *(undefined4 *)((int)this + 4) = 1;
  return this;
}


