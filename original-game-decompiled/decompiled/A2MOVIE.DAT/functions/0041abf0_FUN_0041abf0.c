
/* ==== FUN_0041abf0 @ 0041abf0 ==== 
 * signature: undefined __thiscall FUN_0041abf0(void * this, int param_1)
 * body: 0041abf0-0041ac05
 */

void __thiscall FUN_0041abf0(void *this,int param_1)

{
  if (*(int *)((int)this + 8) != param_1) {
    *(int *)((int)this + 8) = param_1;
    FUN_0041abc0((int *)param_1);
  }
  return;
}


