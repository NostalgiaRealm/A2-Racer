
/* ==== FUN_00405930 @ 00405930 ==== 
 * signature: undefined __thiscall FUN_00405930(void * this, undefined4 param_1)
 * body: 00405930-00405958
 */

void __thiscall FUN_00405930(void *this,undefined4 param_1)

{
  undefined4 in_EDX;
  
  if (*(int *)((int)this + 8) == 0) {
    FUN_0040efc0(param_1,in_EDX);
    return;
  }
  FUN_0040ea20(*(int *)((int)this + 8),param_1);
  return;
}


