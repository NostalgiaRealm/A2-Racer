
/* ==== pickup_ @ 004024c2 ==== 
 * signature: undefined __watcall pickup_(undefined4 param_1, int * param_2)
 * body: 004024c2-004024d5
 */

int __watcall pickup_(int param_1,int *param_2)

{
  if ((param_1 == 0x5c) || (param_1 == 0x2f)) {
    if (*param_2 == 0) {
      *param_2 = param_1;
    }
    param_1 = *param_2;
  }
  return param_1;
}


