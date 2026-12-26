
/* ==== stop_3dsound_buffer @ 00405c9d ==== 
 * signature: undefined stop_3dsound_buffer(void)
 * body: 00405c9d-00405d97
 */

void stop_3dsound_buffer(void)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_ESI;
  
  pcVar1 = (char *)FUN_00408060(in_EAX);
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x100000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x80000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x10000000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x400000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x200000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x20000000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(byte *)(unaff_ESI + 0x1c) & 0x40) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x80000000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(byte *)(unaff_ESI + 0x1c) & 0x80) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x40000) != 0) {
    FUN_00408060(pcVar1);
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x100) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x200) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  pcVar1 = *(char **)(unaff_ESI + 0x1c);
  if (((uint)pcVar1 & 0x400) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x40000000) != 0) {
    FUN_00408060(pcVar1);
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x800) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x1000) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  pcVar1 = *(char **)(unaff_ESI + 0x1c);
  if (((uint)pcVar1 & 0x4000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x8000000) != 0) {
    FUN_00408060(pcVar1);
  }
  pcVar1 = *(char **)(unaff_ESI + 0x1c);
  if (((uint)pcVar1 & 0x8000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x10000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x20000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  FUN_00408060(pcVar1);
  pcVar1 = *(char **)(unaff_ESI + 0x1c);
  if (((uint)pcVar1 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x40000000) != 0) {
    FUN_00408060(pcVar1);
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x800) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x4000) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  pcVar1 = *(char **)(unaff_ESI + 0x1c);
  if (((uint)pcVar1 & 0x1000) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x20000) != 0) {
    FUN_00408060(pcVar1);
  }
  pcVar1 = (char *)0x0;
  if (*(char **)(unaff_ESI + 0x14) != (char *)0x0) {
    pcVar1 = (char *)FUN_00408060(*(char **)(unaff_ESI + 0x14));
  }
  if ((*(byte *)(unaff_ESI + 0x1c) & 2) != 0) {
    FUN_00408060(pcVar1);
  }
  if (((uint)*(char **)(unaff_ESI + 0x1c) & 0x200) != 0) {
    FUN_00408060(*(char **)(unaff_ESI + 0x1c));
  }
  puVar2 = (undefined4 *)FUN_00405420(unaff_ESI);
  if ((char *)*puVar2 == (char *)0xffffffff) {
    FUN_00408060((char *)0xffffffff);
  }
  else {
    FUN_00408060((char *)*puVar2);
  }
  puVar2 = (undefined4 *)FUN_004054d0(unaff_ESI);
  if ((char *)*puVar2 == (char *)0xffffffff) {
    iVar3 = FUN_00408060((char *)0xffffffff);
  }
  else {
    iVar3 = FUN_00408060((char *)*puVar2);
  }
  pcVar1 = (char *)FUN_0040d400(iVar3);
  FUN_00408060(pcVar1);
  return;
}


