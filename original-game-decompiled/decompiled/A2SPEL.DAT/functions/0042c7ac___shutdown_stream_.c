
/* ==== __shutdown_stream_ @ 0042c7ac ==== 
 * signature: undefined4 __watcall __shutdown_stream_(undefined4 param_1, int param_2)
 * body: 0042c7ac-0042c7c0
 */

undefined4 __watcall __shutdown_stream_(undefined4 param_1,int param_2)

{
  undefined4 extraout_EDX;
  
  __doclose_(param_1,param_2);
  __freefp_();
  return extraout_EDX;
}


