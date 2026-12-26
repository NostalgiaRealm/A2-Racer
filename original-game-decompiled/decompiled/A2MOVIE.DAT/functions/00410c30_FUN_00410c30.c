
/* ==== FUN_00410c30 @ 00410c30 ==== 
 * signature: undefined1 __thiscall FUN_00410c30(void * this, int param_1)
 * body: 00410c30-00410c84
 */

undefined1 __thiscall FUN_00410c30(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_00408230((char *)0x0);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_00408230(*(char **)((int)this + 8));
  }
  return *(undefined1 *)(*(int *)this + param_1);
}


