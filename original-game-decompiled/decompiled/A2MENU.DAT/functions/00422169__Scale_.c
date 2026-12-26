
/* ==== _Scale_ @ 00422169 ==== 
 * signature: undefined __stdcall _Scale_(undefined8 param_1, int param_2, uint * param_3)
 * body: 00422169-004221a9
 */

void _Scale_(double param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int in_EAX;
  float10 extraout_ST0;
  
  puVar1 = param_3;
  if (in_EAX != param_2) {
    _Scale10V_(param_2,param_1._4_4_,param_1._0_4_,param_1._4_4_,param_2 - in_EAX);
    param_1 = (double)extraout_ST0;
  }
  __Rnd2Int(&param_1,puVar1);
  __CmpBigInt();
  return;
}


