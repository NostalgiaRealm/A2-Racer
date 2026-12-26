
/* ==== FUN_00412c03 @ 00412c03 ==== 
 * signature: undefined4 __watcall FUN_00412c03(int * param_1)
 * body: 00412c03-00412c0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00412c03(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_stack_00000004;
  
  DAT_00434b20 = 0;
  iVar1 = in_stack_00000004[1];
  piVar3 = in_stack_00000004;
  while ((iVar1 != -1 && (param_1 = piVar3, *piVar3 != -1))) {
    iVar1 = piVar3[4];
    DAT_00434b20 = DAT_00434b20 + 1;
    param_1 = piVar3 + 3;
    piVar3 = param_1;
  }
  iVar1 = FUN_00412cb0((int)param_1);
  if (iVar1 != 0) {
    return 2000;
  }
  iVar1 = 0;
  if (0 < DAT_00434b20) {
    iVar2 = 0;
    piVar3 = in_stack_00000004 + 2;
    do {
      iVar1 = iVar1 + 1;
      *(int *)(DAT_0043ee54 + iVar2) = piVar3[-2];
      *(int *)(DAT_0043ee54 + 4 + iVar2) = piVar3[-1];
      *(int *)(DAT_0043ee54 + 8 + iVar2) = *piVar3;
      iVar2 = iVar2 + 0xc;
      piVar3 = piVar3 + 3;
    } while (iVar1 < DAT_00434b20);
  }
  _DAT_0043ee58 = 1;
  return 0;
}


