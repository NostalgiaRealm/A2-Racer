
/* ==== FUN_00409010 @ 00409010 ==== 
 * signature: undefined __watcall FUN_00409010(int * param_1)
 * body: 00409010-00409026
 */

void __watcall FUN_00409010(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_stack_00000004;
  
  iVar1 = *in_stack_00000004;
  iVar2 = (**(code **)(iVar1 + 0x60))();
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x6c))();
  }
  return;
}


