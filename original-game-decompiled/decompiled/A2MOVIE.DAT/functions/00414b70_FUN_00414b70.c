
/* ==== FUN_00414b70 @ 00414b70 ==== 
 * signature: undefined __watcall FUN_00414b70(int param_1)
 * body: 00414b70-00414b80;00414b82-00414ba8;00414baa-00414be5;00414be7-00414c02;00414c04-00414c43;00414c45-00414d60
 */

void __watcall FUN_00414b70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int in_stack_00000004;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_0043ee74 != 0) {
    local_10 = 0;
    local_8 = 8;
    local_4 = 8;
    local_c = 0;
    if (in_stack_00000004 == 0) {
      FUN_00409010(DAT_0043ea28);
      local_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea28 + 0x14))
                                (DAT_0043ea28,&local_20,DAT_0043ee74,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              local_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
      }
    }
    else if (in_stack_00000004 == 1) {
      FUN_00409010(DAT_0043ea2c);
      local_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea2c + 0x14))
                                (DAT_0043ea2c,&local_20,DAT_0043ee74,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              local_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
        return;
      }
    }
    else if (in_stack_00000004 == 2) {
      FUN_00409010(DAT_0043ea10);
      local_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = local_1c + 8;
          local_20 = 0;
          local_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = local_20 + 8;
              local_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea10 + 0x14))
                                (DAT_0043ea10,&local_20,DAT_0043ee74,&local_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              local_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          local_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
        return;
      }
    }
  }
  return;
}


