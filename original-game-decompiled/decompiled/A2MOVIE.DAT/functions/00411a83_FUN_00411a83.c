
/* ==== FUN_00411a83 @ 00411a83 ==== 
 * signature: int __watcall FUN_00411a83(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00411a83-00411a8d
 */

int __watcall FUN_00411a83(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int in_stack_0000000c;
  
  if ((in_stack_0000000c < 0) || ((int)DAT_004343f0 <= in_stack_0000000c)) {
    FUN_00408230(DAT_004343f0);
  }
  if (DAT_0043ee4c == 0) {
    FUN_00408230((char *)0x0);
  }
  iVar1 = in_stack_0000000c * 0x20;
  if (*(int *)(DAT_0043ee40 + 0xc + iVar1) < 1) {
    FUN_00408230(*(char **)(DAT_0043ee40 + 8 + iVar1));
  }
  return DAT_0043ee40 + 0xc + iVar1;
}


