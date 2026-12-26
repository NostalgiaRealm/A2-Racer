
/* ==== FUN_0041ab10 @ 0041ab10 ==== 
 * signature: int __thiscall FUN_0041ab10(void * this, LPCSTR param_1, int param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 0041ab10-0041ab58
 */

int __thiscall
FUN_0041ab10(void *this,LPCSTR param_1,int param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  
  pHVar1 = CreateFontA(param_2,0,0,0,param_3,param_5,param_4,0,0,0,0,0,2,param_1);
  *(HFONT *)((int)this + 0xc) = pHVar1;
  return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
}


