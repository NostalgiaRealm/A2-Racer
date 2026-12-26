
/* ==== FUN_00414160 @ 00414160 ==== 
 * signature: undefined __watcall FUN_00414160(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 00414160-004141ec;004141ee-00414262;00414264-004142ca;004142cc-0041436d;0041436f-004143d0;004143f1-00414441;00414443-0041453b
 */

void __watcall FUN_00414160(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_24 = 0;
  local_2c = 0;
  if ((in_stack_00000008 < 0) || (*(int *)(DAT_0043f0f4 + 100) <= in_stack_00000008)) {
    FUN_00408230(*(char **)(DAT_0043f0f4 + 100));
  }
  iVar2 = in_stack_00000008 * 0xc;
  iVar5 = *(int *)(iVar2 + 8 + *(int *)(DAT_0043f0f4 + 0x68));
  if ((iVar5 != iVar4) && (iVar5 - iVar4 == 1)) {
    pcVar3 = *(char **)(iVar2 + *(int *)(DAT_0043f0f4 + 0x68));
    iVar5 = *(int *)(pcVar3 + 4);
    iVar6 = *(int *)(pcVar3 + 8);
    if (DAT_0043ee70 == iVar4) {
      FUN_00408230(pcVar3);
    }
    if ((((DAT_0043ee64 <= iVar5 + in_stack_0000000c) && (in_stack_0000000c <= DAT_0043ee60)) &&
        (DAT_0043ee68 <= iVar6 + in_stack_00000010)) && (in_stack_00000010 <= DAT_0043ee5c)) {
      if (in_stack_00000010 < DAT_0043ee68) {
        local_2c = DAT_0043ee68 - in_stack_00000010;
        iVar6 = iVar6 - local_2c;
        in_stack_00000010 = DAT_0043ee68;
        if (iVar6 < 1) {
          return;
        }
      }
      if ((iVar6 + in_stack_00000010 <= DAT_0043ee5c) ||
         (iVar6 = DAT_0043ee5c - in_stack_00000010, 0 < iVar6)) {
        if (in_stack_0000000c < DAT_0043ee64) {
          local_24 = DAT_0043ee64 - in_stack_0000000c;
          iVar5 = iVar5 - local_24;
          in_stack_0000000c = DAT_0043ee64;
          if (iVar5 < 1) {
            return;
          }
        }
        if ((iVar5 + in_stack_0000000c <= DAT_0043ee60) ||
           (iVar5 = DAT_0043ee60 - in_stack_0000000c, 0 < iVar5)) {
          if (DAT_00434b24 != 0) {
            in_stack_0000000c = in_stack_0000000c / 2 << 1;
          }
          local_8 = iVar5 + in_stack_0000000c;
          local_14 = (char *)(local_2c + iVar6);
          local_4 = iVar6 + in_stack_00000010;
          local_18 = local_24 + iVar5;
          piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + iVar2);
          local_20 = local_24;
          local_1c = local_2c;
          local_10 = in_stack_0000000c;
          local_c = in_stack_00000010;
          pcVar3 = (char *)(**(code **)(*piVar1 + 0x60))(piVar1);
          if (pcVar3 != (char *)0x0) {
            FUN_00408060(pcVar3);
            piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + local_2c);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_00409010((int *)0x0);
            pcVar3 = (char *)0x1008000;
            iVar4 = (**(code **)(*DAT_0043ea28 + 0x14))
                              (DAT_0043ea28,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = (int)local_14 * 0x20 + DAT_0043ee40;
              FUN_00408490(iVar4);
              FUN_00408230(pcVar3);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_00409010(DAT_0043ea2c);
            iVar4 = (**(code **)(*DAT_0043ea2c + 0x14))
                              (DAT_0043ea2c,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = (int)local_14 * 0x20 + DAT_0043ee40;
              FUN_00408490(iVar4);
              FUN_00408230(local_14);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_00409010((int *)0x0);
            pcVar3 = (char *)0x1008000;
            iVar4 = (**(code **)(*DAT_0043ea10 + 0x14))
                              (DAT_0043ea10,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0043f0f4 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = (int)local_14 * 0x20 + DAT_0043ee40;
              FUN_00408490(iVar4);
              FUN_00408230(pcVar3);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


