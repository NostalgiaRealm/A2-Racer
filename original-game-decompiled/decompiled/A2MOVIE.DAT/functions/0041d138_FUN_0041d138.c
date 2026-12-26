
/* ==== FUN_0041d138 @ 0041d138 ==== 
 * signature: undefined __watcall FUN_0041d138(int param_1, int param_2)
 * body: 0041d138-0041d13f
 */

void __watcall FUN_0041d138(int param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (-1 < in_stack_00000004) {
    param_1 = FUN_0040be40();
    if (in_stack_00000004 <= param_1) goto LAB_0041d168;
  }
  param_1 = FUN_00408230((char *)param_1);
LAB_0041d168:
  pcVar1 = (char *)FUN_0040bea0(param_1);
  if (pcVar1 != (char *)0x2) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  piVar2 = (int *)FUN_0040c0e0((int)pcVar1);
  pcVar1 = (char *)(*(int *)(DAT_0043ee54 + *piVar2 * 0xc) / 2);
  if ((int)pcVar1 < in_stack_00000008) {
    FUN_00408230(pcVar1);
  }
  *(int *)((int)piVar2 + 0xd) = in_stack_00000008;
  return;
}


