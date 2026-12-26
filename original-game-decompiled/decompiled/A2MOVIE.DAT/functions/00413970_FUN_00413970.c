
/* ==== FUN_00413970 @ 00413970 ==== 
 * signature: undefined __watcall FUN_00413970(int param_1, int param_2, int param_3, int param_4, byte param_5)
 * body: 00413970-00413d56;00413d58-00413d97
 */

void __watcall FUN_00413970(int param_1,int param_2,int param_3,int param_4,byte param_5)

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
  char *local_30;
  char *local_2c;
  char *local_28;
  undefined4 local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  char *local_4;
  
  local_28 = (char *)0x0;
  local_24 = 0x1008000;
  if (((int)in_stack_00000008 < 0) || (DAT_004343f0 < (int)in_stack_00000008)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  iVar4 = (int)in_stack_00000008 * 0x20;
  if (*(char **)(DAT_0043ee40 + 0x1c + iVar4) == local_28) {
    FUN_00408230((char *)param_1);
  }
  if (*(int *)(DAT_0043ee40 + 0x18 + iVar4) != 4) {
    if ((in_stack_00000014 & 4) != 0) {
      local_24 = 0x1000000;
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
      local_c = in_stack_00000010;
      local_2c = local_28;
      if (in_stack_00000010 < DAT_0043ee68) {
        local_2c = (char *)(DAT_0043ee68 - in_stack_00000010);
        pcVar3 = pcVar3 + -(int)local_2c;
        local_c = DAT_0043ee68;
        if ((int)pcVar3 < 1) {
          return;
        }
      }
      if (((int)(pcVar3 + local_c) <= DAT_0043ee5c) ||
         (pcVar3 = (char *)(DAT_0043ee5c - local_c), 0 < (int)pcVar3)) {
        local_10 = in_stack_0000000c;
        if (in_stack_0000000c < DAT_0043ee64) {
          local_28 = (char *)(DAT_0043ee64 - in_stack_0000000c);
          iVar2 = iVar2 - (int)local_28;
          local_10 = DAT_0043ee64;
          if (iVar2 < 1) {
            return;
          }
        }
        if ((iVar2 + local_10 <= DAT_0043ee60) || (iVar2 = DAT_0043ee60 - local_10, 0 < iVar2)) {
          local_8 = iVar2 + local_10;
          local_4 = pcVar3 + local_c;
          local_20 = local_28;
          local_18 = local_28 + iVar2;
          local_1c = local_2c;
          local_14 = local_2c + (int)pcVar3;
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
                              (DAT_0043ea28,&local_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &local_24,local_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(local_28);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_00409010((int *)0x0);
            iVar4 = (**(code **)(*DAT_0043ea2c + 0x14))
                              (DAT_0043ea2c,&local_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &local_24,local_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(local_28);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_00409010((int *)0x0);
            iVar4 = (**(code **)(*DAT_0043ea10 + 0x14))
                              (DAT_0043ea10,&local_14,*(undefined4 *)(DAT_0043ee40 + 4 + iVar4),
                               &local_24,local_28,0);
            if (iVar4 != 0) {
              FUN_00408490(iVar4);
              FUN_00408230(local_28);
              return;
            }
          }
        }
      }
    }
    return;
  }
  iVar2 = _param_5 - (int)local_28;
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
  local_30 = *(char **)(DAT_0043ee40 + 0xc + iVar4);
  iVar2 = *(int *)(DAT_0043ee40 + 8 + iVar4);
  if ((in_stack_00000014 & 2) == 0) {
    in_stack_0000000c = in_stack_0000000c - *(int *)(DAT_0043ee40 + 0x10 + iVar4);
    in_stack_00000010 = in_stack_00000010 - *(int *)(DAT_0043ee40 + 0x14 + iVar4);
  }
  if ((in_stack_00000014 & 1) != 0) {
    if (DAT_0043ee70 == 0) {
      FUN_00408230(local_30);
    }
    if (iVar2 + in_stack_0000000c < DAT_0043ee64) {
      return;
    }
    if (DAT_0043ee60 < in_stack_0000000c) {
      return;
    }
    if ((int)(local_30 + in_stack_00000010) < DAT_0043ee68) {
      return;
    }
    if (DAT_0043ee5c < in_stack_00000010) {
      return;
    }
    if ((in_stack_00000010 < DAT_0043ee68) &&
       (local_30 = local_30 + in_stack_00000010 + -DAT_0043ee68, in_stack_00000010 = DAT_0043ee68,
       (int)local_30 < 1)) {
      return;
    }
    if ((DAT_0043ee5c < (int)(local_30 + in_stack_00000010)) &&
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


