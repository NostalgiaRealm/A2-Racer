
/* ==== __shutdown_stream_ @ 00413435 ==== 
 * signature: undefined4 __watcall __shutdown_stream_(undefined4 param_1, int param_2)
 * body: 00413435-00413449
 */

undefined4 __watcall __shutdown_stream_(undefined4 param_1,int param_2)

{
  undefined4 extraout_EDX;
  
  __doclose_(param_1,param_2);
  __freefp_();
  return extraout_EDX;
}


