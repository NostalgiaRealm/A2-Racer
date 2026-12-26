
/* ==== __SetIOMode_ @ 004399c2 ==== 
 * signature: undefined __watcall __SetIOMode_(undefined4 param_1, uint param_2)
 * body: 004399c2-004399d6
 */

void __watcall __SetIOMode_(int param_1,uint param_2)

{
  *(uint *)(PTR_DAT_00459e9c + param_1 * 4) = param_2 | 0x4000;
  return;
}


