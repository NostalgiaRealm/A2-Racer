
/* ==== FUN_0040d250 @ 0040d250 ==== 
 * signature: undefined4 __thiscall FUN_0040d250(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 0040d250-0040d2bb;0040d2bd-0040d2c5
 */

undefined4 __thiscall FUN_0040d250(void *this,undefined4 *param_1,undefined4 param_2)

{
  switch(*(int *)((int)this + 0x24)) {
  case 8:
    *(char *)param_1 = (char)((uint)param_2 >> 0x18);
    return 1;
  default:
    FUN_00408230((char *)(*(int *)((int)this + 0x24) + -8));
    return 0;
  case 0xf:
  case 0x10:
    *(undefined2 *)param_1 = (undefined2)param_2;
    return 2;
  case 0x18:
    *(undefined2 *)param_1 = (undefined2)param_2;
    *(undefined1 *)((int)param_1 + 2) = param_2._2_1_;
    return 3;
  case 0x20:
    *param_1 = param_2;
    return 4;
  }
}


