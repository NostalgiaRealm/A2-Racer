
/* ==== FUN_00404fc0 @ 00404fc0 ==== 
 * signature: undefined __thiscall FUN_00404fc0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00404fc0-0040500d
 */

void __thiscall FUN_00404fc0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_4 = param_3;
  local_6c[3] = param_1;
  local_6c[2] = param_2;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  (**(code **)(*(int *)this + 0x20))(local_6c);
  return;
}


