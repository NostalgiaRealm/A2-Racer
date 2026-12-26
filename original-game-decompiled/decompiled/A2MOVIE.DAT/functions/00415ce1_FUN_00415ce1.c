
/* ==== FUN_00415ce1 @ 00415ce1 ==== 
 * signature: undefined __watcall FUN_00415ce1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00415ce1-00415cfa;00415cfc-00415d1f
 */

void __watcall FUN_00415ce1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_stack_00000004;
  char *in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if ((in_stack_00000004 < 1) || (2 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  switch(in_stack_00000008) {
  case (char *)0x0:
    *(undefined4 *)(&DAT_0043eec4 + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x1:
    *(undefined4 *)(&DAT_0043eecc + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x2:
    *(undefined4 *)(&DAT_0043eed4 + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x3:
    *(undefined4 *)(&DAT_0043eedc + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x4:
    *(undefined4 *)(&DAT_0043eee4 + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x5:
    *(undefined4 *)(&DAT_0043eeec + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x6:
    *(undefined4 *)(&DAT_0043eef4 + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  case (char *)0x7:
    *(undefined4 *)(&DAT_0043eefc + in_stack_00000004 * 0x5c) = in_stack_0000000c;
    return;
  default:
    FUN_00408230(in_stack_00000008);
    return;
  }
}


