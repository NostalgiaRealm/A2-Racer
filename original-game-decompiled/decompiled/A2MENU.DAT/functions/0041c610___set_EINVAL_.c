
/* ==== __set_EINVAL_ @ 0041c610 ==== 
 * signature: undefined4 __watcall __set_EINVAL_(undefined4 param_1, undefined4 param_2)
 * body: 0041c610-0041c61f
 */

undefined4 __watcall __set_EINVAL_(undefined4 param_1,undefined4 param_2)

{
  __set_errno_(9,param_2);
  return 0xffffffff;
}


