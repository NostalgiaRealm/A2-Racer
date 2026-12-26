
/* ==== FUN_0041a6f0 @ 0041a6f0 ==== 
 * signature: undefined __thiscall FUN_0041a6f0(void * this, HDC param_1)
 * body: 0041a6f0-0041a706
 */

void __thiscall FUN_0041a6f0(void *this,HDC param_1)

{
  if (*(int *)((int)this + 8) == 1) {
    SelectObject(param_1,*(HGDIOBJ *)this);
  }
  return;
}


