
/* ==== __STOSB @ 0040d560 ==== 
 * signature: undefined __STOSB(void)
 * body: 0040d560-0040d596
 */

void __fastcall __STOSB(uint param_1)

{
  uint in_EAX;
  char *pcVar1;
  int unaff_ESI;
  
  if ((char *)(in_EAX & 8) +
      (param_1 & 0x1000) + (in_EAX & 0x800) + (in_EAX & 0x20) + (in_EAX & 0x10) != (char *)0x0) {
    FUN_00408060((char *)(in_EAX & 8));
  }
  pcVar1 = *(char **)(unaff_ESI + 4);
  if ((((uint)pcVar1 & 0x40) != 0) &&
     (((uint)pcVar1 & 0x1000) + ((uint)pcVar1 & 0x800) + ((uint)pcVar1 & 0x20) +
      ((uint)pcVar1 & 0x10) + ((uint)pcVar1 & 8) == 0)) {
    if (((uint)pcVar1 & 1) == 0) {
      FUN_00408060(pcVar1);
      FUN_00408060(*(char **)(unaff_ESI + 0x5c));
    }
    else {
      FUN_00408060(pcVar1);
      FUN_00408060(*(char **)(unaff_ESI + 0x5c));
    }
  }
  pcVar1 = *(char **)(unaff_ESI + 4);
  if (((uint)pcVar1 & 0x400) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(byte *)(unaff_ESI + 4) & 0x80) != 0) {
    FUN_00408060(pcVar1);
  }
  pcVar1 = *(char **)(unaff_ESI + 4);
  if (((uint)pcVar1 & 0x200) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  if ((*(byte *)(unaff_ESI + 4) & 4) != 0) {
    pcVar1 = (char *)FUN_00408060(pcVar1);
  }
  FUN_00408060(pcVar1);
  return;
}


