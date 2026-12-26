
/* ==== FUN_004187b0 @ 004187b0 ==== 
 * signature: int __watcall FUN_004187b0(int param_1)
 * body: 004187b0-004187d3
 */

int __watcall FUN_004187b0(int param_1)

{
  int in_ECX;
  
  FUN_0040ce20(param_1);
  *(undefined4 *)(in_ECX + 0xec) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xe8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xf0) = 0xffffffff;
  return in_ECX;
}


