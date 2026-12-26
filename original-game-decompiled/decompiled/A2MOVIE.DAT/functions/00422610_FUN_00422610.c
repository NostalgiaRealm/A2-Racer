
/* ==== FUN_00422610 @ 00422610 ==== 
 * signature: int __watcall FUN_00422610(int * param_1)
 * body: 00422610-00422653
 */

int __watcall FUN_00422610(int *param_1)

{
  int iVar1;
  int in_stack_00000004;
  
  if (in_stack_00000004 == 0) {
    iVar1 = FUN_004226e0((int)param_1);
    return iVar1;
  }
  iVar1 = FUN_00422660(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(in_stack_00000004 + 0xc) & 0x4000) != 0) {
    iVar1 = FUN_004250d0(*(uint *)(in_stack_00000004 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


