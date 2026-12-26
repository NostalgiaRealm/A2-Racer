
/* ==== FUN_00403a60 @ 00403a60 ==== 
 * signature: int __watcall FUN_00403a60(char * param_1, uint param_2)
 * body: 00403a60-00403a60
 */

int __watcall FUN_00403a60(char *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  byte bVar11;
  char *in_stack_00000004;
  uint in_stack_00000008;
  
  bVar11 = 0;
  if (DAT_0043de48 == 0) {
    return -1;
  }
  pcVar4 = (char *)func_0x004029c0();
  if (pcVar4 == (char *)0xffffffff) {
    pcVar5 = (char *)FUN_00402a79(-1);
    if (pcVar5 == (char *)0xffffffff) {
      pcVar5 = (char *)FUN_00402adb(0xffffffff);
    }
    FUN_00408060(pcVar5);
    iVar6 = func_0x00403830();
    if (iVar6 != 0) {
      return -1;
    }
    pcVar4 = DAT_0043de2c + (int)pcVar5 * 0x40 + 0x30;
    pcVar4[0] = '\x01';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    uVar7 = 0xffffffff;
    do {
      pcVar4 = in_stack_00000004;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar4 = in_stack_00000004 + (uint)bVar11 * -2 + 1;
      cVar1 = *in_stack_00000004;
      in_stack_00000004 = pcVar4;
    } while (cVar1 != '\0');
    pcVar8 = (char *)~uVar7;
    pcVar4 = pcVar4 + -(int)pcVar8;
    pcVar10 = DAT_0043de2c + (int)pcVar5 * 0x40;
    for (uVar7 = (uint)pcVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + (uint)bVar11 * -8 + 4;
      pcVar10 = pcVar10 + (uint)bVar11 * -8 + 4;
    }
    for (uVar7 = (uint)pcVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar10 = *pcVar4;
      pcVar4 = pcVar4 + (uint)bVar11 * -2 + 1;
      pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
    }
  }
  else {
    bVar3 = true;
    pcVar10 = pcVar4;
    bVar2 = FUN_00402730((int)pcVar4);
    pcVar8 = (char *)0x0;
    pcVar5 = pcVar4;
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (pcVar8 = (char *)func_0x004029c0(), pcVar5 = pcVar8, pcVar8 == (char *)0xffffffff)) {
      pcVar8 = (char *)func_0x00402a80(0);
      if (pcVar8 == (char *)0xffffffff) {
        pcVar8 = (char *)func_0x00402ae0(pcVar10);
      }
      bVar3 = false;
      pcVar5 = pcVar8;
    }
    if (!bVar3) {
      if (pcVar5 == pcVar10) {
        pcVar8 = (char *)FUN_00408230(pcVar8);
      }
      FUN_00408060(pcVar8);
      iVar6 = (int)pcVar5 * 0x40;
      pcVar8 = DAT_0043de2c + iVar6 + 0x30;
      pcVar8[0] = '\x01';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      uVar7 = 0xffffffff;
      do {
        pcVar8 = in_stack_00000004;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar8 = in_stack_00000004 + (uint)bVar11 * -2 + 1;
        cVar1 = *in_stack_00000004;
        in_stack_00000004 = pcVar8;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar8 = pcVar8 + -uVar7;
      pcVar10 = DAT_0043de2c + iVar6;
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + (uint)bVar11 * -8 + 4;
        pcVar10 = pcVar10 + (uint)bVar11 * -8 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + (uint)bVar11 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
      }
      pcVar8 = (char *)FUN_004026ef((int)pcVar4 * 0x40);
      *(char **)(DAT_0043de2c + iVar6 + 0x28) = pcVar8;
    }
  }
  pcVar4 = DAT_0043de2c;
  if ((in_stack_00000008 & 4) == 0) {
    *(int *)(DAT_0043de2c + (int)pcVar5 * 0x40 + 0x38) =
         *(int *)(DAT_0043de2c + (int)pcVar5 * 0x40 + 0x38) + 1;
  }
  else {
    builtin_strncpy(DAT_0043de2c + (int)pcVar5 * 0x40 + 0x38,"@B\x0f",4);
    pcVar4 = pcVar8;
  }
  bVar3 = FUN_00402730((int)pcVar4);
  if ((CONCAT31(extraout_var_00,bVar3) == 0) &&
     (iVar6 = (**(code **)(**(int **)(DAT_0043de2c + (int)pcVar5 * 0x40 + 0x28) + 0x30))
                        (*(int **)(DAT_0043de2c + (int)pcVar5 * 0x40 + 0x28),0,0,in_stack_00000008),
     iVar6 != 0)) {
    pcVar4 = FUN_00401f90(iVar6);
    FUN_00408230(pcVar4);
  }
  return (int)pcVar5;
}


