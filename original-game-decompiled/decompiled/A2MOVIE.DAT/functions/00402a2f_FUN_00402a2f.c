
/* ==== FUN_00402a2f @ 00402a2f ==== 
 * signature: int __watcall FUN_00402a2f(void)
 * body: 00402a2f-00402a78
 */

int __watcall FUN_00402a2f(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (DAT_0043de20 < 1) {
    return -1;
  }
  iVar3 = 0;
  do {
    pcVar1 = *(char **)(DAT_0043de2c + 0x30 + iVar3);
    if (pcVar1 == (char *)0x0) {
      return iVar2;
    }
    FUN_00408060(pcVar1);
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x40;
  } while (iVar2 < DAT_0043de20);
  return -1;
}


