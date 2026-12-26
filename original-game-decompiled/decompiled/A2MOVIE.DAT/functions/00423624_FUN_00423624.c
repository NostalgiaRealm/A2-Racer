
/* ==== FUN_00423624 @ 00423624 ==== 
 * signature: int __watcall FUN_00423624(int * param_1)
 * body: 00423624-0042362f
 */

int __watcall FUN_00423624(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_0041fb00();
    return 1;
  }
  if (DAT_0043f8ec != (FARPROC)0x0) {
    bVar2 = FUN_00423700(DAT_0043f8ec);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = (*DAT_0043f8ec)();
      return iVar3;
    }
  }
  return 0;
}


