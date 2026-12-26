
/* ==== FUN_0040d400 @ 0040d400 ==== 
 * signature: undefined __watcall FUN_0040d400(int param_1)
 * body: 0040d400-0040d400
 */

void __watcall FUN_0040d400(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  
  pcVar2 = (char *)FUN_00408060((char *)param_1);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  uVar3 = FUN_00408060(pcVar2);
  pcVar2 = (char *)CONCAT31((int3)((uint)uVar3 >> 8),*(byte *)(in_ECX + 4));
  if ((*(byte *)(in_ECX + 4) & 0x40) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 2) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 1) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 0x80) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 4) != 0) {
    FUN_00408060(pcVar2);
  }
  if (((uint)*(char **)(in_ECX + 4) & 0x800) != 0) {
    FUN_00408060(*(char **)(in_ECX + 4));
  }
  pcVar2 = *(char **)(in_ECX + 4);
  if (((uint)pcVar2 & 0x1000) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 8) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 0x20) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 0x10) != 0) {
    FUN_00408060(pcVar2);
  }
  if (((uint)*(char **)(in_ECX + 4) & 0x100) != 0) {
    FUN_00408060(*(char **)(in_ECX + 4));
  }
  if (((uint)*(char **)(in_ECX + 4) & 0x200) != 0) {
    FUN_00408060(*(char **)(in_ECX + 4));
  }
  if (((uint)*(char **)(in_ECX + 4) & 0x400) != 0) {
    FUN_00408060(*(char **)(in_ECX + 4));
  }
  pcVar2 = *(char **)(in_ECX + 4);
  if (((uint)pcVar2 & 0x2000) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  uVar1 = *(uint *)(in_ECX + 4);
  if ((char *)(uVar1 & 8) + (uVar1 & 0x1000) + (uVar1 & 0x800) + (uVar1 & 0x20) + (uVar1 & 0x10) !=
      (char *)0x0) {
    FUN_00408060((char *)(uVar1 & 8));
  }
  pcVar2 = *(char **)(in_ECX + 4);
  if ((((uint)pcVar2 & 0x40) != 0) &&
     (((uint)pcVar2 & 0x1000) + ((uint)pcVar2 & 0x800) + ((uint)pcVar2 & 0x20) +
      ((uint)pcVar2 & 0x10) + ((uint)pcVar2 & 8) == 0)) {
    if (((uint)pcVar2 & 1) == 0) {
      FUN_00408060(pcVar2);
      FUN_00408060(*(char **)(in_ECX + 0x5c));
    }
    else {
      FUN_00408060(pcVar2);
      FUN_00408060(*(char **)(in_ECX + 0x5c));
    }
  }
  pcVar2 = *(char **)(in_ECX + 4);
  if (((uint)pcVar2 & 0x400) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 0x80) != 0) {
    FUN_00408060(pcVar2);
  }
  pcVar2 = *(char **)(in_ECX + 4);
  if (((uint)pcVar2 & 0x200) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  if ((*(byte *)(in_ECX + 4) & 4) != 0) {
    pcVar2 = (char *)FUN_00408060(pcVar2);
  }
  FUN_00408060(pcVar2);
  return;
}


