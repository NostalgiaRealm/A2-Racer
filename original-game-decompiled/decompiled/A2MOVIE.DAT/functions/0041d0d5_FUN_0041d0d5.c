
/* ==== FUN_0041d0d5 @ 0041d0d5 ==== 
 * signature: undefined4 __watcall FUN_0041d0d5(int param_1)
 * body: 0041d0d5-0041d137
 */

undefined4 __watcall FUN_0041d0d5(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (-1 < in_stack_00000004) {
    param_1 = FUN_0040be40();
    if (in_stack_00000004 <= param_1) goto LAB_0041d107;
  }
  param_1 = FUN_00408230((char *)param_1);
LAB_0041d107:
  pcVar1 = (char *)FUN_0040bea0(param_1);
  if (pcVar1 != (char *)0x2) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  iVar2 = FUN_0040c0e0((int)pcVar1);
  return *(undefined4 *)(iVar2 + 0xd);
}


