
/* ==== __setenvp_ @ 00402011 ==== 
 * signature: undefined __watcall __setenvp_(undefined4 param_1, uint param_2)
 * body: 00402011-004020c8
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
  
  pcVar4 = DAT_00405b09;
  if (DAT_004059e4 == (undefined8 *)0x0) {
    iVar5 = 0;
    uVar6 = param_2 & 0xffffff00;
    pcVar2 = DAT_00405b09;
    while (*pcVar2 != '\0') {
      do {
        cVar1 = *pcVar2;
        uVar6 = (uint)CONCAT21((short)(uVar6 >> 0x10),cVar1) << 8;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar5 = iVar5 + 1;
      in_EBX = pcVar2;
    }
    pcVar2 = pcVar2 + -(int)DAT_00405b09;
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
        DAT_004059e4 = puVar3;
        while (puVar3 = DAT_004059e4, *pcVar4 != '\0') {
          *(char **)(iVar5 + (int)DAT_004059e4) = pcVar2;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *pcVar2 = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
          iVar5 = iVar5 + 4;
        }
        *(undefined4 *)(iVar5 + (int)DAT_004059e4) = 0;
        _DAT_004059e8 = (int)puVar3 + iVar5 + 4;
        memset_(_DAT_004059e8,0);
      }
    }
  }
  return;
}


