
/* ==== FUN_00419d50 @ 00419d50 ==== 
 * signature: undefined __thiscall FUN_00419d50(void * this, undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00419d50-00419e03
 */

void __thiscall
FUN_00419d50(void *this,undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 *local_4;
  
  *(int *)((int)this + 0x28) = param_5;
  local_1c = param_4 * param_2;
  local_20 = param_2;
  *(int *)((int)this + 0x24) = param_2;
  *(int *)((int)this + 0x2c) = param_4;
  local_8 = 0;
  local_c = param_1;
  local_4 = &local_24;
  _local_24 = CONCAT22((param_5 != 0) + 1,1);
  local_18 = CONCAT22((short)param_3,(short)param_4);
  *(undefined4 *)((int)this + 0x30) = param_3;
  local_14 = 0x14;
  local_10 = 0xe0;
  iVar1 = (*(code *)**(undefined4 **)this)(&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 8) = 1;
  }
  return;
}


