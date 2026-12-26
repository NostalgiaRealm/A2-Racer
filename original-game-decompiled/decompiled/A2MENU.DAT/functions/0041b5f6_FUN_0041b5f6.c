
/* ==== FUN_0041b5f6 @ 0041b5f6 ==== 
 * signature: bool __watcall FUN_0041b5f6(undefined4 param_1, uint param_2)
 * body: 0041b5f6-0041b5f7
 */

bool __watcall FUN_0041b5f6(char *param_1,uint param_2)

{
  *param_1 = *param_1 + (char)param_1;
  return *(byte *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}


