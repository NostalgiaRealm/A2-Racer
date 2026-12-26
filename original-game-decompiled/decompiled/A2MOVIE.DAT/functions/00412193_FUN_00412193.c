
/* ==== FUN_00412193 @ 00412193 ==== 
 * signature: undefined4 __watcall FUN_00412193(int param_1)
 * body: 00412193-00412193
 */

undefined4 __watcall FUN_00412193(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (DAT_004343f0 <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  iVar2 = in_stack_00000004 * 0x20;
  if (*(int *)(DAT_0043ee40 + 0x18 + iVar2) == 2) {
    uVar1 = FUN_00408b00(*(int **)(DAT_0043ee40 + 4 + iVar2));
    *(undefined4 *)(DAT_0043ee40 + iVar2) = uVar1;
  }
  return 0;
}


