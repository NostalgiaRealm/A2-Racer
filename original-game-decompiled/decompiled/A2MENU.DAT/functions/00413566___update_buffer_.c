
/* ==== __update_buffer_ @ 00413566 ==== 
 * signature: undefined4 __watcall __update_buffer_(undefined4 param_1, int * param_2)
 * body: 00413566-004135a7
 */

undefined4 __watcall __update_buffer_(int param_1,int *param_2)

{
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xef;
  if ((param_1 <= param_2[1]) && (param_2[2] - *param_2 <= param_1)) {
    *param_2 = *param_2 + param_1;
    param_2[1] = param_2[1] - param_1;
    return 0;
  }
  param_2[1] = 0;
  *param_2 = param_2[2];
  return 1;
}


