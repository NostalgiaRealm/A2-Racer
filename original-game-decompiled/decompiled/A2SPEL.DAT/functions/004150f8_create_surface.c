
/* ==== create_surface @ 004150f8 ==== 
 * signature: undefined4 __watcall create_surface(undefined4 param_1, undefined4 param_2)
 * body: 004150f8-00415168;0041516c-00415177
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415169-0041516b
 */

undefined4 __watcall create_surface(undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  memset_(&local_80,0);
  uVar2 = 7;
  local_18 = 0x800;
  local_80 = 0x6c;
  local_7c = 7;
  local_78 = param_2;
  local_74 = param_1;
  uVar3 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_80,local_14,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ = dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
  }
  return uStack_24;
}


