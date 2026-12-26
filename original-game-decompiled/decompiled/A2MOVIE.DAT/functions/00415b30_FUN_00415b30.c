
/* ==== FUN_00415b30 @ 00415b30 ==== 
 * signature: undefined __watcall FUN_00415b30(int param_1, int param_2, int param_3, byte param_4)
 * body: 00415b30-00415b4b;00415b4d-00415bba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00415b30(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  byte in_stack_00000010;
  
  FUN_00415ae0(param_1);
  iVar1 = in_stack_00000004 * 0x5c;
  if (_DAT_00435ec0 * (double)*(int *)(&DAT_0043ef04 + iVar1) +
      (double)*(int *)(&DAT_0043ef04 + iVar1) < (double)in_stack_00000008) {
    *(undefined4 *)(&DAT_0043eed0 + iVar1) = 1;
  }
  if ((double)in_stack_00000008 <
      (double)*(int *)(&DAT_0043ef04 + iVar1) -
      _DAT_00435ec0 * (double)*(int *)(&DAT_0043ef04 + iVar1)) {
    *(undefined4 *)(&DAT_0043eec8 + iVar1) = 1;
  }
  if (_DAT_00435ec0 * (double)*(int *)(&DAT_0043ef08 + iVar1) +
      (double)*(int *)(&DAT_0043ef08 + iVar1) < (double)in_stack_0000000c) {
    *(undefined4 *)(&DAT_0043eee0 + iVar1) = 1;
  }
  if ((double)in_stack_0000000c <
      (double)*(int *)(&DAT_0043ef08 + iVar1) -
      _DAT_00435ec0 * (double)*(int *)(&DAT_0043ef08 + iVar1)) {
    *(undefined4 *)(&DAT_0043eed8 + iVar1) = 1;
  }
  if ((in_stack_00000010 & 1) != 0) {
    *(undefined4 *)(&DAT_0043eee8 + iVar1) = 1;
  }
  if ((in_stack_00000010 & 2) != 0) {
    *(undefined4 *)(&DAT_0043eef0 + iVar1) = 1;
  }
  if ((in_stack_00000010 & 4) != 0) {
    *(undefined4 *)(&DAT_0043eef8 + iVar1) = 1;
  }
  if ((in_stack_00000010 & 8) != 0) {
    *(undefined4 *)(&DAT_0043ef00 + iVar1) = 1;
  }
  return;
}


