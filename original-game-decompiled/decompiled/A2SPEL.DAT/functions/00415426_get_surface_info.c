
/* ==== get_surface_info @ 00415426 ==== 
 * signature: undefined __watcall get_surface_info(undefined4 param_1, undefined4 * param_2)
 * body: 00415426-00415477;0041547b-0041548d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415478-0041547a
 */

void __watcall get_surface_info(int *param_1,undefined4 *param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 *in_EBX;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_78;
  undefined4 local_74;
  
  memset_(&local_78,0);
  uVar2 = 6;
  local_78 = 0x6c;
  local_74 = 6;
  uVar3 = (**(code **)(*param_1 + 0x58))(param_1,&local_78);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr__ = dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),6);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
  }
  *param_2 = local_74;
  *in_EBX = local_78;
  return;
}


