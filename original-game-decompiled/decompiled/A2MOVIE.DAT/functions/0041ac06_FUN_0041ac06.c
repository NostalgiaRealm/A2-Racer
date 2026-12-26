
/* ==== FUN_0041ac06 @ 0041ac06 ==== 
 * signature: LONG __thiscall FUN_0041ac06(void * this, LPCSTR param_1, int param_2)
 * body: 0041ac06-0041ac3e
 */

LONG __thiscall FUN_0041ac06(void *this,LPCSTR param_1,int param_2)

{
  int *in_EAX;
  tagSIZE local_8;
  
  FUN_0041abc0(in_EAX);
  GetTextExtentPoint32A(*(HDC *)((int)this + 8),param_1,param_2,&local_8);
  return local_8.cx;
}


