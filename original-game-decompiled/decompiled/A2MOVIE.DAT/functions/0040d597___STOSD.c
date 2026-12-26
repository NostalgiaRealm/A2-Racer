
/* ==== __STOSD @ 0040d597 ==== 
 * signature: undefined __STOSD(void)
 * body: 0040d597-0040d602;0040d604-0040d667;0040d669-0040d67a
 */

void __STOSD(void)

{
  char *in_EAX;
  char *pcVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if ((!in_ZF) &&
     (((uint)in_EAX & 0x1000) + ((uint)in_EAX & 0x800) + ((uint)in_EAX & 0x20) +
      ((uint)in_EAX & 0x10) + ((uint)in_EAX & 8) == 0)) {
    if (((uint)in_EAX & 1) == 0) {
      FUN_00408060(in_EAX);
      FUN_00408060(*(char **)(unaff_ESI + 0x5c));
    }
    else {
      FUN_00408060(in_EAX);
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


