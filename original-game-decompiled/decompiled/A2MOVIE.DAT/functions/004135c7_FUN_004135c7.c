
/* ==== FUN_004135c7 @ 004135c7 ==== 
 * signature: undefined __watcall FUN_004135c7(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004135c7-0041381e
 */

void __watcall
FUN_004135c7(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  
  if (param_5 == 0) {
    FUN_00408b00((int *)0x0);
  }
  else if (param_5 == 1) {
    FUN_00408b00((int *)0x0);
  }
  else if ((char *)(param_5 + -2) == (char *)0x0) {
    FUN_00408b00(DAT_0043ea10);
  }
  else {
    FUN_00408230((char *)(param_5 + -2));
  }
  if (in_stack_0000001c == 0) {
    FUN_0041ac70();
    uVar1 = extraout_EDX_00;
  }
  else {
    if (DAT_0043ee70 == 0) {
      FUN_00408230((char *)0x0);
    }
    if (in_stack_00000014 + param_7 < DAT_0043ee64) {
      return;
    }
    if (DAT_0043ee60 < param_7) {
      return;
    }
    if (in_stack_00000018 + in_stack_00000010 < DAT_0043ee68) {
      return;
    }
    if (DAT_0043ee5c < in_stack_00000010) {
      return;
    }
    if ((in_stack_00000010 < DAT_0043ee68) &&
       (in_stack_00000018 = (in_stack_00000018 + in_stack_00000010) - DAT_0043ee68,
       in_stack_00000010 = DAT_0043ee68, in_stack_00000018 < 1)) {
      return;
    }
    if ((DAT_0043ee5c < in_stack_00000018 + in_stack_00000010) &&
       (DAT_0043ee5c - in_stack_00000010 < 1)) {
      return;
    }
    if ((param_7 < DAT_0043ee64) &&
       (in_stack_00000014 = in_stack_00000014 - (DAT_0043ee64 - param_7), param_7 = DAT_0043ee64,
       in_stack_00000014 < 1)) {
      return;
    }
    if ((DAT_0043ee60 < in_stack_00000014 + param_7) && (DAT_0043ee60 - param_7 < 1)) {
      return;
    }
    FUN_0041ac70();
    uVar1 = extraout_EDX;
  }
  if (param_5 == 0) {
    initrandnext_(DAT_0043ea28,uVar1);
    return;
  }
  if (param_5 != 1) {
    if ((char *)(param_5 + -2) != (char *)0x0) {
      FUN_00408230((char *)(param_5 + -2));
      return;
    }
    initrandnext_((int *)0x0,uVar1);
    return;
  }
  initrandnext_((int *)0x0,DAT_0043ea2c);
  return;
}


