
/* ==== FUN_004108a0 @ 004108a0 ==== 
 * signature: undefined __thiscall FUN_004108a0(void * this, int param_1)
 * body: 004108a0-004108a6
 */

void __thiscall FUN_004108a0(void *this,int param_1)

{
  BOOL BVar1;
  
  BVar1 = ShowWindow(*(HWND *)((int)this + 8),param_1);
  gmtime_(BVar1);
  return;
}


