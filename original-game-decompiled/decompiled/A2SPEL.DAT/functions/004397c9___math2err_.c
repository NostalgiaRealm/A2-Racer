
/* ==== __math2err_ @ 004397c9 ==== 
 * signature: undefined __watcall __math2err_(undefined4 param_1, undefined4 param_2)
 * body: 004397c9-004398a3
 */

void __watcall __math2err_(uint param_1,undefined4 param_2)

{
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) == 0) {
      if ((param_1 & 0x4000) != 0) {
        param_2 = 0;
      }
    }
    else {
      param_1 = 0;
    }
  }
  _matherr_(param_1,param_2);
  return;
}


