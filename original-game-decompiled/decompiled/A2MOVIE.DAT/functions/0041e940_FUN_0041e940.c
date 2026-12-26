
/* ==== FUN_0041e940 @ 0041e940 ==== 
 * signature: int __watcall FUN_0041e940(undefined1 * param_1, char * param_2)
 * body: 0041e940-0041e9a7
 */

int __watcall FUN_0041e940(undefined1 *param_1,char *param_2)

{
  int iVar1;
  int *extraout_EDX;
  undefined4 *in_EBX;
  undefined1 *in_stack_00000004;
  undefined1 *local_20;
  uint local_1c;
  undefined4 local_14;
  
  local_20 = in_stack_00000004;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_00421a30((int *)&stack0x0000000c,(char *)&local_20,in_EBX);
  local_1c = local_1c - 1;
  if (-1 < (int)local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00421900(local_1c,extraout_EDX);
  return iVar1;
}


