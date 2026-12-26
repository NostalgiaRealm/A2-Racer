
/* ==== create_surface_5 @ 004152fb ==== 
 * signature: undefined4 __watcall create_surface_5(undefined4 * param_1, undefined4 param_2)
 * body: 004152fb-00415379;0041537d-00415387
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041537a-0041537c
 */

undefined4 __watcall create_surface_5(undefined4 *param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  undefined4 *in_ECX;
  int iVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  uint uVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_38 [5];
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  
  bVar5 = 0;
  iVar1 = 8;
  local_10 = in_EBX;
  memset_(&local_80,0);
  uVar3 = 0x1007;
  local_80 = 0x6c;
  local_7c = 0x1007;
  local_18 = local_10;
  puVar4 = local_38;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *in_ECX;
    in_ECX = in_ECX + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  local_78 = param_2;
  local_74 = param_1;
  uVar6 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_80,local_14,0);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x1007);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar3,pbVar2);
  }
  return uStack_24;
}


