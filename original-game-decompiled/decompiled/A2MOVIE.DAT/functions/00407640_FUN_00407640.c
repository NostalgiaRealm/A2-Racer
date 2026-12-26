
/* ==== FUN_00407640 @ 00407640 ==== 
 * signature: undefined __watcall FUN_00407640(int param_1, int param_2, undefined1 param_3)
 * body: 00407640-00407648;0040764a-00407699
 */

void __watcall FUN_00407640(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined1 in_stack_0000000c;
  
  if (DAT_0042e124 == 1) {
    FUN_00408230((char *)0x1);
  }
  if ((in_stack_00000004 < 0) || ((int)DAT_00434b20 <= in_stack_00000004)) {
    FUN_00408230(DAT_00434b20);
  }
  iVar1 = in_stack_00000004;
  if ((in_stack_00000008 < 0) ||
     (*(int *)(DAT_0043ee54 + in_stack_00000004 * 0xc) <= in_stack_00000008)) {
    FUN_00408230(*(char **)(DAT_0043ee54 + in_stack_00000004 * 0xc));
  }
  iVar2 = *(int *)(*(int *)(DAT_0043ee54 + 8 + in_stack_00000004 * 0xc) + 4 + in_stack_00000008 * 8)
  ;
  if ((iVar2 < 0) || ((int)DAT_004343f0 <= iVar2)) {
    FUN_00408230(DAT_004343f0);
  }
  iVar2 = iVar2 * 0x20;
  if (*(int *)(DAT_0043ee40 + iVar2) == 0) {
    FUN_00408230(DAT_0043ee40);
  }
  if ((0x40 < *(int *)(DAT_0043ee40 + iVar2 + 8)) || (0x40 < *(int *)(DAT_0043ee40 + iVar2 + 0xc)))
  {
    FUN_00408230(DAT_0043ee40);
  }
  DAT_0042e120 = in_stack_00000008;
  DAT_0042e11c = iVar1;
  DAT_0043e9f8 = in_stack_0000000c;
  DAT_0043e9e4 = 1;
  return;
}


