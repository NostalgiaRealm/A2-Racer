
/* ==== create_surface_3 @ 004151f3 ==== 
 * signature: undefined4 __watcall create_surface_3(undefined4 param_1, undefined4 param_2)
 * body: 004151f3-0041525d;00415261-0041526b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041525e-00415260
 */

undefined4 __watcall create_surface_3(undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  uint in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_20;
  undefined1 local_10 [4];
  
  uVar2 = 0x6c;
  memset_(&local_7c,0);
  local_78 = in_ECX | 7;
  local_7c = 0x6c;
  local_74 = param_2;
  local_70 = param_1;
  uVar3 = (**(code **)(*DAT_00475f1c + 0x18))(DAT_00475f1c,&local_7c,local_10,0);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ =
         dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
  }
  return uStack_20;
}


