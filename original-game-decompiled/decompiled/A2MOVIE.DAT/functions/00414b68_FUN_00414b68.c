
/* ==== FUN_00414b68 @ 00414b68 ==== 
 * signature: undefined __watcall FUN_00414b68(int param_1)
 * body: 00414b68-00414b6f
 */

void __watcall FUN_00414b68(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int in_stack_00000004;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0043ee74 != 0) {
    uStack_10 = 0;
    uStack_8 = 8;
    uStack_4 = 8;
    uStack_c = 0;
    if (in_stack_00000004 == 0) {
      FUN_00409010(DAT_0043ea28);
      iStack_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea28 + 0x14))
                                (DAT_0043ea28,&iStack_20,DAT_0043ee74,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
      }
    }
    else if (in_stack_00000004 == 1) {
      FUN_00409010(DAT_0043ea2c);
      iStack_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea2c + 0x14))
                                (DAT_0043ea2c,&iStack_20,DAT_0043ee74,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
        return;
      }
    }
    else if (in_stack_00000004 == 2) {
      FUN_00409010(DAT_0043ea10);
      iStack_1c = 0;
      iVar3 = DAT_0042ec7c;
      if (0 < DAT_0042ec80) {
        do {
          iVar1 = iStack_1c + 8;
          iStack_20 = 0;
          iStack_14 = iVar1;
          if (0 < iVar3) {
            do {
              iVar2 = iStack_20 + 8;
              iStack_18 = iVar2;
              iVar3 = (**(code **)(*DAT_0043ea10 + 0x14))
                                (DAT_0043ea10,&iStack_20,DAT_0043ee74,&uStack_10,0x1008000,0);
              if (iVar3 != 0) {
                pcVar4 = FUN_00408490(iVar3);
                FUN_00408230(pcVar4);
              }
              iStack_20 = iVar2;
              iVar3 = DAT_0042ec7c;
            } while (iVar2 < DAT_0042ec7c);
          }
          iStack_1c = iVar1;
        } while (iVar1 < DAT_0042ec80);
        return;
      }
    }
  }
  return;
}


