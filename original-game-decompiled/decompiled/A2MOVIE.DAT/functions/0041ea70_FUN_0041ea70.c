
/* ==== FUN_0041ea70 @ 0041ea70 ==== 
 * signature: int __watcall FUN_0041ea70(undefined1 * param_1, char * param_2, undefined4 * param_3)
 * body: 0041ea70-0041ead7
 */

int __watcall FUN_0041ea70(undefined1 *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int *extraout_EDX;
  undefined1 *in_stack_00000004;
  int *in_stack_0000000c;
  undefined1 *local_20;
  uint local_1c;
  undefined4 local_14;
  
  local_20 = in_stack_00000004;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_00421a30(in_stack_0000000c,(char *)&local_20,param_3);
  local_1c = local_1c - 1;
  if (-1 < (int)local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00421900(local_1c,extraout_EDX);
  return iVar1;
}


