
/* ==== FUN_00405010 @ 00405010 ==== 
 * signature: undefined __thiscall FUN_00405010(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 00405010-00405032;00405034-00405062
 */

void __thiscall
FUN_00405010(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[1] = param_4 | 7;
  local_4 = param_3;
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  (**(code **)(*(int *)this + 0x20))(local_6c);
  return;
}


