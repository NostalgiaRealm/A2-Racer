
/* ==== pickup_ @ 0042f07e ==== 
 * signature: undefined __watcall pickup_(undefined4 param_1, int * param_2)
 * body: 0042f07e-0042f091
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


