
/* ==== FUN_0041396f @ 0041396f ==== 
 * signature: undefined __watcall FUN_0041396f(int param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 0041396f-0041396f
 */

void __watcall FUN_0041396f(int param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_EDX;
  int iVar4;
  int unaff_retaddr;
  undefined3 in_stack_00000005;
  int *in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  byte in_stack_00000014;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  char *pcStack_4;
  
  pcStack_28 = (char *)0x0;
  uStack_24 = 0x1008000;
  if (((int)in_stack_00000008 < 0) || (DAT_004343f0 < (int)in_stack_00000008)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  iVar4 = (int)in_stack_00000008 * 0x20;
  if (*(char **)(DAT_0043ee40 + 0x1c + iVar4) == pcStack_28) {
    FUN_00408230((char *)param_1);
  }
  if (*(int *)(DAT_0043ee40 + 0x18 + iVar4) != 4) {
    if ((in_stack_00000014 & 4) != 0) {
      uStack_24 = 0x1000000;
    }
    pcVar3 = *(char **)(DAT_0043ee40 + 0xc + iVar4);
    iVar2 = *(int *)(DAT_0043ee40 + 8 + iVar4);
    if ((in_stack_00000014 & 2) == 0) {
      in_stack_0000000c = in_stack_0000000c - *(int *)(DAT_0043ee40 + 0x10 + iVar4);
      in_stack_00000010 = in_stack_00000010 - *(int *)(DAT_0043ee40 + 0x14 + iVar4);
    }
    if (DAT_0043ee70 == 0) {
      FUN_00408230(pcVar3);
    }
    if ((((DAT_0043ee64 <= iVar2 + in_stack_0000000c) && (in_stack_0000000c <= DAT_0043ee60)) &&
        (DAT_0043ee68 <= (int)(pcVar3 + in_stack_00000010))) && (in_stack_00000010 <= DAT_0043ee5c))
    {
      iStack_c = in_stack_00000010;
      pcStack_2c = pcStack_28;
      if (in_stack_00000010 < DAT_0043ee68) {
        pcStack_2c = (char *)(DAT_0043ee68 - in_stack_00000010);
        pcVar3 = pcVar3 + -(int)pcStack_2c;
        iStack_c = DAT_0043ee68;
        if ((int)pcVar3 < 1) {
          return;
        }
      }
      if (((int)(pcVar3 + iStack_c) <= DAT_0043ee5c) ||
         (pcVar3 = (char *)(DAT_0043ee5c - iStack_c), 0 < (int)pcVar3)) {
        iStack_10 = in_stack_0000000c;
        if (in_stack_0000000c < DAT_0043ee64) {
          pcStack_28 = (char *)(DAT_0043ee64 - in_stack_0000000c);
          iVar2 = iVar2 - (int)pcStack_28;
          iStack_10 = DAT_0043ee64;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iVar2 + iStack_10 <= DAT_0043ee60) || (iVar2 = DAT_0043ee60 - iStack_10, 0 < iVar2)) {
          iStack_8 = iVar2 + iStack_10;
          pcStack_4 = pcVar3 + iStack_c;
          pcStack_20 = pcStack_28;
          pcStack_18 = pcStack_28 + iVar2;
          pcStack_1c = pcStack_2c;
          pcStack_14 = pcStack_2c + (int)pcVar3;
          piVar1 = *(int **)(DAT_0043ee40 + 4 + iVar4);
          pcVar3 = (char *)(**(code **)(*piVar1 + 0x60))(piVar1);
          if (pcVar3 != (char *)0x0) {
            FUN_00408060(pcVar3);
            piVar1 = *(int **)(DAT_0043ee40 + 4 + iVar4);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_00409010((int *)0x0);
            iVar4 = (**(code **)(*DAT_0043ea28 + 0x14))
                              (DAT_0043ea28,&pcStack_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &uStack_24,pcStack_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(pcStack_28);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_00409010((int *)0x0);
            iVar4 = (**(code **)(*DAT_0043ea2c + 0x14))
                              (DAT_0043ea2c,&pcStack_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &uStack_24,pcStack_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(pcStack_28);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_00409010((int *)0x0);
            iVar4 = (**(code **)(*DAT_0043ea10 + 0x14))
                              (DAT_0043ea10,&pcStack_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &uStack_24,pcStack_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(pcStack_28);
              return;
            }
          }
        }
      }
    }
    return;
  }
  iVar2 = _param_5 - (int)pcStack_28;
  if (iVar2 == 0) {
    in_stack_00000008 = (int *)FUN_00408b00((int *)0x0);
  }
  else if (iVar2 == 1) {
    in_stack_00000008 = (int *)FUN_00408b00((int *)0x0);
  }
  else if ((char *)(iVar2 + -2) == (char *)0x0) {
    in_stack_00000008 = (int *)FUN_00408b00(DAT_0043ea10);
  }
  else {
    FUN_00408230((char *)(iVar2 + -2));
  }
  pcStack_30 = *(char **)(DAT_0043ee40 + 0xc + iVar4);
  iVar2 = *(int *)(DAT_0043ee40 + 8 + iVar4);
  if ((in_stack_00000014 & 2) == 0) {
    in_stack_0000000c = in_stack_0000000c - *(int *)(DAT_0043ee40 + 0x10 + iVar4);
    in_stack_00000010 = in_stack_00000010 - *(int *)(DAT_0043ee40 + 0x14 + iVar4);
  }
  if ((in_stack_00000014 & 1) != 0) {
    if (DAT_0043ee70 == 0) {
      FUN_00408230(pcStack_30);
    }
    if (iVar2 + in_stack_0000000c < DAT_0043ee64) {
      return;
    }
    if (DAT_0043ee60 < in_stack_0000000c) {
      return;
    }
    if ((int)(pcStack_30 + in_stack_00000010) < DAT_0043ee68) {
      return;
    }
    if (DAT_0043ee5c < in_stack_00000010) {
      return;
    }
    if ((in_stack_00000010 < DAT_0043ee68) &&
       (pcStack_30 = pcStack_30 + in_stack_00000010 + -DAT_0043ee68,
       in_stack_00000010 = DAT_0043ee68, (int)pcStack_30 < 1)) {
      return;
    }
    if ((DAT_0043ee5c < (int)(pcStack_30 + in_stack_00000010)) &&
       (DAT_0043ee5c - in_stack_00000010 < 1)) {
      return;
    }
    if ((in_stack_0000000c < DAT_0043ee64) &&
       (iVar2 = iVar2 - (DAT_0043ee64 - in_stack_0000000c), in_stack_0000000c = DAT_0043ee64,
       iVar2 < 1)) {
      return;
    }
    if ((DAT_0043ee60 < iVar2 + in_stack_0000000c) && (DAT_0043ee60 - in_stack_0000000c < 1)) {
      return;
    }
  }
  FUN_0041ac70();
  if (_param_5 == 0) {
    initrandnext_(DAT_0043ea28,in_stack_00000008);
    return;
  }
  if (_param_5 != 1) {
    if ((char *)(_param_5 + -2) != (char *)0x0) {
      FUN_00408230((char *)(_param_5 + -2));
      return;
    }
    initrandnext_((int *)0x0,DAT_0043ea10);
    return;
  }
  initrandnext_(in_stack_00000008,extraout_EDX);
  return;
}


