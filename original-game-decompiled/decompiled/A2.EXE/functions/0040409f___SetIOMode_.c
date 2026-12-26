
/* ==== __SetIOMode_ @ 0040409f ==== 
 * signature: undefined __SetIOMode_(void)
 * body: 0040409f-0040409f
 */

void __fastcall __SetIOMode_(undefined4 param_1,uint param_2)

{
  int in_EAX;
  
  *(uint *)(in_EAX * 4 + iRam00405c98) = param_2 | 0x4000;
  return;
}


