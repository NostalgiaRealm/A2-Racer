
/* ==== __set_EINVAL_ @ 00401714 ==== 
 * signature: undefined4 __watcall __set_EINVAL_(undefined4 param_1, undefined4 param_2)
 * body: 00401714-00401723
 */

undefined4 __watcall __set_EINVAL_(undefined4 param_1,undefined4 param_2)

{
  __set_errno_(9,param_2);
  return 0xffffffff;
}


