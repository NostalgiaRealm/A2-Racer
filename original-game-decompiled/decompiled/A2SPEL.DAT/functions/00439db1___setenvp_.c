
/* ==== __setenvp_ @ 00439db1 ==== 
 * signature: undefined __watcall __setenvp_(undefined4 param_1, uint param_2)
 * body: 00439db1-00439e68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __setenvp_(undefined4 param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *in_EBX;
  
  pcVar4 = DAT_004598bd;
  if (DAT_00459bac == (undefined8 *)0x0) {
    iVar5 = 0;
    uVar6 = param_2 & 0xffffff00;
    pcVar2 = DAT_004598bd;
    while (*pcVar2 != '\0') {
      do {
        cVar1 = *pcVar2;
        uVar6 = (uint)CONCAT21((short)(uVar6 >> 0x10),cVar1) << 8;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar5 = iVar5 + 1;
      in_EBX = pcVar2;
    }
    pcVar2 = pcVar2 + -(int)DAT_004598bd;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x1;
    }
    pcVar2 = (char *)malloc_((undefined8 *)pcVar2,uVar6,in_EBX);
    if (pcVar2 != (char *)0x0) {
      puVar3 = malloc_((undefined8 *)(iVar5 * 5 + 4),pcVar2,pcVar2);
      if (puVar3 == (undefined8 *)0x0) {
        free_();
      }
      else {
        iVar5 = 0;
        DAT_00459bac = puVar3;
        while (puVar3 = DAT_00459bac, *pcVar4 != '\0') {
          *(char **)(iVar5 + (int)DAT_00459bac) = pcVar2;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *pcVar2 = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          iVar5 = iVar5 + 4;
        }
        *(undefined4 *)(iVar5 + (int)DAT_00459bac) = 0;
        _DAT_00459bb0 = (int)puVar3 + iVar5 + 4;
        memset_(_DAT_00459bb0,0);
      }
    }
  }
  return;
}


