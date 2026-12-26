
/* ==== __SetIOMode_ @ 00420bf8 ==== 
 * signature: undefined __watcall __SetIOMode_(undefined4 param_1, uint param_2)
 * body: 00420bf8-00420c0c
 */

void __watcall __SetIOMode_(int param_1,uint param_2)

{
  *(uint *)(PTR_DAT_00436668 + param_1 * 4) = param_2 | 0x4000;
  return;
}


