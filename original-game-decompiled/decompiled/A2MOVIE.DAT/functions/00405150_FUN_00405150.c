
/* ==== FUN_00405150 @ 00405150 ==== 
 * signature: undefined __thiscall FUN_00405150(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405150-004051c4
 */

void __thiscall
FUN_00405150(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_6c [18];
  undefined4 local_24 [8];
  undefined4 local_4;
  
  puVar3 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_4 = param_3;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_6c[1] = 0x1007;
  local_6c[2] = param_2;
  FUN_0040d060((undefined4 *)((int)this + 0x20),param_4);
  iVar1 = *(int *)this;
  puVar3 = (undefined4 *)((int)this + 0x20);
  puVar4 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(iVar1 + 0x20))(local_6c);
  return;
}


