
/* ==== FUN_00412dfb @ 00412dfb ==== 
 * signature: undefined __watcall FUN_00412dfb(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, byte param_7)
 * body: 00412dfb-00412dff
 */

void __watcall
FUN_00412dfb(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,byte param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int3 in_stack_0000000d;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  byte in_stack_0000001c;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  uVar3 = 0x1000000;
  if ((in_stack_0000001c & 8) != 0) {
    uVar3 = 0x1008000;
  }
  if (((-1 < in_stack_00000014) && (_param_7 <= DAT_0042ec7c)) && (-1 < in_stack_00000018)) {
    if ((in_stack_00000010 <= DAT_0042ec80) && (param_5 != param_6)) {
      if (in_stack_0000000d < 0) {
        _param_7 = 0;
      }
      if (in_stack_00000010 < 0) {
        in_stack_00000010 = 0;
      }
      if (DAT_0042ec80 < in_stack_00000018) {
        in_stack_00000018 = DAT_0042ec80;
      }
      if (DAT_0042ec7c < in_stack_00000014) {
        in_stack_00000014 = DAT_0042ec7c;
      }
      if ((_param_7 < in_stack_00000014) && (in_stack_00000010 < in_stack_00000018)) {
        iStack_20 = _param_7;
        iStack_1c = in_stack_00000010;
        iStack_18 = in_stack_00000014;
        iStack_14 = in_stack_00000018;
        iStack_10 = _param_7;
        iStack_c = in_stack_00000010;
        iStack_8 = in_stack_00000014;
        iStack_4 = in_stack_00000018;
        if (param_6 == 0) {
          FUN_00409010(DAT_0043ea28);
          if (param_5 == 1) {
            FUN_00409010((int *)0x1);
            iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                              (DAT_0043ea28,&iStack_10,DAT_0043ea2c,&iStack_20,uVar3,0);
            if (iVar1 != 0) {
              pcVar2 = FUN_00408490(iVar1);
              FUN_00408230(pcVar2);
              return;
            }
          }
          else {
            FUN_00409010((int *)param_5);
            iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                              (DAT_0043ea28,&iStack_10,DAT_0043ea10,&iStack_20,uVar3,0);
            if (iVar1 != 0) {
              pcVar2 = FUN_00408490(iVar1);
              FUN_00408230(pcVar2);
            }
          }
        }
        else if (param_6 == 1) {
          FUN_00409010(DAT_0043ea2c);
          if (param_5 == 0) {
            FUN_00409010((int *)0x0);
            iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                              (DAT_0043ea2c,&iStack_10,DAT_0043ea28,&iStack_20,uVar3,0);
            if (iVar1 != 0) {
              pcVar2 = FUN_00408490(iVar1);
              FUN_00408230(pcVar2);
              return;
            }
          }
          else {
            FUN_00409010((int *)param_5);
            iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                              (DAT_0043ea2c,&iStack_10,DAT_0043ea10,&iStack_20,uVar3,0);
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
            FUN_00409010((int *)0x0);
            iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                              (DAT_0043ea10,&iStack_10,DAT_0043ea28,&iStack_20,uVar3,0);
            if (iVar1 != 0) {
              pcVar2 = FUN_00408490(iVar1);
              FUN_00408230(pcVar2);
              return;
            }
          }
          else {
            FUN_00409010(DAT_0043ea2c);
            iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                              (DAT_0043ea10,&iStack_10,DAT_0043ea2c,&iStack_20,uVar3,0);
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
  return;
}


