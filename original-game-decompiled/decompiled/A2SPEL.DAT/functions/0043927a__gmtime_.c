
/* ==== _gmtime_ @ 0043927a ==== 
 * signature: undefined __watcall _gmtime_(undefined4 param_1, undefined4 * param_2)
 * body: 0043927a-00439297
 */

void __watcall _gmtime_(uint *param_1,undefined4 *param_2)

{
  param_2[8] = 0;
  __brktime_((undefined4 *)0x63df,*param_1);
  return;
}


