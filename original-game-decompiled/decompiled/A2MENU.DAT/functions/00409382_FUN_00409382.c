
/* ==== FUN_00409382 @ 00409382 ==== 
 * signature: int __watcall FUN_00409382(undefined4 param_1, int * param_2)
 * body: 00409382-00409383
 */

int __watcall FUN_00409382(int *param_1,int *param_2)

{
  int iVar1;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  if (*param_2 < *param_1) {
    return 1;
  }
  if (*param_1 < *param_2) {
    return -1;
  }
  iVar1 = strncmp_(param_1[1],(byte *)param_2[1]);
  return iVar1;
}


