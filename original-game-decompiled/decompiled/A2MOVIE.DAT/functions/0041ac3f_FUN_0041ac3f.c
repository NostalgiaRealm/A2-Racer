
/* ==== FUN_0041ac3f @ 0041ac3f ==== 
 * signature: LONG __thiscall FUN_0041ac3f(void * this, LPCSTR param_1, int param_2)
 * body: 0041ac3f-0041ac6e
 */

LONG __thiscall FUN_0041ac3f(void *this,LPCSTR param_1,int param_2)

{
  int *in_EAX;
  tagSIZE local_8;
  
  FUN_0041abc0(in_EAX);
  GetTextExtentPoint32A(*(HDC *)((int)this + 8),param_1,param_2,&local_8);
  return local_8.cy;
}


