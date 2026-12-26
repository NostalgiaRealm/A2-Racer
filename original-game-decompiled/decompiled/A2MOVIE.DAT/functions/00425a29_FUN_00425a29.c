
/* ==== FUN_00425a29 @ 00425a29 ==== 
 * signature: undefined __watcall FUN_00425a29(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 00425a29-00425a2f
 */

void __watcall
FUN_00425a29(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  
  if (param_6 == 1) {
    if ((param_7 & 3U) == 0) {
      iVar1 = *(int *)(&DAT_0043daa4 + param_8 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0043dadc + param_8 * 4);
    }
    iVar2 = ((param_7 + -1 >> 2) + -0x63db + param_7 * 0x16d + iVar1 + 1) % 7;
    if (iVar2 < param_10) {
      iVar1 = iVar1 + -6 + (param_9 * 7 - iVar2) + param_10;
    }
    else {
      iVar1 = iVar1 + 1 + (param_9 * 7 - iVar2) + param_10;
    }
    if (param_9 == 5) {
      if ((param_7 & 3U) == 0) {
        iVar2 = *(int *)(&DAT_0043daa8 + param_8 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_0043dae0 + param_8 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_7 & 3U) == 0) {
      iVar1 = *(int *)(&DAT_0043daa4 + param_8 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0043dadc + param_8 * 4);
    }
    iVar1 = iVar1 + param_11;
  }
  if (param_5 == 1) {
    DAT_0043da8c = iVar1;
    DAT_0043da88 = param_7;
    DAT_0043da90 = in_stack_0000002c +
                   (in_stack_00000028 + (in_stack_00000024 + in_stack_00000020 * 0x3c) * 0x3c) *
                   1000;
    return;
  }
  DAT_0043da9c = iVar1;
  DAT_0043daa0 = in_stack_0000002c +
                 (in_stack_00000028 + (in_stack_00000024 + in_stack_00000020 * 0x3c) * 0x3c +
                 DAT_0043d9f8) * 1000;
  if (DAT_0043daa0 < 0) {
    DAT_0043da98 = param_7;
    DAT_0043daa0 = DAT_0043daa0 + 86399999;
    return;
  }
  if (86399999 < DAT_0043daa0) {
    DAT_0043daa0 = DAT_0043daa0 + -86399999;
  }
  DAT_0043da98 = param_7;
  return;
}


