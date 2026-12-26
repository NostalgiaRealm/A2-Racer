
/* ==== _gmtime_ @ 0041f03c ==== 
 * signature: undefined __watcall _gmtime_(undefined4 param_1, undefined4 * param_2)
 * body: 0041f03c-0041f059
 */

void __watcall _gmtime_(uint *param_1,undefined4 *param_2)

{
  param_2[8] = 0;
  __brktime_((undefined4 *)0x63df,*param_1);
  return;
}


