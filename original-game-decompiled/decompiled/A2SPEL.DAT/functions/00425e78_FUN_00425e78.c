
/* ==== FUN_00425e78 @ 00425e78 ==== 
 * signature: undefined4 __watcall FUN_00425e78(undefined4 param_1, int param_2)
 * body: 00425e78-00425ec3
 */

undefined4 __watcall FUN_00425e78(int *param_1,int param_2)

{
  int iVar1;
  int in_EBX;
  
  iVar1 = param_1[3];
  param_1[2] = param_1[2] - *param_1;
  param_1[3] = iVar1 - param_1[1];
  iVar1 = (param_2 - *param_1) * (iVar1 - param_1[1]) - param_1[2] * (in_EBX - param_1[1]);
  if (0 < iVar1) {
    return 1;
  }
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return 0;
}


