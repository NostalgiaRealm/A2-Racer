
/* ==== create_surface_2 @ 00415178 ==== 
 * signature: undefined4 __watcall create_surface_2(undefined4 param_1, undefined4 param_2)
 * body: 00415178-004151e4;004151e8-004151f2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004151e5-004151e7
 */

undefined4 __watcall create_surface_2(undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_20;
  undefined1 local_10 [4];
  
  memset_(&local_7c,0);
  uVar2 = 7;
  local_7c = 0x6c;
  local_78 = 7;
  local_74 = param_2;
  local_70 = param_1;
  uVar3 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_7c,local_10,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ = dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),7);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
  }
  return uStack_20;
}


