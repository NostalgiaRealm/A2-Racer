
/* ==== FUN_00413fa0 @ 00413fa0 ==== 
 * signature: undefined __watcall FUN_00413fa0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, byte param_6)
 * body: 00413fa0-00413fe2;00413fe4-00413fff;00414001-00414023
 */

void __watcall
FUN_00413fa0(char *param_1,int param_2,int param_3,int param_4,undefined4 param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int3 in_stack_00000009;
  int in_stack_0000000c;
  int in_stack_00000010;
  byte in_stack_00000018;
  
  if ((in_stack_00000009 < 0) || (DAT_004343f0 < (int)_param_6)) {
    FUN_00408230(param_1);
  }
  iVar2 = (int)_param_6 * 0x20;
  if (*(int *)(DAT_0043ee40 + 0x1c + iVar2) == 0) {
    FUN_00408230((char *)0x0);
  }
  _param_6 = *(char **)(DAT_0043ee40 + 0xc + iVar2);
  iVar1 = *(int *)(DAT_0043ee40 + 8 + iVar2);
  if ((in_stack_00000018 & 2) == 0) {
    in_stack_0000000c = in_stack_0000000c - *(int *)(DAT_0043ee40 + 0x10 + iVar2);
    in_stack_00000010 = in_stack_00000010 - *(int *)(DAT_0043ee40 + 0x14 + iVar2);
  }
  if ((in_stack_00000018 & 1) == 0) {
    FUN_0041ac70();
  }
  else {
    if (DAT_0043ee70 == 0) {
      FUN_00408230(_param_6);
    }
    if ((((((DAT_0043ee64 <= iVar1 + in_stack_0000000c) && (in_stack_0000000c <= DAT_0043ee60)) &&
          (DAT_0043ee68 <= (int)(_param_6 + in_stack_00000010))) &&
         (in_stack_00000010 <= DAT_0043ee5c)) &&
        (((DAT_0043ee68 <= in_stack_00000010 ||
          (_param_6 = _param_6 + in_stack_00000010 + -DAT_0043ee68, in_stack_00000010 = DAT_0043ee68
          , 0 < (int)_param_6)) &&
         (((int)(_param_6 + in_stack_00000010) <= DAT_0043ee5c ||
          (0 < DAT_0043ee5c - in_stack_00000010)))))) &&
       (((DAT_0043ee64 <= in_stack_0000000c ||
         (iVar1 = iVar1 - (DAT_0043ee64 - in_stack_0000000c), in_stack_0000000c = DAT_0043ee64,
         0 < iVar1)) &&
        ((iVar1 + in_stack_0000000c <= DAT_0043ee60 || (0 < DAT_0043ee60 - in_stack_0000000c)))))) {
      FUN_0041ac70();
      return;
    }
  }
  return;
}


