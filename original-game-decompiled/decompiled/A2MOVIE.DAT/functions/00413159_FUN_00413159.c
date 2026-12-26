
/* ==== FUN_00413159 @ 00413159 ==== 
 * signature: undefined __watcall FUN_00413159(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, byte param_11)
 * body: 00413159-004131b4
 */

void __watcall
FUN_00413159(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,byte param_11)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined3 in_stack_0000001d;
  byte in_stack_0000002c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10 [4];
  
  uVar3 = 0x1000000;
  if ((in_stack_0000002c & 8) != 0) {
    uVar3 = 0x1008000;
  }
  if (-1 < param_9) {
    if ((param_7 <= DAT_0042ec7c) && (-1 < param_10)) {
      if (param_8 <= DAT_0042ec80) {
        if (param_7 < 0) {
          param_7 = 0;
        }
        if (param_8 < 0) {
          param_8 = 0;
        }
        if (DAT_0042ec80 < param_10) {
          param_10 = DAT_0042ec80;
        }
        if (DAT_0042ec7c < param_9) {
          param_9 = DAT_0042ec7c;
        }
        if ((param_7 < param_9) && (param_8 < param_10)) {
          local_10[0] = _param_11;
          local_20 = param_7;
          local_1c = param_8;
          local_18 = param_9;
          local_14 = param_10;
          if (param_6 == 0) {
            FUN_00409010(DAT_0043ea28);
            if (param_5 == 0) {
              iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                                (DAT_0043ea28,local_10,DAT_0043ea28,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
              }
            }
            else if (param_5 == 1) {
              FUN_00409010((int *)0x0);
              iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                                (DAT_0043ea28,local_10,DAT_0043ea2c,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
            else if (param_5 == 2) {
              FUN_00409010((int *)0x0);
              iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                                (DAT_0043ea28,local_10,DAT_0043ea10,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
          }
          else if (param_6 == 1) {
            FUN_00409010(DAT_0043ea2c);
            if (param_5 == 0) {
              FUN_00409010((int *)0x0);
              iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                                (DAT_0043ea2c,local_10,DAT_0043ea28,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
            else if (param_5 == 1) {
              iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                                (DAT_0043ea2c,local_10,DAT_0043ea2c,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
            else if (param_5 == 2) {
              FUN_00409010((int *)0x0);
              iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                                (DAT_0043ea2c,local_10,DAT_0043ea10,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
          }
          else {
            if (param_6 != 2) {
              FUN_00408230((char *)param_5);
              return;
            }
            FUN_00409010((int *)0x0);
            if (param_5 == 0) {
              FUN_00409010(DAT_0043ea28);
              iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                                (DAT_0043ea10,local_10,DAT_0043ea28,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
            else if (param_5 == 1) {
              FUN_00409010((int *)0x0);
              iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                                (DAT_0043ea10,local_10,DAT_0043ea2c,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
            else if (param_5 == 2) {
              iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                                (DAT_0043ea10,local_10,DAT_0043ea10,&local_20,uVar3,0);
              if (iVar1 != 0) {
                pcVar2 = FUN_00408490(iVar1);
                FUN_00408230(pcVar2);
                return;
              }
            }
          }
        }
      }
    }
  }
  return;
}


