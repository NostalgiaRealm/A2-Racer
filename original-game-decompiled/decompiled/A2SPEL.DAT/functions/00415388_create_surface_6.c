
/* ==== create_surface_6 @ 00415388 ==== 
 * signature: undefined4 __watcall create_surface_6(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00415388-00415416;0041541a-00415425
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415417-00415419
 */

undefined4 __watcall create_surface_6(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  longlong *__return_storage_ptr__;
  undefined4 *in_ECX;
  int iVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 local_34 [5];
  undefined4 uStack_20;
  uint local_14;
  undefined1 local_10 [4];
  
  bVar5 = 0;
  iVar1 = 8;
  memset_(&local_7c,0);
  local_14 = param_3 | 0x401008;
  uVar3 = 0x21007;
  local_7c = 0x6c;
  local_78 = 0x21007;
  puVar4 = local_34;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *in_ECX;
    in_ECX = in_ECX + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  local_74 = param_2;
  local_70 = param_1;
  uVar6 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_7c,local_10,0);
  if ((undefined8 *)uVar6 != (undefined8 *)0x0) {
    pbVar2 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x21007);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar3,pbVar2);
  }
  return uStack_20;
}


