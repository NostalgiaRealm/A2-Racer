
/* ==== FUN_0041a810 @ 0041a810 ==== 
 * signature: int __thiscall FUN_0041a810(void * this, HINSTANCE param_1, LPCSTR param_2)
 * body: 0041a810-0041a84a
 */

int __thiscall FUN_0041a810(void *this,HINSTANCE param_1,LPCSTR param_2)

{
  HICON pHVar1;
  
  if (param_1 == (HINSTANCE)0x0) {
    *(undefined4 *)((int)this + 4) = 100;
  }
  else {
    *(undefined4 *)((int)this + 4) = 200;
  }
  pHVar1 = LoadIconA(param_1,param_2);
  *(HICON *)this = pHVar1;
  return (-(uint)(pHVar1 != (HICON)0x0) & 0xffffd8f0) + 10000;
}


