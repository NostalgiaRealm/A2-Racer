
/* ==== FUN_0041a6a0 @ 0041a6a0 ==== 
 * signature: undefined __thiscall FUN_0041a6a0(void * this, int param_1)
 * body: 0041a6a0-0041a6e7
 */

void __thiscall FUN_0041a6a0(void *this,int param_1)

{
  undefined4 *in_EAX;
  HGDIOBJ pvVar1;
  
  FUN_0041a750(in_EAX);
  if ((-1 < param_1) && (param_1 < 6)) {
    pvVar1 = GetStockObject(param_1);
    *(HGDIOBJ *)this = pvVar1;
    *(undefined4 *)((int)this + 8) = 0;
    return;
  }
  FUN_00408230((char *)param_1);
  *(undefined4 *)((int)this + 8) = 0;
  return;
}


