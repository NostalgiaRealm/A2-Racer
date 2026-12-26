
/* ==== FUN_0041dcc0 @ 0041dcc0 ==== 
 * signature: undefined4 __watcall FUN_0041dcc0(undefined4 param_1, int param_2)
 * body: 0041dcc0-0041dd0b
 */

undefined4 __watcall FUN_0041dcc0(int *param_1,int param_2)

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


