
/* ==== FUN_00405960 @ 00405960 ==== 
 * signature: undefined __thiscall FUN_00405960(void * this, undefined4 param_1)
 * body: 00405960-00405982
 */

void __thiscall FUN_00405960(void *this,undefined4 param_1)

{
  undefined4 in_EDX;
  
  if (*(int *)((int)this + 8) == 0) {
    FUN_0040f8d0(param_1,in_EDX);
    return;
  }
  FUN_0040f360(*(int *)((int)this + 8),param_1);
  return;
}


